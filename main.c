/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:21:53 by thalbart          #+#    #+#             */
/*   Updated: 2026/12/05 21:28:28 by thalbart         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	char	*nbarg;
	char	*flagarg;
	int		i;

	i = 0;
	if (ac == 1)
		return (-1);
	
	// traitement des argument puis tu check les args
	if (av[1][0] == '-')
	{
		if (!check_flags(av[1]))
			return (0);
	}
	if (is_valid_nb(av[nbarg]) && is_valid_flag(av[nbflag]))
}
