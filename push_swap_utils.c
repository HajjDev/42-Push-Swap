/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cel-hajj <cel-hajj@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 21:41:14 by cel-hajj          #+#    #+#             */
/*   Updated: 2026/01/27 00:37:08 by cel-hajj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	reorder_indexes(t_stack **stack)
{
	int		i;
	int		median;
	t_stack	*current;

	i = 0;
	current = *stack;
	median = get_stack_size(*stack) / 2;
	while (current)
	{
		current->index = i;
		if (i <= median)
			current->above_median = 1;
		else
			current->above_median = 0;
		current = current->next;
		i++;
	}
}

void	set_targets_b(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*curr_a;
	t_stack	*curr_b;
	long	curr_target;

	curr_b = *stack_b;
	while (curr_b)
	{
		curr_a = *stack_a;
		curr_target = LONG_MAX;
		while (curr_a)
		{
			if (curr_a->value > curr_b->value && curr_a->value < curr_target)
			{
				curr_b->target = curr_a;
				curr_target = curr_a->value;
			}
			curr_a = curr_a->next;
		}
		if (curr_target == LONG_MAX)
			curr_b->target = find_min_stack(*stack_a);
		curr_b = curr_b->next;
	}
}

void	calculate_cost(t_stack **stack_a, t_stack **stack_b)
{
	int		b_cost;
	int		a_cost;
	t_stack	*curr_b;

	curr_b = *stack_b;
	while (curr_b)
	{
		b_cost = curr_b->index;
		if (!(curr_b->above_median))
			b_cost = get_stack_size(*stack_b) - curr_b->index;
		a_cost = curr_b->target->index;
		if (!(curr_b->target->above_median))
			a_cost = get_stack_size(*stack_a) - curr_b->target->index;
		if (curr_b->above_median && curr_b->target->above_median)
			curr_b->cost = ft_max(a_cost, b_cost);
		else if (!(curr_b->above_median) && !(curr_b->target->above_median))
			curr_b->cost = ft_max(a_cost, b_cost);
		else
			curr_b->cost = a_cost + b_cost;
		curr_b = curr_b->next;
	}
}

void	move_min_to_top(t_stack **stack)
{
	t_stack	*min_node;
	int		median;

	if (!*stack || !stack)
		return ;
	min_node = find_min_stack(*stack);
	median = get_stack_size(*stack) / 2;
	if (min_node->index <= median)
		while (*stack != min_node)
			ra(stack, 1);
	else
		while (*stack != min_node)
			rra(stack, 1);
}
