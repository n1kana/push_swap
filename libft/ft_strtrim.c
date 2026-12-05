/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 14:28:37 by thalbart          #+#    #+#             */
/*   Updated: 2026/11/20 13:14:55 by thalbart         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	is_set(char const *set, char c)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int			i;
	int			len;
	int			last;
	char		*str;

	i = 0;
	len = 0;
	while (s1[i] && is_set(set, s1[i]))
		i++;
	len = ft_strlen(s1);
	last = len - 1;
	while (last >= i && is_set(set, s1[last]))
		last--;
	len = last - i + 1;
	str = malloc(sizeof(char *) * len + 1);
	if (!str)
		return (NULL);
	last = 0;
	while (last < len)
	{
		str[last] = s1[i + last];
		last++;
	}
	str[last] = '\0';
	return (str);
}
