/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_wrappers.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cel-hajj <cel-hajj@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 21:05:52 by cel-hajj          #+#    #+#             */
/*   Updated: 2026/01/27 11:56:27 by cel-hajj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ra(t_stack **stack_a, int print)
{
	rotate_stack(stack_a);
	if (print)
		ft_putstr_fd("ra\n", 1);
	return (1);
}

int	rb(t_stack **stack_b, int print)
{
	rotate_stack(stack_b);
	if (print)
		ft_putstr_fd("rb\n", 1);
	return (1);
}

int	rr(t_stack **stack_a, t_stack **stack_b, int print)
{
	rotate_stack(stack_a);
	rotate_stack(stack_b);
	if (print)
		ft_putstr_fd("rr\n", 1);
	return (1);
}
