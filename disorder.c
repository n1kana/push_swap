/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 21:47:58 by lemille           #+#    #+#             */
/*   Updated: 2026/12/17 22:07:09 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	ft_disorder(t_node **a)
{
	double	total_pairs;
	double	mistakes;
	t_node	*cursor;
	t_node	*node;

	node = (*a);
	mistakes = 0;
	total_pairs = 0;
	while (node)
	{
		cursor = node->next;
		while (cursor)
		{
			total_pairs++;
			if (node->nbr > cursor->nbr)
				mistakes++;
			cursor = cursor->next;
		}
		node = node->next;
	}
	if (total_pairs == 0)
		return (0);
	return (mistakes / total_pairs);
}
