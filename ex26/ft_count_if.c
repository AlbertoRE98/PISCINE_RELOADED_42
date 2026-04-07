/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_if.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aramos-e <aramos-e@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/07 10:57:30 by aramos-e          #+#    #+#             */
/*   Updated: 2026/04/07 11:01:21 by aramos-e         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_count_if(char **tab, int (*f)(char*))
{
	int	counter;
	int	index;

	index = 0;
	counter = 0;
	while (tab[index])
	{
		if (f(tab[index]) == 1)
			counter++;
		index++;
	}
	return (counter);
}
