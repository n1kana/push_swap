/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   node_manipulation.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:17:49 by thalbart          #+#    #+#             */
/*   Updated: 2026/12/18 16:18:39 by lemille          ###   ########lyon.fr   */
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

	if (content > 2147483647 || content < -2147483648)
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
