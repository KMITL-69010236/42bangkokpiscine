/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pipaluea <pipaluea@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 15:03:39 by pipaluea          #+#    #+#             */
/*   Updated: 2026/11/21 15:59:37 by pipaluea         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int		is_valid_input(int argc, char **argv);
int		ft_strlen(char *str);
void	parse_clues(char *str, int clues[16]);

int	is_valid_input(int argc, char **argv)
{
	int	i;

	if (argc != 2 || ft_strlen(argv[1]) != 31)
		return (0);
	i = 0;
	while (i < 31)
	{
		if (i % 2 == 0 && (argv[1][i] < '1' || argv[1][i] > '4'))
			return (0);
		if (i % 2 == 1 && argv[1][i] != ' ')
			return (0);
		i++;
	}
	return (1);
}

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

void	parse_clues(char *str, int clues[16])
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (str[i] != '\0')
	{
		if (str[i] != ' ')
		{
			clues[j] = str[i] - '0';
			j++;
		}
		i++;
	}
}
// int	main(int argc, char **argv)
//{
//	int	clues[16];
//	int	i;

//	if (!is_valid_input(argc, argv))
//		return (printf("Error\n"));
//	parse_clues(argv[1], clues);
//	i = 0;
//	while (i < 16)
//		printf("%d ", clues[i++]);
//	printf("\n");
//	return (0);
//}
