/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 15:13:13 by lemille           #+#    #+#             */
/*   Updated: 2026/12/18 14:06:37 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	get_pivot(t_node **a)
{
	size_t	len;
	size_t	i;

	i = 0;
	len = ft_nodesize((*a));
	if (len < 1)
		return (0);
	while (i < (len - 1) / 2)
		i++;
	return (i);
}

int	ft_complex(t_node **a, t_node **b)
{
	size_t	pivot;

	pivot = get_pivot(a);
	set_rank((*a));
	return (0);
}
