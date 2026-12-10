/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   node_manipulation.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:17:49 by thalbart          #+#    #+#             */
/*   Updated: 2026/12/10 16:57:36 by thalbart         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"
#include <stdlib.h>
#include <stdio.h>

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

t_node	*ft_nodenew(long int content)
{
	t_node	*ptr;

	if (content > 2147483647 || content < -2147483648)
		return (NULL);
	ptr = malloc(sizeof(t_node));
	ptr->pos = 0;
	if (!ptr)
		return (NULL);
	ptr->nbr = content;
	ptr->next = NULL;
	return (ptr);
}
