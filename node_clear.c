/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   node_clear.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 07:28:31 by lemille           #+#    #+#             */
/*   Updated: 2026/12/16 15:28:15 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdlib.h>

static void	ft_nodedelone(t_node *lst)
{
	lst->nbr = 0;
	lst->rank = 0;
	free(lst);
}

void	ft_nodeclear(t_node **lst)
{
	t_node	*temp;
	t_node	*k;

	if (!lst || !*lst)
		return ;
	k = *lst;
	while (k)
	{
		temp = k->next;
		ft_nodedelone(k);
		k = temp;
	}
	*lst = NULL;
}
