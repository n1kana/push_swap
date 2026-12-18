/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 15:01:33 by lemille           #+#    #+#             */
/*   Updated: 2026/12/17 21:03:16 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_node	*find_max_rank(t_node *b)
{
	t_node	*max;

	if (!b)
		return (NULL);
	max = b;
	while (b)
	{
		if (b->rank > max->rank)
			max = b;
		b = b->next;
	}
	return (max);
}

static t_node	*find_in_inter(t_node *a, int start, int end)
{
	if (!a)
		return (NULL);
	while (a && (a->rank < start || a->rank >= end))
		a = a->next;
	return (a);
}

static void	set_rank(t_node *a)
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

static int	set_chunk(t_node **a, t_node **b)
{
	t_node	*cursor;
	int		count;
	int		start;
	int		t;
	int		k;

	count = 0;
	start = 0;
	k = ft_nodesize(*a);
	t = ft_sqrt(k);
	if (t <= 0)
		t = 1;
	while (start < k)
	{
		cursor = find_in_inter((*a), start, (start + t));
		while (cursor)
		{
			count += ft_pushtop(a, b, cursor, 'a');
			if ((*b)->rank < start + t / 2)
				count += print_rsx(rx, "rb", b);
			cursor = find_in_inter((*a), start, (start + t));
		}
		start += t;
	}
	return (count);
}

int	ft_medium(t_node **a, t_node **b)
{
	int		count;

	set_rank((*a));
	count = set_chunk(a, b);
	while (*b)
		count += ft_pushtop(a, b, find_max_rank((*b)), 'b');
	return (count);
}
