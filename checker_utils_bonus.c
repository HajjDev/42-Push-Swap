/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_utils_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cel-hajj <cel-hajj@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 12:24:23 by cel-hajj          #+#    #+#             */
/*   Updated: 2026/01/27 12:36:21 by cel-hajj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static void	delete_content(void *node)
{
	free(node);
}

int	checker_free(t_stack **stack_a, t_stack **stack_b, t_list *ops, int err)
{
	if (err)
	{
		free_and_error(*stack_a, *stack_b);
		ft_lstclear(&ops, &delete_content);
		return (1);
	}
	free_stack(stack_a);
	free_stack(stack_b);
	ft_lstclear(&ops, *delete_content);
	return (0);
}
