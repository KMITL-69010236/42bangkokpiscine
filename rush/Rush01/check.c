/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pipaluea <pipaluea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 13:20:20 by pipaluea          #+#    #+#             */
/*   Updated: 2026/11/22 15:36:35 by pipaluea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int		count_left(int line[4]);
int		count_right(int line[4]);
int		row_matches(int line[4], int left, int right);
void	get_col(int grid[4][4], int col, int out[4]);
int		fits_columns(int grid[4][4], int row, int line[4]);
int		check_cols(int grid[4][4], int clues[16]);

int	row_matches(int line[4], int left, int right)
{
	if ((count_left(line) == left) && (count_right(line) == right))
		return (1);
	return (0);
}

void	get_col(int grid[4][4], int col, int out[4])
{
	int	row;

	row = 0;
	while (row <= 3)
	{
		out[row] = grid[row][col];
		row++;
	}
}

int	fits_columns(int grid[4][4], int row, int line[4])
{
	int	col;
	int	r;

	r = 0;
	while (r < row)
	{
		col = 0;
		while (col < 4)
		{
			if (line[col] == grid[r][col])
				return (0);
			col++;
		}
		r++;
	}
	return (1);
}

int	check_cols(int grid[4][4], int clues[16])
{
	int	i;
	int	col[4];

	i = 0;
	while (i < 4)
	{
		get_col(grid, i, col);
		if (row_matches(col, clues[i], clues[i + 4]) == 0)
			return (0);
		i++;
	}
	return (1);
}
