/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aramos-e <aramos-e@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 10:58:36 by aramos-e          #+#    #+#             */
/*   Updated: 2026/04/06 13:26:40 by aramos-e         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_iterative_factorial(int nb)
{
	int	factorial;
	int	counter;

	if (nb < 0)
		return (0);
	if (nb == 0)
	{
		return (1);
	}
	factorial = 1;
	counter = 1;
	while (counter <= nb)
	{
		factorial = factorial * counter;
		counter ++;
	}
	return (factorial);
}
