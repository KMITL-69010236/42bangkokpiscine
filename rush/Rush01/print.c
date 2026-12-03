/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pipaluea <pipaluea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 15:44:03 by pipaluea          #+#    #+#             */
/*   Updated: 2026/11/21 16:26:52 by pipaluea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	put_char(char c);
void	print_error(void);
void	print_grid(int grid[4][4]);

void	put_char(char c)
{
	write(1, &c, 1);
}

void	print_error(void)
{
	int		i;
	char	*error;

	i = 0;
	error = "Error";
	while (error[i] != '\0')
	{
		put_char(error[i]);
		i++;
	}
	put_char('\n');
}

void	print_grid(int grid[4][4])
{
	int	i;
	int	j;

	i = 0;
	while (i < 4)
	{
		j = 0;
		while (j < 4)
		{
			put_char(grid[i][j] + '0');
			j++;
			if (j < 4)
				put_char(' ');
		}
		put_char('\n');
		i++;
	}
}
//int	main(void)
//{
//	int	grid[4][4] = {{1,2,3,4},{2,3,4,1},{3,4,1,2},{4,1,2,3}};

//	print_grid(grid);
//	print_error();
//	return (0);
//}