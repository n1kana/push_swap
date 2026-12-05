/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 17:12:47 by thalbart          #+#    #+#             */
/*   Updated: 2026/12/01 20:20:31 by thalbart         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int				i;
	const char		*str;
	char			a;

	a = c;
	i = 0;
	while (s[i])
	{
		if (s[i] == a)
		{
			str = &s[i];
			return ((char *)str);
		}
		i++;
	}
	return (NULL);
}
pfna\0
pajf\0
pawo\0
fp;fojqap;fojaffpajfof\nfoiheofhwpqfjqwpojqfpa
5
