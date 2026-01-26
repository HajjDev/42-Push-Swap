/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cel-hajj <cel-hajj@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 19:12:28 by cel-hajj          #+#    #+#             */
/*   Updated: 2026/01/26 21:59:43 by cel-hajj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*stack_a;
	t_stack	*stack_b;

	if (argc < 2)
		return (1);
	stack_a = NULL;
	stack_b = NULL;
	if (!parse_arguments_and_fill(argv, &stack_a))
		return (free_and_error(stack_a, stack_b));
	if (stack_a)
	{
		push_swap(&stack_a, &stack_b);
		free_stack(&stack_a);
	}
	return (0);
}
