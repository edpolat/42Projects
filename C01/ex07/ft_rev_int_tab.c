/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edpolat <edpolat@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/04 18:13:30 by mbozdemi          #+#    #+#             */
/*   Updated: 2025/10/06 19:41:12 by edpolat          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_rev_int_tab(int *tab, int size)
{
	int	i;
	int	temp;

	i = 0;
	while (i < size / 2)
	{
		temp = tab[i];
		tab[i] = tab[size - 1 - i];
		tab[size - 1 - i] = temp;
		i++;
	}
}
#include <stdio.h>
int main(int argc, char const *argv[])
{
	int a[] = {5,10,40,30,26};
	int i =0;
	ft_rev_int_tab(a, 5);
	while(i < 5)
	{
		printf("%d ", a[i]);
		i++;
	}
}
