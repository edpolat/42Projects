/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edpolat <edpolat@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 20:17:01 by edpolat           #+#    #+#             */
/*   Updated: 2025/10/03 20:03:26 by edpolat          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putstr_non_printable(char *str)
{
	int				i;
	char			*check;
	char			backslash;
	unsigned char	c;

	check = "0123456789abcdef";
	backslash = '\\';
	i = 0;
	while (str[i] != '\0')
	{
		c = (unsigned char)str[i];
		if (32 <= c && c <= 126)
		{
			write(1, &c, 1);
		}
		else
		{
			write(1, &backslash, 1);
			write(1, &check[(c / 16)], 1);
			write(1, &check[(c % 16)], 1);
		}
		i++;
	}
}
