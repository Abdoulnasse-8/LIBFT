/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamma-t <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 15:54:39 by ahamma-t          #+#    #+#             */
/*   Updated: 2025/10/25 18:49:12 by ahamma-t         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	j;
	size_t	len_dest;
	size_t	len_src;

	i = 0;
	j = 0;
	while (dest[i] && i < size)
		i++;
	len_dest = i;
	while (src[j])
		j++;
	len_src = j;
	if (size == 0 || len_dest >= size)
		return (len_src + size);
	j = 0;
	while (src[j] && (len_dest + j) < size - 1)
	{
		dest[len_dest + j] = src[j];
		j++;
	}
	dest[len_dest + j] = '\0';
	return (len_src + len_dest);
}
