/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_display_file.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aramos-e <aramos-e@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 11:02:27 by aramos-e          #+#    #+#             */
/*   Updated: 2026/04/07 11:55:43 by aramos-e         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

void	ft_putchar(char a, int output)
{
	write(output, &a, 1);
}

void	ft_putstr(char *str, int output)
{
	while (*str)
	{
		ft_putchar(*str, output);
		str++;
	}
}

int	ft_handle_args_errors(int argc)
{
	if (argc < 2)
	{
		ft_putstr("File name missing.\n", 2);
		return (1);
	}
	if (argc > 2)
	{
		ft_putstr("Too many arguments.\n", 2);
		return (1);
	}
	return (0);
}

void	read_file(char **argv)
{
	int		fd;
	char	buffer[1];
	int		num_bytes;

	fd = open(argv[1], O_RDONLY);
	if (fd == -1)
	{
		ft_putstr("Cannot read file.\n", 2);
		return ;
	}
	num_bytes = read(fd, buffer, sizeof(char));
	while (num_bytes > 0)
	{
		write(1, &buffer[0], 1);
		num_bytes = read(fd, buffer, sizeof(char));
	}
	close(fd);
}

int	main(int argc, char **argv)
{
	if (ft_handle_args_errors(argc) == 1)
		return (1);
	read_file(argv);
	return (0);
}
