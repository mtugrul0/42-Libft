/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muaydoga <muaydoga@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 03:04:25 by muaydoga          #+#    #+#             */
/*   Updated: 2026/12/06 03:49:04 by muaydoga         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
** Copies at most "size - 1" bytes from "src" to "dest" and NUL-terminates
** "dest" if "size" is not 0. Returns the length of "src". If the return
** value is greater than or equal to "size", "dest" was truncated.
*/
size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	src_len;

	src_len = ft_strlen(src);
	if (src_len >= size)
	{
		if (size > 0)
		{
			ft_memcpy(dest, src, size - 1);
			dest[size - 1] = '\0';
		}
	}
	else
	{
		ft_memcpy(dest, src, src_len + 1);
	}
	return (src_len);
}
