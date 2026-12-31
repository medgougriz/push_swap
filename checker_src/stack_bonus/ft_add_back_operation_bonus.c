/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_add_back_operation_b.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:39:05 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/30 14:39:53 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

int	ft_add_back_op(t_op_stack *op_stack, t_operation *operation)
{
	if (!op_stack || !operation)
		return (0);
	if (!op_stack->head_op)
	{
		op_stack->head_op = operation;
		operation->next = operation;
		operation->prev = operation;
		op_stack->size++;
		return (1);
	}
	op_stack->head_op->prev->next = operation;
	operation->prev = op_stack->head_op->prev;
	op_stack->head_op->prev = operation;
	operation->next = op_stack->head_op;
	op_stack->size++;
	return (1);
}
