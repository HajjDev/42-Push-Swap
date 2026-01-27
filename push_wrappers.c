/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_wrappers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cel-hajj <cel-hajj@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 21:05:55 by cel-hajj          #+#    #+#             */
/*   Updated: 2026/01/27 11:56:10 by cel-hajj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	pa(t_stack **stack_a, t_stack **stack_b, int print)
{
	push_stack(stack_a, stack_b, "pa");
	if (print)
		ft_putstr_fd("pa\n", 1);
	return (1);
}

int	pb(t_stack **stack_a, t_stack **stack_b, int print)
{
	push_stack(stack_a, stack_b, "pb");
	if (print)
		ft_putstr_fd("pb\n", 1);
	return (1);
}
