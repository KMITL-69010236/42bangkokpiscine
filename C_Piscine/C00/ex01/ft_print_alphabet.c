/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_alphabet.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cpongpak <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:48:24 by cpongpak          #+#    #+#             */
/*   Updated: 2026/11/11 19:49:32 by cpongpak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_alphabet(void)
{
	int		i;
	char	letter;

	i = 1;
	letter = 'a';
	while (i <= 26)
	{
		write(1, &letter, 1);
		letter++;
		i++;
	}
}
