/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_doubles.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 18:36:14 by thalbart          #+#    #+#             */
/*   Updated: 2026/12/09 18:59:28 by thalbart         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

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
				return (0);
			tmp = tmp->next;
		}
		index = index->next;
		tmp = index->next;
	}
	return (1);
}
