/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   solve.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pipaluea <pipaluea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 15:39:03 by pipaluea          #+#    #+#             */
/*   Updated: 2026/11/22 16:38:05 by pipaluea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int		row_matches(int line[4], int left, int right);
void	get_col(int grid[4][4], int col, int out[4]);
int		fits_columns(int grid[4][4], int row, int line[4]);
int		check_cols(int grid[4][4], int clues[16]);
void	copy_row(int dst[4], int src[4]);
int		solve_row(int grid[4][4], int clues[16], int perms[24][4], int row);

void	copy_row(int dst[4], int src[4])
{
	int	i;

	i = 0;
	while (i < 4)
	{
		dst[i] = src[i];
		i++;
	}
}

int	solve_row(int grid[4][4], int clues[16], int perms[24][4], int row)
{
	int	p;

	p = 0;
	if (row == 4)
		return (check_cols(grid, clues));
	while (p < 24)
	{
		if (row_matches(perms[p], clues[8 + row], clues[12 + row])
			&& fits_columns(grid, row, perms[p]))
		{
			copy_row(grid[row], perms[p]);
			if (solve_row(grid, clues, perms, row + 1))
				return (1);
		}
		p++;
	}
	return (0);
}
