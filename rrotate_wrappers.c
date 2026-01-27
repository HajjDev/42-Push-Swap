/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrotate_wrappers.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cel-hajj <cel-hajj@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 21:05:50 by cel-hajj          #+#    #+#             */
/*   Updated: 2026/01/27 11:56:50 by cel-hajj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	rra(t_stack **stack_a, int print)
{
	rrotate_stack(stack_a);
	if (print)
		ft_putstr_fd("rra\n", 1);
	return (1);
}

int	rrb(t_stack **stack_b, int print)
{
	rrotate_stack(stack_b);
	if (print)
		ft_putstr_fd("rrb\n", 1);
	return (1);
}

int	rrr(t_stack **stack_a, t_stack **stack_b, int print)
{
	rrotate_stack(stack_a);
	rrotate_stack(stack_b);
	if (print)
		ft_putstr_fd("rrr\n", 1);
	return (1);
}
