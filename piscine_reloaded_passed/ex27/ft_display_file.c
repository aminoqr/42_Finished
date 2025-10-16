/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_display_file.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aasylbye <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/25 13:51:56 by aasylbye          #+#    #+#             */
/*   Updated: 2025/09/25 16:22:30 by aasylbye         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <fcntl.h>

void	print_err(int argc)
{
	if (argc == 1)
		write(1, "File name missing.\n", 19);
	else if (argc > 2)
		write(1, "Too many arguments.\n", 20);
}

int	main(int argc, char **argv)
{
	int		fd;
	int		ret;
	char	buf[10000];

	if (argc == 1 || argc > 2)
	{
		print_err(argc);
		return (1);
	}
	else if (argc == 2)
	{
		fd = open(argv[1], O_RDONLY);
		if (fd == -1)
		{
			write(1, "Cannot read file.\n", 18);
			return (1);
		}
		ret = read (fd, buf, sizeof(buf));
		while (ret > 0)
		{
			write(1, buf, ret);
			ret = read (fd, buf, sizeof(buf));
		}
	}
	return (0);
}
