/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser_utils_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 20:15:44 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/30 14:40:51 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	wich_the_opperation(t_stacks *stacks, t_operation *operations)
{
	if (operations->op == op_sa)
		sa(stacks);
	else if (operations->op == op_sb)
		sb(stacks);
	else if (operations->op == op_pa)
		pa(stacks);
	else if (operations->op == op_pb)
		pb(stacks);
	else if (operations->op == op_ss)
		ss(stacks);
	else if (operations->op == op_ra)
		ra(stacks);
	else if (operations->op == op_rb)
		rb(stacks);
	else if (operations->op == op_rr)
		rr(stacks);
	else if (operations->op == op_rra)
		rra(stacks);
	else if (operations->op == op_rrb)
		rrb(stacks);
	else if (operations->op == op_rrr)
		rrr(stacks);
}

void	apply_instructions(t_stacks *stacks)
{
	t_operation	*operations;
	int			i;

	operations = stacks->op_stack->head_op;
	i = 0;
	while (i < stacks->op_stack->size)
	{
		wich_the_opperation(stacks, operations);
		i++;
		operations = operations->next;
	}
}

int	ft_add_operation(t_stacks *stacks, char *operation)
{
	if (!ft_strcmp(operation, "sa\n"))
		return (ft_add_back_op(stacks->op_stack, ft_creat_operation(op_sa)));
	else if (!ft_strcmp(operation, "sb\n"))
		return (ft_add_back_op(stacks->op_stack, ft_creat_operation(op_sb)));
	else if (!ft_strcmp(operation, "ss\n"))
		return (ft_add_back_op(stacks->op_stack, ft_creat_operation(op_ss)));
	else if (!ft_strcmp(operation, "pa\n"))
		return (ft_add_back_op(stacks->op_stack, ft_creat_operation(op_pa)));
	else if (!ft_strcmp(operation, "pb\n"))
		return (ft_add_back_op(stacks->op_stack, ft_creat_operation(op_pb)));
	else if (!ft_strcmp(operation, "ra\n"))
		return (ft_add_back_op(stacks->op_stack, ft_creat_operation(op_ra)));
	else if (!ft_strcmp(operation, "rb\n"))
		return (ft_add_back_op(stacks->op_stack, ft_creat_operation(op_rb)));
	else if (!ft_strcmp(operation, "rr\n"))
		return (ft_add_back_op(stacks->op_stack, ft_creat_operation(op_rr)));
	else if (!ft_strcmp(operation, "rra\n"))
		return (ft_add_back_op(stacks->op_stack, ft_creat_operation(op_rra)));
	else if (!ft_strcmp(operation, "rrb\n"))
		return (ft_add_back_op(stacks->op_stack, ft_creat_operation(op_rrb)));
	else if (!ft_strcmp(operation, "rrr\n"))
		return (ft_add_back_op(stacks->op_stack, ft_creat_operation(op_rrr)));
	else
		return (0);
}

int	ft_manage_operation(t_stacks *stacks)
{
	char	*operation;

	operation = get_next_line(0);
	while (operation)
	{
		if (!ft_add_operation(stacks, operation))
		{
			free(operation);
			return (0);
		}
		free(operation);
		operation = get_next_line(0);
	}
	return (1);
}

int	ft_isdigit(char *arg, t_stacks *stacks)
{
	size_t	i;

	i = 0;
	if (!arg)
		return (0);
	while (arg[i])
	{
		if (!(arg[i] >= '0' && arg[i] <= '9')
			&& (arg[i] != 32) && (arg[i] != '-')
			&& !(arg[i] >= 9 && arg[i] <= 13))
			return (0);
		i++;
	}
	if (!ft_manage_splits(arg, stacks))
		return (0);
	return (1);
}
