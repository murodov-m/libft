/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mmurodov <mmurodov@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/05 16:03:38 by mmurodov          #+#    #+#             */
/*   Updated: 2025/09/07 16:34:34 by mmurodov         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	num_len(long nl)
{
	int	i;

	i = 0;
	if (nl <= 0)
	{
		i++;
	}
	while (nl != 0)
	{
		nl /= 10;
		i++;
	}
	return (i);
}

static void	create_str(char *str, long n, int *i)
{
	if (n >= 10)
		create_str(str, n / 10, i);
	str[(*i)++] = n % 10 + '0';
}

char	*ft_itoa(int n)
{
	long	nbr;
	char	*str;
	int		i;

	i = num_len(n);
	if (n < 0)
		nbr = -(long)n;
	else
		nbr = (long)n;
	str = malloc(i + 1);
	i = 0;
	if (!str)
		return (NULL);
	if (n < 0)
		str[i++] = '-';
	create_str(str, nbr, &i);
	str[i] = '\0';
	return (str);
}
