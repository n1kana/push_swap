/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:30:47 by lemille           #+#    #+#             */
/*   Updated: 2026/12/10 15:57:42 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	sa(t_node **a)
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
	return (ft_printf("sa\n"));
}

void	sb(t_node *b);

void	ss(t_node *a, t_node *b);
