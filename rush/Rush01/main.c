/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pipaluea <pipaluea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 17:32:29 by pipaluea          #+#    #+#             */
/*   Updated: 2026/11/22 17:01:18 by pipaluea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush01.h"

int	main(int argc, char **argv)
{
	int	grid[4][4];
	int	clues[16];
	int	perms[24][4];

	if (is_valid_input(argc, argv) == 0)
	{
		print_error();
		return (1);
	}
	parse_clues(argv[1], clues);
	gen_perms(perms);
	if (solve_row(grid, clues, perms, 0) == 0)
	{
		print_error();
		return (1);
	}
	print_grid(grid);
	return (0);
}
