/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pipaluea <pipaluea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 16:40:52 by pipaluea          #+#    #+#             */
/*   Updated: 2026/11/22 16:45:04 by pipaluea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RUSH01_H
# define RUSH01_H

# include <unistd.h>

int		ft_strlen(char *str);
int		is_valid_input(int argc, char **argv);
void	parse_clues(char *str, int clues[16]);
void	put_char(char c);
void	print_error(void);
void	print_grid(int grid[4][4]);
int		count_left(int line[4]);
int		count_right(int line[4]);
int		is_distinct(int line[4]);
void	decode(int code, int line[4]);
void	gen_perms(int perms[24][4]);
int		row_matches(int line[4], int left, int right);
void	get_col(int grid[4][4], int col, int out[4]);
int		fits_columns(int grid[4][4], int row, int line[4]);
int		check_cols(int grid[4][4], int clues[16]);
void	copy_row(int dst[4], int src[4]);
int		solve_row(int grid[4][4], int clues[16], int perms[24][4], int row);

#endif