/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validator.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xdeng <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/06 21:00:26 by xdeng             #+#    #+#             */
/*   Updated: 2025/07/06 21:05:45 by xdeng            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int		user_input_check(int argc, char **argv);
void	clue_filler(char **argv, int clue[][4]);
int		valid_rowcol(int grid[4][4], int row, int col, int val);
int		check_clues(int grid[4][4], int clue[4][4]);
int		ft_strlen(char *str);
int		solve(int clues[4][4], int grid[4][4], int row, int col);
int		check_clues(int grid[4][4], int clue[4][4]);
int		cc_top(int grid[4][4], int clue[4][4]);
int		cc_bottom(int grid[4][4], int clue[4][4]);
int		cc_left(int grid[4][4], int clue[4][4]);
int		cc_right(int grid[4][4], int clue[4][4]);

int	user_input_check(int argc, char **argv)
{
	int	index;
	int	expected_len;

	if (argc != 2)
		return (0);
	expected_len = (4 * 4) * 2 - 1;
	if (ft_strlen(argv[1]) != expected_len)
		return (0);
	index = 0;
	while (index < ft_strlen(argv[1]))
	{
		if (index % 2 == 0)
		{
			if (!(argv[1][index] <= (4 + '0') && argv[1][index] >= '1'))
				return (0);
		}
		if (index % 2 == 1)
		{
			if (!(argv[1][index] == ' '))
				return (0);
		}
		index++;
	}
	return (1);
}

void	clue_filler(char **argv, int clue[4][4])
{
	int	i;
	int	j;
	int	k;

	k = 0;
	i = 0;
	while (i < 4)
	{
		j = 0;
		while (j < 4)
		{
			clue[i][j] = argv[1][k] - '0';
			j++;
			k += 2;
		}
		i++;
	}
}

int	valid_rowcol(int grid[4][4], int row, int col, int val)
{
	int	i;
	int	j;

	i = 0;
	while (i < 4)
	{
		if (grid[row][i] == val)
			return (0);
		i++;
	}
	j = 0;
	while (j < 4)
	{
		if (grid[j][col] == val)
			return (0);
		j++;
	}
	return (1);
}
