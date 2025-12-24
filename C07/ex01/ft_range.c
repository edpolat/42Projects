/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*    ft_range.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edpolat <edpolat@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/12 04:40:25 by edpolat           #+#    #+#             */
/*   Updated: 2025/10/15 19:51:11 by edpolat          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include<stdio.h>

int	*ft_range(int min, int max)
{
	int	j;
	int	size;
	int	*a;

	if (min >= max)
		return (NULL);
	size = max - min;
	a = malloc(sizeof(int) * size);
	if (!a)
		return (NULL);
	j = 0;
	while (min != max)
	{
		a[j] = min;
		j++;
		min++;
	}
	return (a);
}
