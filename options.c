/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   options.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: n1kana <n1kana@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:33:00 by n1kana            #+#    #+#             */
/*   Updated: 2026/12/21 16:36:22 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_flag(char *s)
{
	if (!ft_strncmp(s, "--simple", 9) || !ft_strncmp(s, "--medium", 9))
		return (1);
	if (!ft_strncmp(s, "--complex", 10)
		|| !ft_strncmp(s, "--adaptive", 11))
		return (1);
	return (!ft_strncmp(s, "--bench", 8));
}

int	show_error(void)
{
	write(2, "Error\n", 6);
	return (1);
}

int	ft_parse_options(int ac, char **av, t_config *cfg)
{
	while (cfg->index < ac && av[cfg->index][0] == '-'
		&& av[cfg->index][1] == '-')
	{
		if (!is_flag(av[cfg->index]))
			return (0);
		if (!ft_strncmp(av[cfg->index], "--simple", 9))
			cfg->mode = 1;
		else if (!ft_strncmp(av[cfg->index], "--medium", 9))
			cfg->mode = 2;
		else if (!ft_strncmp(av[cfg->index], "--complex", 10))
			cfg->mode = 3;
		else if (!ft_strncmp(av[cfg->index], "--adaptive", 11))
			cfg->mode = 0;
		else
			cfg->bench = 1;
		cfg->index++;
	}
	return (1);
}
