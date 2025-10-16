/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: xdeng <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/06 20:21:17 by xdeng             #+#    #+#             */
/*   Updated: 2025/07/06 20:49:13 by xdeng            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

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
void	ft_print(int array[4][4]);
void	print_error(void);
void	zero_filler(int arr[4][4]);

int	main(int argc, char **argv)
{
	int	clues[4][4];
	int	grid[4][4];
	int	okay;

	if (user_input_check(argc, argv) != 1)
	{
		print_error();
		return (0);
	}
	clue_filler(argv, clues);
	zero_filler(grid);
	okay = solve(clues, grid, 0, 0);
	if (!okay)
	{
		print_error();
		return (0);
	}
	ft_print(grid);
	return (0);
}
