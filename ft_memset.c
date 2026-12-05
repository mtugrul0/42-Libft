/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muaydoga <muaydoga@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 04:09:11 by muaydoga          #+#    #+#             */
/*   Updated: 2026/12/06 00:47:44 by muaydoga         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
** Fills each of the first "len" bytes of the memory area pointed to by "dest"
** with value of "val" (converted to an unsigned char so we use int val's lowest
** byte). Returns beginning address of "dest".
*/
void	*ft_memset(void *dest, int val, size_t len)
{
	unsigned char	*ptr;

	ptr = (unsigned char *)dest;
	while (0 < len--)
	{
		*ptr++ = (unsigned char)val;
	}
	return (dest);
}
