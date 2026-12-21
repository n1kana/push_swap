/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rank.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 17:28:48 by lemille           #+#    #+#             */
/*   Updated: 2026/12/21 22:18:08 by lemille          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	set_rank(t_node *a)
{
	t_node	*current;
	t_node	*cursor;
	int		i;

	i = 0;
	current = a;
	while (current)
	{
		cursor = a;
		while (cursor)
		{
			if (cursor->nbr < current->nbr)
				i++;
			cursor = cursor->next;
		}
		current->rank = i;
		current = current->next;
		i = 0;
	}
}
