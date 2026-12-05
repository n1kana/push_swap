/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 21:18:09 by thalbart          #+#    #+#             */
/*   Updated: 2026/11/18 21:45:20 by thalbart         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	unsigned char	*str;
	size_t			i;

	i = 0;
	if (size != 0 && nmemb > (size_t) - 1 / size)
		return (NULL);
	if (size * nmemb == 0)
		return (malloc(1));
	str = malloc(sizeof(char) * (size * nmemb));
	if (!str)
		return (NULL);
	while (size != 0 && i < (size * nmemb))
	{
		str[i] = 0;
		i++;
	}
	return ((void *)str);
}
