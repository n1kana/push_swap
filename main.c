/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thalbart <thalbart@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 14:21:53 by thalbart          #+#    #+#             */
/*   Updated: 2026/12/17 22:28:20 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>
#include <stdlib.h>

void	print_lst(t_node *lst)
{
	t_node	*temp;

	temp = lst;
	if (!lst)
		return ;
	while (temp)
	{
		printf("%i->%i\n", temp->rank, temp->nbr);
		temp = temp->next;
	}
}

static int	ft_dispatch(t_node **a, t_node **b, double disorder)
{
	int	count;

	count = 0;
	if (disorder < 0.2)
		count = ft_simple(a, b);
	else if (0.2 <= disorder && disorder < 0.5)
		count = ft_medium(a, b);
	else if (disorder >= 0.5)
		count = ft_complex(a, b);
	else
		return (0);
	return (count);
}

int	main(int ac, char **av)
{
	double	disorder;
	t_node	*a;
	t_node	*b;
	int		i;

	a = NULL;
	b = NULL;
	if (ac <= 1)
		return (0);
	if (ac < 3)
		i = valid_flags(av[1], NULL);
	else
		i = valid_flags(av[1], av[2]);
	a = str_to_lst(i, av, ac, a);
	if (a == NULL)
		return (0);
	if (!check_doubles(a))
		return (0);
	disorder = ft_disorder(&a);
	printf("\n disorder : %f\n", disorder);
	ft_dispatch(&a, &b, disorder);




	// ~~~~~~~~~~~~~~~~~~~~~ TEST ~~~~~~~~~~~~~~~~~~~~~~~~~
	i = 0;
	ft_printf("\n~~~~~ a BASE ~~~~~\n");
	ft_printf("\n\n Stack a :\n\n");
	print_lst(a);
	// ~~~~~~~~~~~~~~~~~~~~~ SIMPLE ~~~~~~~~~~~~~~~~~~~~~
	/*
	ft_printf("\n~~~~~ SIMPLE ~~~~~\n");
	i = ft_simple(&a, &b);
	ft_printf("\ncount : %i\n", i);
	*/
	// ~~~~~~~~~~~~~~~~~~~~~ MEDIUM ~~~~~~~~~~~~~~~~~~~~~~~~~
	/*
	ft_printf("\n~~~~~ MEDIUM ~~~~~\n");
	i = ft_medium(&a, &b);
	ft_printf("\n | b: ");
	*/
	// ~~~~~~~~~~~~~~~~~~~~~ COMPLEX ~~~~~~~~~~~~~~~~~~~~~
	ft_printf("\n~~~~~ Complexe ~~~~~~\n");
	//i = ft_complex(tamerelappure);
	// ~~~~~~~~~~~~~~~~~~~~~ RESULT ~~~~~~~~~~~~~~~~~~~~~
	ft_printf("\n~~~~~ RESULT ~~~~~\na :\n");
	ft_printf("\nNombre d operation : %i\n", i);
	ft_printf("\n\n Stack a :\n\n");
	print_lst(a);
	return (0);
}
