/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:30:47 by lemille           #+#    #+#             */
/*   Updated: 2026/12/10 16:39:00 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

size_t	sa(t_node **a)
{
	int		nbr_a;
	int		nbr_b;
	t_node	*temp;

	temp = *a;
	nbr_a = temp->nbr;
	temp = temp->next;
	nbr_b = temp->nbr;
	temp->nbr = nbr_a;
	temp = *a;
	temp->nbr = nbr_b;
	ft_printf("sa\n");
	return (1);
}

size_t	sb(t_node **b)
{
	int		nbr_a;
	int		nbr_b;
	t_node	*temp;

	temp = *b;
	nbr_a = temp->nbr;
	temp = temp->next;
	nbr_b = temp->nbr;
	temp->nbr = nbr_a;
	temp = *b;
	temp->nbr = nbr_b;
	ft_printf("sb\n");
	return (1);
}

size_t	ss(t_node *a, t_node *b)
{
	sa(&a);
	sb(&b);
	return (1);
}
