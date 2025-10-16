/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasylbye <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/06 20:27:16 by aasylbye          #+#    #+#             */
/*   Updated: 2025/07/06 20:29:52 by aasylbye         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int		user_input_check(int argc, char **argv);
void	clue_filler(char **argv, int clue[][4]);
int		valid_rowcol(int grid[4][4], int row, int col, int val);
int		check_clues(int grid[4][4], int clue[4][4]);
int		ft_strlen(char *str);
int		solve(int clues[4][4], int grid [4][4], int row, int col);
int		check_clues(int grid[4][4], int clue[4][4]);
int		c_top(int grid[4][4], int clue[4][4]);
int		cc_bottom(int grid[4][4], int clue[4][4]);
int		cc_left(int grid[4][4], int clue[4][4]);
int		cc_right(int grid[4][4], int clue[4][4]);
void	ft_print(int array[4][4]);
void	print_error(void);
// just implementation of strlen

int	ft_strlen(char *str)
{
	int	len;

	len = 0;
	while (str[len] != '\0')
		len++;
	return (len);
}

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_print(int array[4][4])
{
	int		i;
	int		j;
	char	c;

	i = 0;
	j = 0;
	while (i < 4)
	{
		while (j < 4)
		{
			c = array[i][j] + '0';
			ft_putchar(c);
			write(1, " ", 1);
			j++;
		}
		write(1, "\n", 1);
		j = 0;
		i++;
	}
}

void	print_error(void)
{
	write(1, "Error\n", 6);
}

void	zero_filler(int arr[4][4])
{
	int	i;
	int	j;

	i = 0;
	while (i < 4)
	{
		j = 0;
		while (j < 4)
		{
			arr[i][j] = 0;
			j++;
		}
		i++;
	}
}
