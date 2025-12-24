/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_ft.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edpolat <edpolat@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/02 12:04:44 by mbozdemi          #+#    #+#             */
/*   Updated: 2025/10/06 19:24:35 by edpolat          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_ultimate_ft(int ***nbr)
{
	***nbr = 42;
}
#include <stdio.h>
int main(int argc, char const *argv[])
{
	int x = 20;
	int *p1 = &x;
	int **p2 = &p1;
	int ***p3 = &p2;
	ft_ultimate_ft(p3);
	printf("%d", x);
	return 0;
}
