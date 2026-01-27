/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cel-hajj <cel-hajj@student.42belgium.be>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 21:51:09 by cel-hajj          #+#    #+#             */
/*   Updated: 2026/01/27 16:11:20 by cel-hajj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_two(t_stack **stack_a)
{
	int	first;
	int	second;

	first = (*stack_a)->value;
	second = (*stack_a)->next->value;
	if (first > second)
		sa(stack_a, 1);
}

static void	sort_three(t_stack **stack_a)
{
	int	first;
	int	second;
	int	third;

	first = (*stack_a)->value;
	second = (*stack_a)->next->value;
	third = (*stack_a)->next->next->value;
	if (second > first && second > third && third > first)
	{
		rra(stack_a, 1);
		sa(stack_a, 1);
	}
	else if (second > first && second > third && first > third)
		rra(stack_a, 1);
	else if (first > second && third > second && first > third)
		ra(stack_a, 1);
	else if (first > second && third > second && third > first)
		sa(stack_a, 1);
	else if (first > third && second > third && first > second)
	{
		sa(stack_a, 1);
		rra(stack_a, 1);
	}
}

static void	greedy_sort(t_stack **stack_a, t_stack **stack_b)
{
	while (get_stack_size(*stack_a) > 3)
		pb(stack_a, stack_b, 1);
	sort_three(stack_a);
	while (*stack_b)
	{
		reorder_indexes(stack_a);
		reorder_indexes(stack_b);
		set_targets_b(stack_a, stack_b);
		calculate_cost(stack_a, stack_b);
		move_node(stack_a, stack_b);
	}
	if (!is_stack_sorted(stack_a))
	{
		reorder_indexes(stack_a);
		move_min_to_top(stack_a);
	}
}

void	push_swap(t_stack **stack_a, t_stack **stack_b)
{
	if (get_stack_size(*stack_a) == 1)
	{
		free_stack(stack_a);
		free_stack(stack_b);
	}
	else if (get_stack_size(*stack_a) == 2)
		sort_two(stack_a);
	else if (get_stack_size(*stack_a) == 3)
		sort_three(stack_a);
	else
	{
		if (!is_stack_sorted(stack_a))
			greedy_sort(stack_a, stack_b);
	}
}
