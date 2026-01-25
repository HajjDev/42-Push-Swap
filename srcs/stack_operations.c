/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_operations.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cel-hajj <cel-hajj@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 22:54:02 by cel-hajj          #+#    #+#             */
/*   Updated: 2026/01/25 23:45:07 by cel-hajj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap_stack(t_stack **stack)
{
	t_stack	*first_node;
	t_stack	*second_node;

	if (!stack || !stack || !(*stack)->next)
		return ;
	first_node = *stack;
	second_node = first_node->next;
	first_node->next = second_node->next;
	if (second_node->next)
		second_node->next->prev = first_node;
	second_node->next = first_node;
	first_node->prev = second_node;
	second_node->prev = NULL;
	*stack = second_node;
}

void	push_stack(t_stack **stack_a, t_stack **stack_b, char *target_stack)
{
	t_stack	*first_element;

	if (!ft_strncmp(target_stack, "pa", 2))
	{
		if (!(*stack_b) || !stack_b)
			return ;
		first_element = *stack_b;
		*stack_b = first_element->next;
		if (*stack_b)
			(*stack_b)->prev = NULL;
		first_element->prev = NULL;
		add_to_stack(stack_a, first_element);
	}
	else
	{
		if (!(*stack_a) || !stack_a)
			return ;
		first_element = *stack_a;
		*stack_a = first_element->next;
		if (*stack_a)
			(*stack_a)->prev = NULL;
		first_element->prev = NULL;
		add_to_stack(stack_b, first_element);
	}
}

void	rotate_stack(t_stack **stack)
{
	t_stack	*first_element;
	t_stack	*last_element;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first_element = *stack;
	last_element = get_last_element(*stack);
	*stack = first_element->next;
	(*stack)->prev = NULL;
	first_element->next = NULL;
	first_element->prev = last_element;
	last_element->next = first_element;
}

void	rrotate_stack(t_stack **stack)
{
	t_stack	*first_element;
	t_stack	*last_element;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first_element = *stack;
	last_element = get_last_element(*stack);
	last_element->prev->next = NULL;
	last_element->prev = NULL;
	last_element->next = first_element;
	first_element->prev = last_element;
	*stack = last_element;
}
