/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   str_to_lst.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:15:49 by thalbart          #+#    #+#             */
/*   Updated: 2026/12/10 17:03:38 by thalbart         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>
#include "libft.h"
#include "push_swap.h"

static void	free_tab(char **strs)
{
	size_t	i;

	i = 0;
	while (strs[i])
	{
		free(strs[i]);
		i++;
	}
	free(strs);
}

t_node	*free_error(t_node **lst)
{
	t_node	*next;

	if (!lst)
		return (0);
	while (*lst)
	{
		next = (*lst)->next;
		free(*lst);
		*lst = next;
	}
	return (NULL);
}

static t_node	*convert_strs(char **strs, t_node *lst)
{
	size_t	i;
	t_node	*temp;

	i = 0;
	while (strs[i])
	{
		if (!is_valid(strs[i]))
			return (NULL);
		temp = ft_nodenew(ft_atoil(strs[i]));
		if (temp == NULL)
			return (free_error(&lst));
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
			lst = convert_strs(strs, lst);
			if (lst == NULL)
				return (free_error(&lst));
			free_tab(strs);
		}
		else
		{
			if (!is_valid(av[i]))
				return (free_error(&lst));
			temp = ft_nodenew(ft_atoil(av[i]));
			if (temp == NULL)
				return (free_error(&lst));
			ft_nodeadd_back(&lst, temp);
		}
		i++;
	}
	return (lst);
}
