/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 13:25:26 by thalbart          #+#    #+#             */
/*   Updated: 2026/11/19 15:44:42 by thalbart         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strnstr(const char *larg, const char *small, size_t len)
{
	size_t		i;
	size_t		j;

	i = 0;
	j = 0;
	if (!larg)
		return (NULL);
	if (small[0] == '\0')
		return ((char *) larg);
	while (i < len && larg[i])
	{
		if (larg[i] == small[j])
		{
			while (i + j < len && larg[i + j] == small[j] && larg[i + j])
			{
				if (small[j + 1] == '\0')
					return ((char *)&larg[i]);
				j++;
			}
			j = 0;
		}
		i++;
	}
	return (NULL);
}
