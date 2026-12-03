/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cpongpak <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 19:38:08 by cpongpak          #+#    #+#             */
/*   Updated: 2026/11/22 19:38:01 by cpongpak         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_strcmp(char *s1, char *s2)
{
	unsigned int	index;

	index = 0;
	while (s1[index] != '\0' && s2[index] != '\0')
	{
		if ((s1[index] - s2[index]) != 0)
			return (s1[index] - s2[index]);
		index++;
	}
	return (s1[index] - s2[index]);
}
