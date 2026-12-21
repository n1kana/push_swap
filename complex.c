/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 17:28:02 by lemille           #+#    #+#             */
/*   Updated: 2026/12/21 17:28:04 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	partition_bit(t_ctx *c, unsigned int len, unsigned int bit)
{
	unsigned int	i;
	int				ops;

	i = 0;
	ops = 0;
	while (i++ < len)
	{
		if (((c->a)->rank >> bit) & 1)
			ops += print_rsx(rx, "ra", &c->a, &c->ops);
		else
			ops += print_px(pb, "pb", c);
	}
	while (c->b)
		ops += print_px(pa, "pa", c);
	return (ops);
}

int	ft_complex(t_ctx *c)
{
	unsigned int	len;
	unsigned int	max_rank;
	unsigned int	bit;
	int				ops;

	len = ft_nodesize(c->a);
	if (len < 2)
		return (0);
	ft_set_ranks(c->a);
	max_rank = len - 1;
	bit = 0;
	ops = 0;
	while ((max_rank >> bit) != 0)
		ops += partition_bit(c, len, bit++);
	return (ops);
}
