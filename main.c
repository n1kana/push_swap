/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:21:53 by thalbart          #+#    #+#             */
/*   Updated: 2026/12/10 16:59:43 by thalbart         ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"
#include "push_swap.h"
#include <stdio.h>
#include <stdlib.h>

void	print_lst(t_node *lst)
{
	t_node	*temp;

	temp = lst;
	while (temp)
	{
		printf("%i\n", temp->nbr);
		temp = temp->next;
	}
	free_lst(&lst);
}

int	main(int ac, char **av)
{
	t_node	*lst;
	int		i;

	lst = NULL;
	if (ac < 3)
		i = valid_flags(av[1], NULL);
	else
		i = valid_flags(av[1], av[2]);
	lst = str_to_lst(i, av, ac, lst);
	if (lst == NULL)
		return (0);
	if (!check_doubles(lst))
		return (0);
	print_lst(lst);
	return (0);
}
