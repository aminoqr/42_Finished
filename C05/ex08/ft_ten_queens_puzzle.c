/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ten_queens_puzzle.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasylbye <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/07 14:36:57 by aasylbye          #+#    #+#             */
/*   Updated: 2025/07/07 16:00:04 by aasylbye         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	g_count;

void	printer(int board[])
{
	int		i;
	char	digit;

	i = 0;
	while (i < 10)
	{
		digit = board[i] + '0';
		write(1, &digit, 1);
		i++;
	}
}

int	is_safe(int board[], int col, int row)
{
	int	i;

	i = 0;
	while (i < col)
	{
		if (board[i] == row)
			return (0);
		i++;
	}
	i = 0;
	while (i < col)
	{
		if (((row - board[i]) == (col - i))
			|| ((row - board[i]) == -1 * (col - i)))
			return (0);
		i++;
	}
	return (1);
}

void	solve(int col, int *board)
{
	int	row;

	if (col == 10)
	{
		printer(board);
		write(1, "\n", 1);
		g_count ++;
		return ;
	}
	row = 0;
	while (row < 10)
	{
		if (is_safe(board, col, row) == 1)
		{
			board[col] = row;
			solve(col + 1, board);
		}
		row++;
	}
}

int	ft_ten_queens_puzzle(void)
{
	int	board[10];

	g_count = 0;
	solve(0, board);
	return (g_count);
}
