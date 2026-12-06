/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muaydoga <muaydoga@student.42kocaeli.co    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 14:39:58 by muaydoga          #+#    #+#             */
/*   Updated: 2026/12/06 15:20:45 by muaydoga         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
** If "c" is a lowercase character, toupper function returns uppercase
** equivalent. Otherwise returns "c".
*/
int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		return (c - ('a' - 'A'));
	return (c);
}
