/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muaydoga <muaydoga@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 16:19:58 by muaydoga          #+#    #+#             */
/*   Updated: 2026/12/06 16:48:16 by muaydoga         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
** Searches the initial "n" bytes of the memory area pointed to by "s" for the
** first instance of "c". If there is a match returns the matched byte address.
** Otherwise returns NULL.
*/
void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*str;
	unsigned char		ch;

	str = (const unsigned char *)s;
	ch = (unsigned char)c;
	while (n-- > 0)
	{
		if (*str == ch)
			return ((void *)str);
		str++;
	}
	return (NULL);
}
