/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_add_back_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:39:05 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/31 00:11:08 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_add_back(t_stack *stack, t_node *node)
{
	t_node	*last;

	if (!stack || !node)
		return ;
	if (!stack->node)
	{
		stack->node = node;
		node->next = node;
		node->prev = node;
		stack->size++;
		return ;
	}
	last = stack->node->prev;
	node->next = stack->node;
	node->prev = last;
	last->next = node;
	stack->node->prev = node;
	stack->size++;
}
