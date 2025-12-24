/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edpolat <edpolat@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/11 16:26:11 by edpolat           #+#    #+#             */
/*   Updated: 2025/10/12 06:27:37 by edpolat          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<unistd.h>

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i] && s1[i] == s2[i])
		i++;
	return (s1[i] - s2[i]);
}

void	ft_sort_int_tab(char *tab[])
{
	char	*temp;
	int		a;
	int		b;
	int		j;

	j = 1;
	while (tab[j])
		j++;
	a = 1;
	while (a < j - 1)
	{
		b = a + 1;
		while (b < j)
		{
			if (ft_strcmp(tab[a], tab[b]) > 0)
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

void	ft_print_param(char *argv[])
{
	int	i;
	int	j;

	i = 0;
	j = 1;
	while (argv[j])
	{
		while (argv[j][i] != '\0')
		{
			write(1, &argv[j][i], 1);
			i++;
		}
		write(1, "\n", 1);
		j++;
		i = 0;
	}
}

int	main(int argc, char *argv[])
{
	int	j;

	(void)argc;
	// j = 1;
	// while (argv[j])
	// 	j++;
	ft_sort_int_tab(argv);
	ft_print_param(argv);
	return (0);
}
