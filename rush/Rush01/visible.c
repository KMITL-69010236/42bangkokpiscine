/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   visible.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pipaluea <pipaluea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 16:05:38 by pipaluea          #+#    #+#             */
/*   Updated: 2026/11/21 16:26:36 by pipaluea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	count_left(int line[4]);
int	count_right(int line[4]);

int	count_left(int line[4])
{
	int	i;
	int	j;
	int	count;

	i = 0;
	j = 0;
	count = 0;
	while (j < 4)
	{
		if (line[j] > i)
		{
			i = line[j];
			count++;
		}
		j++;
	}
	return (count);
}

int	count_right(int line[4])
{
	int	i;
	int	j;
	int	count;

	i = 0;
	j = 3;
	count = 0;
	while (j >= 0)
	{
		if (line[j] > i)
		{
			i = line[j];
			count++;
		}
		j--;
	}
	return (count);
}
//#include <stdio.h>

//int	count_left(int line[4]);
//int	count_right(int line[4]);

//static void	check(int line[4], int exp_left, int exp_right)
//{
//	int	l;
//	int	r;

//	l = count_left(line);
//	r = count_right(line);
//	printf("%d %d %d %d | left=%d (want %d) %s | right=%d (want %d) %s\n",
//		line[0], line[1], line[2], line[3],
//		l, exp_left, l == exp_left ? "OK" : "FAIL",
//		r, exp_right, r == exp_right ? "OK" : "FAIL");
//}

//int	main(void)
//{
//	int	a[4] = {1, 2, 3, 4};
//	int	b[4] = {4, 3, 2, 1};
//	int	c[4] = {2, 1, 4, 3};
//	int	d[4] = {1, 2, 4, 3};
//	int	e[4] = {3, 1, 2, 4};

//	check(a, 4, 1);
//	check(b, 1, 4);
//	check(c, 2, 2);
//	check(d, 3, 2);
//	check(e, 2, 1);
//	return (0);
//}