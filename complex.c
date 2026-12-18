/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: n1kana <n1kana@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:33:00 by n1kana            #+#    #+#             */
/*   Updated: 2026/12/18 14:33:00 by n1kana           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	partition_bit(t_node **a, t_node **b, unsigned int len,
		unsigned int bit)
{
	unsigned int	i;
	int				ops;

	i = 0;
	ops = 0;
	while (i++ < len)
	{
		if (((*a)->rank >> bit) & 1)
			ops += print_rsx(rx, "ra", a);
		else
			ops += print_px(pb, "pb", a, b);
	}
	while (*b)
		ops += print_px(pa, "pa", a, b);
	return (ops);
}

int	ft_complex(t_node **a, t_node **b)
{
	unsigned int	len;
	unsigned int	max_rank;
	unsigned int	bit;
	int				ops;

	len = ft_nodesize(*a);
	if (len < 2)
		return (0);
	ft_set_ranks(*a);
	max_rank = len - 1;
	bit = 0;
	ops = 0;
	while ((max_rank >> bit) != 0)
		ops += partition_bit(a, b, len, bit++);
	return (ops);
}
