/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rank.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 17:28:48 by lemille           #+#    #+#             */
/*   Updated: 2026/12/21 17:28:49 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_set_ranks(t_node *a)
{
	t_node	*node;
	t_node	*scan;
	int		rank;

	node = a;
	while (node)
	{
		rank = 0;
		scan = a;
		while (scan)
		{
			if (scan->nbr < node->nbr)
				rank++;
			scan = scan->next;
		}
		node->rank = rank;
		node = node->next;
	}
}
