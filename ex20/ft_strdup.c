/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aramos-e <aramos-e@student.42malaga.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 13:02:55 by aramos-e          #+#    #+#             */
/*   Updated: 2026/04/06 13:20:34 by aramos-e         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>

size_t	ft_strlen(char *str)
{
	size_t	res;

	res = 0;
	while (*str)
	{
		res++;
		str++;
	}
	return (res);
}

char	*ft_strdup(char *src)
{
	char		*res;
	size_t		sizestr;
	size_t		index;

	sizestr = ft_strlen(src);
	index = 0;
	res = malloc(sizeof(char) * (sizestr + 1));
	if (!res)
		return (NULL);
	while (index < sizestr)
	{
		res[index] = src[index];
		index++;
	}
	res[index] = '\0';
	return (res);
}
