/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edpolat <edpolat@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/05 13:04:38 by mbozdemi          #+#    #+#             */
/*   Updated: 2025/10/06 19:42:57 by edpolat          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_sort_int_tab(int *tab, int size)
{
	int	temp;
	int	a;
	int	b;

	a = 0;
	while (a < size)
	{
		b = a + 1;
		while (b < size)
		{
			if (tab[a] > tab[b])
			{
				temp = tab[a];
				tab[a] = tab[b];
				tab[b] = temp;
			}
			b++;
		}
		a++;
	}
}
#include <stdio.h>
int main(int argc, char const *argv[])
{
	int a[] = {5,10,40,30,26};
	int i =0;
	ft_sort_int_tab(a, 5);
	while(i < 5)
	{
		printf("%d ", a[i]);
		i++;
	}
}