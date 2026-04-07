/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_negative.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aramos-e <aramos-e@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 10:44:52 by aramos-e          #+#    #+#             */
/*   Updated: 2026/04/07 10:44:37 by aramos-e         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char a);

void	ft_is_negative(int n)
{
	char	res;

	if (n >= 0)
	{
		res = 'P';
	}
	else
	{
		res = 'N';
	}
	ft_putchar(res);
}

/*
int main(){

	ft_is_negative(3);
	ft_is_negative(-4);
	return 0;
}
*/
