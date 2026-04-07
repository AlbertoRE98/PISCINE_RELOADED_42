/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aramos-e <aramos-e@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 11:59:02 by aramos-e          #+#    #+#             */
/*   Updated: 2026/04/07 10:50:15 by aramos-e         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char a);

int	ft_strcmp(char *s1, char *s2)
{
	while (*s1 && *s2 && (*s1 == *s2))
	{
		s1++;
		s2++;
	}
	return ((unsigned char) *s1 - (unsigned char) *s2);
}

void	ft_putstr(char *str)
{
	while (*str)
	{
		ft_putchar(*str);
		str++;
	}
}

void	sort_arguments(char **argv, int argc)
{
	int		counter;
	int		counter2;
	char	*aux;

	counter = 1;
	while (counter < argc - 1)
	{
		counter2 = counter + 1;
		while (counter2 < argc)
		{
			if (ft_strcmp(argv[counter], argv[counter2]) > 0)
			{
				aux = argv[counter];
				argv[counter] = argv[counter2];
				argv[counter2] = aux;
			}
			counter2++;
		}
		counter ++;
	}
}

int	main(int argc, char **argv)
{
	int	counter;

	counter = 1;
	if (argc < 2)
		return (0);
	sort_arguments(argv, argc);
	while (counter < argc)
	{
		ft_putstr(argv[counter]);
		ft_putchar('\n');
		counter++;
	}
	return (0);
}
