/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_wrappers.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cel-hajj <cel-hajj@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 21:05:46 by cel-hajj          #+#    #+#             */
/*   Updated: 2026/01/27 11:57:09 by cel-hajj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	sa(t_stack **stack_a, int print)
{
	swap_stack(stack_a);
	if (print)
		ft_putstr_fd("sa\n", 1);
	return (1);
}

int	sb(t_stack **stack_b, int print)
{
	swap_stack(stack_b);
	if (print)
		ft_putstr_fd("sb\n", 1);
	return (1);
}

int	ss(t_stack **stack_a, t_stack **stack_b, int print)
{
	swap_stack(stack_a);
	swap_stack(stack_b);
	if (print)
		ft_putstr_fd("ss\n", 1);
	return (1);
}
