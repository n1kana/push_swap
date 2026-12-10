/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 17:02:17 by lemille           #+#    #+#             */
/*   Updated: 2026/12/10 17:09:12 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	pa(t_node **a, t_node **b)
{
	t_node	*node_a;
	t_node	*node_b;
	int		temp;

	node_a = *a;
	node_b = *b;
	temp = node_a->nbr;
	node_a->nbr = node_b->nbr;
	node_b->nbr = temp;
	ft_printf("pa\n");
	return (1);
}

int	pb(t_node **a, t_node **b)
{
	t_node	*node_a;
	t_node	*node_b;
	int		temp;

	node_a = *a;
	node_b = *b;
	temp = node_a->nbr;
	node_a->nbr = node_b->nbr;
	node_b->nbr = temp;
	ft_printf("pa\n");
	return (1);
}
