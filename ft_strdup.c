/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muaydoga <muaydoga@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 18:40:33 by muaydoga          #+#    #+#             */
/*   Updated: 2026/12/06 22:11:22 by muaydoga         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

/*
** Duplicates given string "s". Returns a pointer to new string.
*/
char	*ft_strdup(const char *s)
{
	size_t	str_size;
	char	*dup_str;

	str_size = ft_strlen(s) + 1;
	dup_str = malloc(str_size);
	if (!dup_str)
		return (NULL);
	ft_strlcpy(dup_str, s, str_size);
	return (dup_str);
}
