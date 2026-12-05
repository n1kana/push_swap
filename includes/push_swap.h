/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 19:12:18 by lemille           #+#    #+#             */
/*   Updated: 2026/12/05 19:31:12 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

// lst
typedef struct s_node
{
	int				nbr;
	struct s_node	*next;
}	t_node;

// Parsing
int	is_valid_nb(char *arg);
int	is_valid_flag(char *arg);

#endif
