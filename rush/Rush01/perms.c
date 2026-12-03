/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   perms.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pipaluea <pipaluea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 13:20:52 by pipaluea          #+#    #+#             */
/*   Updated: 2026/11/22 13:21:03 by pipaluea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	gen_perms(int perms[24][4]);
void	decode(int code, int line[4]);
int		is_distinct(int line[4]);

int	is_distinct(int line[4])
{
	if (line[0] != line[1] && line[0] != line[2] && line[0] != line[3])
	{
		if (line[1] != line[2] && line[1] != line[3] && line[2] != line[3])
			return (1);
	}
	return (0);
}

void	decode(int code, int line[4])
{
	line[0] = (code / 64) + 1;
	line[1] = ((code % 64) / 16) + 1;
	line[2] = (((code % 64) % 16) / 4) + 1;
	line[3] = (((code % 64) % 16) % 4) + 1;
}

void	gen_perms(int perms[24][4])
{
	int	code;
	int	line[4];
	int	box;
	int	i;

	code = 0;
	box = 0;
	while (code < 256)
	{
		i = 0;
		decode(code, line);
		if (is_distinct(line))
		{
			while (i < 4)
			{
				perms[box][i] = line[i];
				i++;
			}
			box++;
		}
		code++;
	}
}

//#include <stdio.h>

//void	gen_perms(int perms[24][4]);

//int	main(void)
//{
//	int	perms[24][4];
//	int	i;

//	gen_perms(perms);
//	i = 0;
//	while (i < 24)
//	{
//		printf("%d %d %d %d\n", perms[i][0], perms[i][1],
//			perms[i][2], perms[i][3]);
//		i++;
//	}
//	return (0);
//}