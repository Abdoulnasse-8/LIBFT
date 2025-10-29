/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ahamma-t <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 18:42:40 by ahamma-t          #+#    #+#             */
/*   Updated: 2025/10/24 18:46:47 by ahamma-t         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h" 

static char	**free_split(char **array, int i)
{
	while (i > 0)
	{
		i--;
		free(array[i]);
	}
	free(array);
	return (0);
}

static int	count_words(char const *str, char delim)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (str[i])
	{
		if (str[i] == delim)
			i++;
		else
		{
			count++;
			while (str[i] && str[i] != delim)
				i++;
		}
	}
	return (count);
}

static char	*copy_word(char *dest, char const *s, int i, int len)
{
	int	j;

	j = 0;
	while (len > 0)
	{
		dest[j] = s[i - len];
		j++;
		len--;
	}
	dest[j] = '\0';
	return (dest);
}

char	**split_words(char const *s, char delim, char **array, int num_words)
{
	int	i;
	int	word;
	int	len;

	i = 0;
	word = 0;
	len = 0;
	while (word < num_words)
	{
		while (s[i] && s[i] == delim)
			i++;
		while (s[i] && s[i] != delim)
		{
			i++;
			len++;
		}
		array[word] = (char *)malloc(sizeof(char) * (len + 1));
		if (!array[word])
			return (free_split(array, word));
		copy_word(array[word], s, i, len);
		len = 0;
		word++;
	}
	array[word] = 0;
	return (array);
}

char	**ft_split(char const *s, char c)
{
	char			**array;
	unsigned int	num_words;

	if (!s)
		return (0);
	num_words = count_words(s, c);
	array = (char **)malloc(sizeof(char *) * (num_words + 1));
	if (!array)
		return (0);
	array = split_words(s, c, array, num_words);
	return (array);
}
