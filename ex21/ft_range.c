/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aramos-e <aramos-e@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 13:08:42 by aramos-e          #+#    #+#             */
/*   Updated: 2026/04/06 13:13:42 by aramos-e         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int		*res;
	size_t	tam;
	size_t	counter;

	counter = 0;
	if (min >= max)
		return (NULL);
	tam = max - min;
	res = malloc (sizeof(int) * tam);
	while (counter < tam)
	{
		res[counter] = min;
		min++;
		counter ++;
	}
	return (res);
}
