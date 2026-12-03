/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_reverse_alphabet.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cpongpak <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 17:01:45 by cpongpak          #+#    #+#             */
/*   Updated: 2026/11/14 20:12:14 by cpongpak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_reverse_alphabet(void)
{
	int		i;
	char	letter;

	i = 26;
	letter = 'z';
	while (i > 0)
	{
		write(1, &letter, 1);
		letter--;
		i--;
	}
}
