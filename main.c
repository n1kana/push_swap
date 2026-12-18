/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: n1kana <n1kana@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:33:00 by n1kana            #+#    #+#             */
/*   Updated: 2026/12/18 16:20:02 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	run_algo(t_node **a, t_node **b, int mode, double disorder)
{
	if (mode == 1)
		return (ft_simple(a, b));
	if (mode == 2)
		return (ft_medium(a, b));
	if (mode == 3)
		return (ft_complex(a, b));
	if (disorder < 0.2)
		return (ft_simple(a, b));
	if (disorder < 0.5)
		return (ft_medium(a, b));
	return (ft_complex(a, b));
}

static int	start_sort(int ac, char **av, t_config cfg)
{
	t_node	*a;
	t_node	*b;
	double	disorder;
	int		ops;

	b = NULL;
	a = str_to_lst(cfg.index, av, ac, NULL);
	if (!a)
		return (show_error(), 1);
	if (!check_doubles(a))
		return (show_error(), 1);
	disorder = ft_disorder(&a);
	if (disorder == 0)
		return (ft_nodeclear(&a), 0);
	ops = run_algo(&a, &b, cfg.mode, disorder);
	if (cfg.bench)
		ft_print_bench(disorder, ops, cfg.mode);
	ft_nodeclear(&a);
	ft_nodeclear(&b);
	return (0);
}

int	main(int ac, char **av)
{
	t_config	cfg;

	if (ac == 1)
		return (0);
	cfg.mode = 0;
	cfg.bench = 0;
	cfg.index = 1;
	if (!ft_parse_options(ac, av, &cfg) || cfg.index == ac)
		return (show_error(), 1);
	return (start_sort(ac, av, cfg));
}
