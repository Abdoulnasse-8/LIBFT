/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamma-t <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 18:32:56 by ahamma-t          #+#    #+#             */
/*   Updated: 2025/10/19 00:45:01 by ahamma-t         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*a;
	size_t	total;

	if (nmemb == 0 || size == 0)
	{
		return (malloc(0));
	}
	if (size != 0 && nmemb > 9223372036854775807L / size)
		return (NULL);
	total = nmemb * size;
	if (total / size != nmemb)
		return (NULL);
	a = malloc(total);
	if (!a)
		return (NULL);
	ft_bzero(a, total);
	return (a);
}
