/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muaydoga <muaydoga@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 14:44:59 by muaydoga          #+#    #+#             */
/*   Updated: 2026/12/06 15:21:01 by muaydoga         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
** If "c" is a uppercase character, tolower function returns lowercase
** equivalent. Otherwise returns "c".
*/
int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		return (c + ('a' - 'A'));
	return (c);
}
