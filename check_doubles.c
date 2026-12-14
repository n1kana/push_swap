/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_doubles.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 18:36:14 by thalbart          #+#    #+#             */
/*   Updated: 2026/12/14 02:59:20 by lemille          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>

int	free_lst(t_node **lst)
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
	return (0);
}

int	check_doubles(t_node *lst)
{
	t_node	*tmp;
	t_node	*index;

	tmp = lst;
	index = lst;
	tmp = tmp->next;
	while (index->next)
	{
		while (tmp)
		{
			if (index->nbr == tmp->nbr)
				return (free_lst(&lst));
			tmp = tmp->next;
		}
		index = index->next;
		tmp = index->next;
	}
	return (1);
}
