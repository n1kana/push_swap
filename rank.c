/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rank.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: n1kana <n1kana@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:33:00 by n1kana            #+#    #+#             */
/*   Updated: 2026/12/18 14:33:00 by n1kana           ###   ########.fr       */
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
