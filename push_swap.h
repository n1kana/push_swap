/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 19:12:18 by lemille           #+#    #+#             */
/*   Updated: 2026/12/17 22:09:40 by lemille          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"

// lst
typedef struct s_node
{
	int				nbr;
	int				rank;
	struct s_node	*next;
}	t_node;

typedef struct s_op
{
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
}	t_op;

// algo
int				ft_simple(t_node **a, t_node **b);

// disorder
double			ft_disorder(t_node **a);

// math
int				ft_sqrt(int x);

// parsing
int				valid_flags(char *flg_a, char *flg_b);
int				check_doubles(t_node *lst);

// print
int				print_rsx(int (op)(t_node **x), char *name_op, t_node **node);
int				print_px(int (op)(t_node **a, t_node **b),
					char *name_op, t_node **x, t_node **y);

// algo utils
int				ft_pushtop(t_node **a, t_node **b, t_node *node, char stack);

// algo
int				ft_simple(t_node **a, t_node **b);
int				ft_medium(t_node **a, t_node **b);

// push
int				pa(t_node **a, t_node **b);
int				pb(t_node **a, t_node **b);

// reverse
int				rrr(t_node **a, t_node **b);
int				rrx(t_node **x);

// rotate
int				rr(t_node **a, t_node **b);
int				rx(t_node **x);

// swap
int				ss(t_node **a, t_node **b);
int				sx(t_node **x);

// node manipulation
t_node			*str_to_lst(int i, char **av, int ac, t_node *lst);
void			ft_nodeadd_front(t_node **lst, t_node *new);
void			ft_nodeadd_back(t_node **lst, t_node *new);
t_node			*ft_nodenew(long int content);
void			ft_nodeclear(t_node **lst);
unsigned int	ft_nodesize(t_node *lst);
int				free_lst(t_node **lst);

// parse_nb
long int		ft_atoil(const char *nptr);
int				have_space(char	*str);
int				is_valid(char *str);

#endif
