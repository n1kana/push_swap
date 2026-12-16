/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:21:53 by thalbart          #+#    #+#             */
/*   Updated: 2026/12/16 15:00:19 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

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
}

int	main(int ac, char **av)
{
	t_node	*a;
	t_node	*b;
	int		i;

	a = NULL;
	b = NULL;
	if (ac < 3)
		i = valid_flags(av[1], NULL);
	else
		i = valid_flags(av[1], av[2]);
	a = str_to_lst(i, av, ac, a);
	if (a == NULL)
		return (0);
	if (!check_doubles(a))
		return (0);
	// TEST
	ft_printf("\n~~~~~ a BASE ~~~~~\n");
	print_lst(a);
	ft_printf("\n~~~~~ SIMPLE ~~~~~\n");
	i = ft_simple(&a, &b);
	ft_printf("\n~~~~~ RESULT ~~~~~\na :\n");
	print_lst(a);
	ft_printf("\ncount : %i\n", i);
	return (0);
}
