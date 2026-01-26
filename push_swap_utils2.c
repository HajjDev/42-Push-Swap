/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cel-hajj <cel-hajj@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 23:58:40 by cel-hajj          #+#    #+#             */
/*   Updated: 2026/01/27 00:33:53 by cel-hajj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_stack	*find_cheapest_cost(t_stack *stack)
{
	t_stack	*current_cheapest;

	current_cheapest = stack;
	while (stack)
	{
		if (stack->cost < current_cheapest->cost)
			current_cheapest = stack;
		stack = stack->next;
	}
	return (current_cheapest);
}

static void	finish_individual_rotation_a(t_stack **stack_a, t_stack *cheapest)
{
	if (cheapest->target->above_median)
		while (*stack_a != cheapest->target)
			ra(stack_a, 1);
	else
		while (*stack_a != cheapest->target)
			rra(stack_a, 1);
	reorder_indexes(stack_a);
}

static void	finish_individual_rotation_b(t_stack **stack_b, t_stack *cheapest)
{
	if (cheapest->above_median)
		while (*stack_b != cheapest)
			rb(stack_b, 1);
	else
		while (*stack_b != cheapest)
			rrb(stack_b, 1);
	reorder_indexes(stack_b);
}

void	move_node(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*cheapest;

	cheapest = find_cheapest_cost(*stack_b);
	if (cheapest->above_median && cheapest->target->above_median)
	{
		while (*stack_b != cheapest && *stack_a != cheapest->target)
			rr(stack_a, stack_b, 1);
		reorder_indexes(stack_a);
		reorder_indexes(stack_b);
	}
	else if (!(cheapest->above_median) && !(cheapest->target->above_median))
	{
		while (*stack_b != cheapest && *stack_a != cheapest->target)
			rrr(stack_a, stack_b, 1);
		reorder_indexes(stack_a);
		reorder_indexes(stack_b);
	}
	finish_individual_rotation_a(stack_a, cheapest);
	finish_individual_rotation_b(stack_b, cheapest);
	pa(stack_a, stack_b, 1);
}
