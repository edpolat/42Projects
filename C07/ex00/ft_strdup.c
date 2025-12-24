/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edpolat <edpolat@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/12 02:06:56 by edpolat           #+#    #+#             */
/*   Updated: 2025/10/12 04:38:10 by edpolat          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

char	*ft_strdup(char *src)
{
	int		a;
	int		i;
	char	*b;

	i = 0;
	a = ft_strlen(src);
	b = malloc(a + 1);
	if (!b)
		return (NULL);
	while (src[i])
	{
		b[i] = src[i];
		i++;
	}
	b[i] = '\0';
	return (b);
}
