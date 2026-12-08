/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   node_manipulation.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:17:49 by thalbart          #+#    #+#             */
/*   Updated: 2026/12/08 22:43:03 by thalbart         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"
#include <stdlib.h>

void	ft_nodeadd_back(t_node **lst, t_node *new)
{
	t_node	*temp;

	temp = *lst;
	if (!*lst)
		*lst = new;
	else
	{
		while (temp->next)
			temp = temp->next;
		temp->next = new;
	}
}

t_node	*ft_nodenew(int content)
{
	t_node	*ptr;

	ptr = malloc(sizeof(t_node));
	ptr->pos = 0;
	if (!ptr)
		return (NULL);
	ptr->nbr = content;
	ptr->next = NULL;
	return (ptr);
}

