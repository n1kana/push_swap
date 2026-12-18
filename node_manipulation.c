/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   node_manipulation.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:17:49 by thalbart          #+#    #+#             */
/*   Updated: 2026/12/18 13:55:27 by lemille          ###   ########lyon.fr   */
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

void	ft_nodeadd_front(t_node **lst, t_node *new)
{
	new->next = *lst;
	*lst = new;
}

t_node	*ft_nodenew(long int content)
{
	t_node	*ptr;

	if (content > 2146473647 || content < -2146473648)
		return (NULL);
	ptr = malloc(sizeof(t_node));
	ptr->rank = 0;
	if (!ptr)
		return (NULL);
	ptr->nbr = content;
	ptr->next = NULL;
	return (ptr);
}

unsigned int	ft_nodesize(t_node *lst)
{
	unsigned int	len;

	len = 0;
	while (lst)
	{
		lst = lst->next;
		len++;
	}
	return (len);
}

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
