/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lemille <lemille@student.42lyon.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 19:12:18 by lemille           #+#    #+#             */
/*   Updated: 2026/12/21 16:36:09 by lemille          ###   ########.fr       */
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
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
}	t_op;

typedef struct s_ctx
{
	t_node	*a;
	t_node	*b;
	t_op	ops;
}	t_ctx;

typedef struct s_config
{
	int	mode;
	int	bench;
	int	index;
}	t_config;

// bench
void			ft_print_bench(double disorder, int ops, int mode, t_op *o);
void			set_op_counter(t_op *o, char *name);

// disorder
int				ft_parse_options(int ac, char **av, t_config *cfg);
void			ft_set_ranks(t_node *a);
double			ft_disorder(t_node **a);

// math
int				ft_round(double nbr);
int				ft_sqrt(int x);

// print
int				print_rsx(int (op)(t_node **x), char *name_op,
					t_node **node, t_op *o);
int				print_px(int (op)(t_node **a, t_node **b),
					char *name_op, t_ctx *c);
void			print_pct(int pct);

// algo utils
int				ft_pushtop(t_ctx *c, t_node *node, char stack);

// algo
int				ft_complex(t_ctx *c);
int				ft_simple(t_ctx *c);
int				ft_medium(t_ctx *c);

// op
int				pa(t_node **a, t_node **b);
int				pb(t_node **a, t_node **b);
int				rrr(t_node **a, t_node **b);
int				rrx(t_node **x);
int				rr(t_node **a, t_node **b);
int				rx(t_node **x);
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

// parsing
int				valid_flags(char *flg_a, char *flg_b);
int				check_doubles(t_node *lst);
long int		ft_atoil(const char *nptr, int *error);
int				have_space(char	*str);
int				is_valid(char *str);
int				show_error(void);

#endif
