/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edpolat <edpolat@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 19:37:14 by edpolat           #+#    #+#             */
/*   Updated: 2025/10/15 19:46:34 by edpolat          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	check_base(char *base)
{
	int	i;
	int	j;

	if (!base || base[0] == '\0' || base[1] == '\0')
		return (0);
	i = 0;
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-')
			return (0);
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	return (i);
}

int	get_index(char c, char *base)
{
	int	i;

	i = 0;
	while (base[i])
	{
		if (base[i] == c)
			return (i);
		i++;
	}
	return (-1);
}

int	ft_atoi_base(char *str, char *base)
{
	int	taban;
	int	i;
	int	j;
	int	sign;

	sign = 1;
	i = 0;
	j = 0;
	taban = check_base(base);
	if (taban < 2)
		return (0);
	while ((*str >= 9 && *str <= 13) || *str == ' ')
		str++;
	while (*str == '+' || *str == '-')
	{
		if (*str == '-')
			sign = (-1) * sign;
		str++;
	}
	while ((get_index(str[i], base)) != -1)
	{
		j = j * taban + get_index(str[i], base);
		i++;
	}
	return (sign * j);
}

int	ft_numlen(int nbr, int base_len)
{
	int		len;
	long	n;

	len = 0;
	n = nbr;
	if (n <= 0)
		len++;
	if (n < 0)
		n = -n;
	while (n)
	{
		n /= base_len;
		len++;
	}
	return (len);
}

char	*ft_itoa_base(int nbr, char *base)
{
	int		i;
	long	n;
	int		len;
	char	*res;

	i = 0;
	n = nbr;
	while (base[i])
		i++;
	len = ft_numlen(nbr, i);
	res = malloc(len + 1);
	if (!res)
		return (NULL);
	res[len] = '\0';
	if (n == 0)
	{
		res[0] = base[0];
		return (res);
	}
	if (n < 0)
		n = -n;
	while (n)
	{
		res[--len] = base[n % i];
		n /= i;
	}
	if (nbr < 0)
		res[0] = '-';
	return (res);
}
