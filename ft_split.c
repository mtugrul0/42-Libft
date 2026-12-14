/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muaydoga <muaydoga@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 11:00:20 by muaydoga          #+#    #+#             */
/*   Updated: 2026/12/14 16:44:17 by muaydoga         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

static size_t	count_words(const char *s, char c)
{
	size_t	count;
	int		in_word;

	count = 0;
	in_word = 0;
	while (*s)
	{
		if (*s != c && !in_word)
		{
			count++;
			in_word = 1;
		}
		else if (*s == c)
			in_word = 0;
		s++;
	}
	return (count);
}

static char	*make_word(const char *s, size_t len)
{
	char	*word;

	word = malloc(len + 1);
	if (!word)
		return (NULL);
	word[len] = '\0';
	return (ft_memcpy(word, s, len));
}

static void	free_all(char **result, size_t word_count)
{
	while (word_count > 0)
		free(result[--word_count]);
	free(result);
}

static char	**check_and_fill(char **result, char const *s, char c,
	size_t	word_count)
{
	size_t	word_len;
	size_t	i_result;

	word_len = 0;
	i_result = 0;
	while (i_result < word_count)
	{
		while (*s == c)
			s++;
		while (*s && *s != c)
		{
			word_len++;
			s++;
		}
		result[i_result] = make_word(s - word_len, word_len);
		word_len = 0;
		if (!result[i_result])
		{
			free_all(result, i_result);
			return (NULL);
		}
		i_result++;
	}
	result[i_result] = NULL;
	return (result);
}

char	**ft_split(char const *s, char c)
{
	char	**result;
	size_t	word_count;

	if (!s)
		return (NULL);
	word_count = count_words(s, c);
	result = (char **)malloc(sizeof(char *) * (word_count + 1));
	if (!result)
		return (NULL);
	return (check_and_fill(result, s, c, word_count));
}
