/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   solver.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xdeng <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/06 19:53:59 by xdeng             #+#    #+#             */
/*   Updated: 2025/07/06 20:08:02 by xdeng            ###   ########.fr       */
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

int	solve(int clues[4][4], int grid [4][4], int row, int col)
{
	int	k;

	if (col == 4)
	{
		row++;
		col = 0;
		if (row == 4 && check_clues(grid, clues))
			return (1);
	}
	k = 1;
	while (k < 4 + 1)
	{
		if (valid_rowcol(grid, row, col, k) == 1)
		{
			grid[row][col] = k;
			if (solve(clues, grid, row, col + 1))
				return (1);
			grid[row][col] = 0;
		}
		k++;
	}
	return (0);
}
