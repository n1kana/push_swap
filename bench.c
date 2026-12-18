/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: n1kana <n1kana@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:33:00 by n1kana            #+#    #+#             */
/*   Updated: 2026/12/18 14:33:00 by n1kana           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

void	ft_print_bench(double disorder, int ops, int mode)
{
	char	*name;

	name = "adaptive O(n log n)";
	if (mode == 1)
		name = "simple O(n^2)";
	else if (mode == 2)
		name = "medium O(n sqrt(n))";
	else if (mode == 3)
		name = "complex O(n log n)";
	dprintf(2, "[bench] disorder: %.2f%%\n", disorder * 100);
	dprintf(2, "[bench] strategy: %s\n", name);
	dprintf(2, "[bench] operations: %d\n", ops);
}
