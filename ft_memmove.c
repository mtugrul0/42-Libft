/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muaydoga <muaydoga@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 01:33:55 by muaydoga          #+#    #+#             */
/*   Updated: 2026/12/06 03:00:36 by muaydoga         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
** Copies the first "n" bytes from memory area "src" to memory area "dest".
** Overlaps are allowed. If "dest" is at a lower address than "src" copies like
** memcpy but otherwise starts copying process from the last byte.
** Returns beginning address of "dest".
*/
void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*d;
	const unsigned char	*s;

	d = (unsigned char *)dest;
	s = (const unsigned char *)src;
	if (d < s)
		return (ft_memcpy(dest, src, n));
	else
	{
		d = d + (n - 1);
		s = s + (n - 1);
		while (n--)
		{
			*d-- = *s--;
		}
		return (dest);
	}
}
