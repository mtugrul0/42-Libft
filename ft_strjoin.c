/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muaydoga <muaydoga@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 01:36:42 by muaydoga          #+#    #+#             */
/*   Updated: 2026/12/09 02:19:37 by muaydoga         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

/*
** Allocates and returns a new string containing "s1" followed by "s2". Returns
** NULL if the allocation fails. The caller must free the result.
*/
char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	s1_size;
	size_t	s2_size;
	size_t	total_size;
	char	*join;

	s1_size = ft_strlen(s1);
	s2_size = ft_strlen(s2);
	total_size = s1_size + s2_size;
	join = (char *)malloc(sizeof(char) * (total_size + 1));
	if (!join)
		return (NULL);
	ft_memcpy(join, s1, s1_size);
	ft_memcpy(join + s1_size, s2, s2_size + 1);
	return (join);
}
