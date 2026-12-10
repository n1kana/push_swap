/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 19:12:18 by lemille           #+#    #+#             */
/*   Updated: 2026/12/10 18:44:53 by lemille          ###   ########lyon.fr   */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"
# include "ft_printf.h"

// lst
typedef struct s_node
{
	int				nbr;
	int				pos;
	struct s_node	*next;
}	t_node;

// swap
size_t		ss(t_node *a, t_node *b);
size_t		sa(t_node **a);
size_t		sb(t_node **b);

// check doubles
int			check_doubles(t_node *lst);
int			free_lst(t_node **lst);

// node manipulation
void		ft_nodeadd_back(t_node **lst, t_node *new);
t_node		*ft_nodenew(long int content);

// parse_nb
long int	ft_atoil(const char *nptr);
int			have_space(char	*str);
int			is_valid(char *str);

// valid flag
int			valid_flags(char *flg_a, char *flg_b);

// str_lst
t_node		*str_to_lst(int i, char **av, int ac, t_node *lst);

#endif
