/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edpolat <edpolat@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/03 09:26:01 by edpolat           #+#    #+#             */
/*   Updated: 2025/10/06 18:51:40 by edpolat          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	j;
	unsigned int	ld;
	unsigned int	ls;

	ld = 0;
	while (dest[ld] != '\0')
		ld++;
	ls = 0;
	while (src[ls] != '\0')
		ls++;
	if (size <= ld)
		return (size + ls);
	i = ld;
	j = 0;
	while (src[j] != '\0' && i + 1 < size)
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (ld + ls);
}
