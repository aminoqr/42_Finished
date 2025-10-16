/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasylbye <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/06 19:37:09 by aasylbye          #+#    #+#             */
/*   Updated: 2025/07/06 20:18:02 by aasylbye         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int		user_input_check(int argc, char **argv);
void	clue_filler(char **argv, int clue[][4]);
int		valid_rowcol(int grid[4][4], int row, int col, int val);
int		check_clues(int grid[4][4], int clue[4][4]);
int		ft_strlen(char *str);
int		solve(int clues[4][4], int grid [4][4], int row, int col);
int		check_clues(int grid[4][4], int clue[4][4]);
int		cc_top(int grid[4][4], int clue[4][4]);
int		cc_bottom(int grid[4][4], int clue[4][4]);
int		cc_left(int grid[4][4], int clue[4][4]);
int		cc_right(int grid[4][4], int clue[4][4]);

int	check_clues(int grid[4][4], int clue[4][4])
{
	return (cc_top(grid, clue) && cc_bottom(grid, clue)
		&& cc_left(grid, clue) && cc_right(grid, clue));
}

int	cc_top(int grid[4][4], int clue[4][4])
{
	int	i;
	int	j;
	int	n;
	int	vis;

	i = 0;
	while (i < 4)
	{
		j = 0;
		n = 0;
		vis = 0;
		while (j < 4)
		{
			if (grid[j][i] > n)
			{
				n = grid[j][i];
				vis++;
			}
			j++;
		}
		if (vis != clue[0][i])
			return (0);
		i++;
	}
	return (1);
}

int	cc_bottom(int grid[4][4], int clue[4][4])
{
	int	i;
	int	j;
	int	n;
	int	vis;

	i = 0;
	while (i < 4)
	{
		j = 4 - 1;
		n = 0;
		vis = 0;
		while (j >= 0)
		{
			if (grid[j][i] > n)
			{
				n = grid[j][i];
				vis++;
			}
			j--;
		}
		if (vis != clue[1][i])
			return (0);
		i++;
	}
	return (1);
}

int	cc_left(int grid[4][4], int clue[4][4])
{
	int	i;
	int	j;
	int	n;
	int	vis;

	i = 0;
	while (i < 4)
	{
		j = 0;
		n = 0;
		vis = 0;
		while (j < 4)
		{
			if (grid[i][j] > n)
			{
				n = grid[i][j];
				vis++;
			}
			j++;
		}
		if (vis != clue[2][i])
			return (0);
		i++;
	}
	return (1);
}

int	cc_right(int grid[4][4], int clue[4][4])
{
	int	i;
	int	j;
	int	n;
	int	vis;

	i = 0;
	while (i < 4)
	{
		j = 4 -1;
		n = 0;
		vis = 0;
		while (j >= 0)
		{
			if (grid[i][j] > n)
			{
				n = grid[i][j];
				vis++;
			}
			j--;
		}
		if (vis != clue[3][i])
			return (0);
		i++;
	}
	return (1);
}
