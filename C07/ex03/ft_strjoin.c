/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edpolat <edpolat@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 12:54:45 by edpolat           #+#    #+#             */
/*   Updated: 2025/10/15 19:49:49 by edpolat          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		i++;
	}
	return (i);
}

void	ft_jo(int size, char **strs, char *sep, char *result)
{
	int	i;
	int	j;
	int	l;

	i = 0;
	j = 0;
	l = 0;
	while (j < size)
	{
		while (strs[j][i] != '\0')
			result[l++] = strs[j][i++];
		i = 0;
		while (sep[i] != '\0' && j < size - 1)
		{
			result[l] = sep[i];
			l++;
			i++;
		}
		i = 0;
		j++;
	}
	result[l] = '\0';
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		i;
	int		j;
	int		k;
	char	*result;

	k = 0;
	i = 0;
	while (strs[i] != NULL)
		i++;
	j = ft_strlen(sep);
	i = 0;
	while (i < size)
	{
		k = k + ft_strlen(strs[i]);
		i++;
	}
	result = malloc(k + (size - 1) * j + 1);
	if (!result)
		return (NULL);
	ft_jo(size, strs, sep, result);
	return (result);
}
