/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muaydoga <muaydoga@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 17:42:03 by muaydoga          #+#    #+#             */
/*   Updated: 2026/12/06 23:12:27 by muaydoga         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
** Finds the first occurrence of the string "find" in the string pointed to by
** "s", where not more than "len" characters are searched. Returns a pointer to
** the first character of the found substring in "s", or a NULL pointer if no
** such substring is found.
*/
char	*ft_strnstr(const char *s, const char *find, size_t len)
{
	size_t	i;
	size_t	find_len;

	find_len = ft_strlen(find);
	if (find_len == 0)
		return ((char *)s);
	i = 0;
	while (s[i] != '\0' && i < len && i + find_len <= len)
	{
		if (ft_strncmp(s + i, find, find_len) == 0)
			return ((char *)(s + i));
		i++;
	}
	return (NULL);
}
