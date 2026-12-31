/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_clear_stack_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 13:48:03 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/31 00:11:20 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_clear_stack(t_stack **stack)
{
	t_node	*tmp;

	if (!stack || !*stack)
		return ;
	while ((*stack)->size > 0)
	{
		tmp = ft_pop_front(*stack);
		free(tmp);
	}
	free(*stack);
	*stack = NULL;
}
