/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:21:53 by thalbart          #+#    #+#             */
/*   Updated: 2026/12/10 16:33:19 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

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
	int		count;
	t_node	*a;
	int		i;

	a = NULL;
	count = 0;
	if (ac < 3 && !have_space(av[1]))
		return (-1);
	if (ac < 3)
		i = valid_flags(av[1], NULL);
	else
		i = valid_flags(av[1], av[2]);
	a = str_to_lst(i, av, ac, a);
	if (!check_doubles(a))
		return (0);
	// TEST ALGO
	count += sa(&a);
	print_lst(a);
	ft_printf("\n ~~~~~~~~ \nint : %d\n", count);
	print_lst(a);
	return (0);
}
