/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 12:33:37 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/31 00:18:56 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_BONUS_H
# define PUSH_SWAP_BONUS_H

# include "libft.h"
# include "ft_dprintf.h"
# include "get_next_line.h"

typedef struct s_node
{
	int				num;
	struct s_node	*next;
	struct s_node	*prev;
}					t_node;

typedef enum e_op
{
	op_sa,
	op_sb,
	op_ss,
	op_pa,
	op_pb,
	op_ra,
	op_rb,
	op_rr,
	op_rra,
	op_rrb,
	op_rrr
}				t_op;

typedef struct s_stack
{
	t_node	*node;
	int		size;
	char	name;
}				t_stack;

typedef struct s_operation
{
	t_op				op;
	struct s_operation	*next;
	struct s_operation	*prev;
}					t_operation;

typedef struct s_op_stack
{
	t_operation	*head_op;
	int			size;
}				t_op_stack;

typedef struct s_stacks
{
	t_stack		*a;
	t_stack		*b;
	t_op_stack	*op_stack;
}				t_stacks;

//operations
void			sa(t_stacks *stacks);
void			sb(t_stacks *stacks);
void			ss(t_stacks *stacks);
void			pb(t_stacks *stacks);
void			pa(t_stacks *stacks);
void			ra(t_stacks *stacks);
void			rb(t_stacks *stacks);
void			rr(t_stacks *stacks);
void			rra(t_stacks *stacks);
void			rrb(t_stacks *stacks);
void			rrr(t_stacks *stacks);

//node operation
t_node			*ft_create_node(int num);
t_stack			*ft_create_stack(char name);
t_stacks		*ft_create_stacks(t_stack *a, t_stack *b);
void			ft_add_back(t_stack *stack, t_node *node);
void			ft_add_front(t_stack *stack, t_node *node);
t_node			*ft_pop_front(t_stack *stack);
t_node			*ft_pop_back(t_stack *stack);

//stack operations
void			ft_clear_stack(t_stack **stack);
void			ft_clear_stacks(t_stacks *stacks);

//operations
t_operation		*ft_creat_operation(t_op op);
t_op_stack		*ft_create_op_stack(int size);
int				ft_add_back_op(t_op_stack *op_stack,
					t_operation *operation);
t_operation		*ft_pop_op_front(t_op_stack *op_stack);
void			ft_clear_operation(t_op_stack **op_stack);

//utils parser
int				ft_manage_splits(char *arg, t_stacks *stacks);
int				ft_isdigit(char *arg, t_stacks *stacks);

//bonus disguintch
int				ft_manage_operation(t_stacks *stacks);
void			apply_instructions(t_stacks *stacks);
int				ft_cheak_is_sorted(t_stacks *stacks);

#endif