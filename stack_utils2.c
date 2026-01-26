/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils2.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cel-hajj <cel-hajj@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 23:36:48 by cel-hajj          #+#    #+#             */
/*   Updated: 2026/01/27 00:16:45 by cel-hajj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*find_min_stack(t_stack *stack)
{
	t_stack	*current_min;

	if (!stack)
		return (NULL);
	current_min = stack;
	while (stack)
	{
		if (stack->value < current_min->value)
			current_min = stack;
		stack = stack->next;
	}
	return (current_min);
}

int	is_stack_sorted(t_stack **stack)
{
	t_stack	*current;
	t_stack	*next;

	current = *stack;
	while (current)
	{
		next = current->next;
		while (next)
		{
			if (current->value > next->value)
				return (0);
			next = next->next;
		}
		current = current->next;
	}
	return (1);
}
