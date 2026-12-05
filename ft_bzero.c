/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muaydoga <muaydoga@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 04:47:01 by muaydoga          #+#    #+#             */
/*   Updated: 2026/12/06 00:50:33 by muaydoga         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/*
** Special version of memset. Erases the data in the first "len" bytes of memory
** pointed to by "dest", by writing zeros.
*/
void	ft_bzero(void *dest, size_t len)
{
	ft_memset(dest, 0, len);
}
