/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cel-hajj <cel-hajj@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 20:41:02 by cel-hajj          #+#    #+#             */
/*   Updated: 2026/01/26 20:33:58 by cel-hajj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*create_element(int cost, int index, int value)
{
	t_stack	*new_element;

	new_element = (t_stack *)malloc(sizeof(t_stack));
	if (!new_element)
		return (NULL);
	new_element->cost = cost;
	new_element->index = index;
	new_element->next = NULL;
	new_element->value = value;
	new_element->target = NULL;
	new_element->prev = NULL;
	return (new_element);
}

t_stack	*add_to_stack(t_stack **stack, t_stack *element)
{
	t_stack	*current_stack;

	current_stack = *stack;
	element->next = current_stack;
	if (*stack)
		(*stack)->prev = element;
	*stack = element;
	return (*stack);
}

t_stack	*get_last_element(t_stack *stack)
{
	while (stack->next)
		stack = stack->next;
	return (stack);
}

int	check_stack_duplicates(t_stack *stack)
{
	t_stack	*rest;

	if (!stack)
		return (0);
	while (stack)
	{
		rest = stack->next;
		while (rest)
		{
			if (rest->value == stack->value)
				return (1);
			rest = rest->next;
		}
		stack = stack->next;
	}
	return (0);
}

int	get_stack_size(t_stack *stack)
{
	int	length;

	length = 0;
	while (stack)
	{
		stack = stack->next;
		length++;
	}
	return (length);
}
