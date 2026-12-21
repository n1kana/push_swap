/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 17:28:20 by lemille           #+#    #+#             */
/*   Updated: 2026/12/21 17:28:21 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	run_algo(t_ctx *c, int mode, double disorder)
{
	if (mode == 1)
		return (ft_simple(c));
	if (mode == 2)
		return (ft_medium(c));
	if (mode == 3)
		return (ft_complex(c));
	if (disorder < 0.2)
		return (ft_simple(c));
	if (disorder < 0.5)
		return (ft_medium(c));
	return (ft_complex(c));
}

static int	start_sort(int ac, char **av, t_config cfg)
{
	t_ctx	c;
	double	disorder;
	int		ops;

	ft_bzero(&c, sizeof(t_ctx));
	c.a = str_to_lst(cfg.index - 1, av, ac, NULL);
	if (!c.a)
		return (show_error());
	if (!check_doubles(c.a))
		return (show_error());
	disorder = ft_disorder(&c.a);
	if (disorder == 0)
	{
		ft_nodeclear(&c.a);
		return (0);
	}
	ops = run_algo(&c, cfg.mode, disorder);
	if (cfg.bench)
		ft_print_bench(disorder, ops, cfg.mode, &c.ops);
	ft_nodeclear(&c.a);
	ft_nodeclear(&c.b);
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
	{
		show_error();
		return (1);
	}
	return (start_sort(ac, av, cfg));
}
