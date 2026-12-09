/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   str_to_lst.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:15:49 by thalbart          #+#    #+#             */
/*   Updated: 2026/12/09 17:56:40 by thalbart         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>
#include "libft.h"
#include "push_swap.h"

static t_node	*convert_strs(char **strs, t_node *lst)
{
	size_t	i;
	t_node	*temp;

	i = 0;
	while (strs[i])
	{
		if (!is_valid(strs[i]))
			return (NULL);
		temp = ft_nodenew(ft_atoi(strs[i]));
		ft_nodeadd_back(&lst, temp);
		i++;
	}
	return (lst);
}

t_node	*str_to_lst(int i, char **av, int ac, t_node *lst)
{
	t_node	*temp;
	char	**strs;

	while (i < ac)
	{
		if (have_space(av[i]))
		{
			strs = ft_split(av[i], ' ');
			if (strs[1] == NULL && av[1] == NULL)
				return (0);
			lst = convert_strs(strs, lst);
			if (lst == NULL)
				return (NULL);
		}
		else
		{
			if (!is_valid(av[i]))
				return (NULL);
			temp = ft_nodenew(ft_atoi(av[i]));
			ft_nodeadd_back(&lst, temp);
		}
		i++;
	}
	return (lst);
}
