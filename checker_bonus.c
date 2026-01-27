/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cel-hajj <cel-hajj@student.42belgium.be>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 11:14:58 by cel-hajj          #+#    #+#             */
/*   Updated: 2026/01/27 16:35:23 by cel-hajj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static void	sorted_check(t_stack **stack_a, t_stack **stack_b)
{
	if (is_stack_sorted(stack_a) && !(*stack_b))
		ft_putstr_fd("OK\n", 1);
	else
		ft_putstr_fd("KO\n", 1);
}

static int	valid_op(t_stack **stack_a, t_stack **stack_b, char *op)
{
	if (!ft_strncmp(op, "sa\n", 3) && op[3] == '\0')
		return (sa(stack_a, 0));
	else if (!ft_strncmp(op, "sb\n", 3) && op[3] == '\0')
		return (sb(stack_b, 0));
	else if (!ft_strncmp(op, "ss\n", 3) && op[3] == '\0')
		return (ss(stack_a, stack_b, 0));
	else if (!ft_strncmp(op, "pa\n", 3) && op[3] == '\0')
		return (pa(stack_a, stack_b, 0));
	else if (!ft_strncmp(op, "pb\n", 3) && op[3] == '\0')
		return (pb(stack_a, stack_b, 0));
	else if (!ft_strncmp(op, "ra\n", 3) && op[3] == '\0')
		return (ra(stack_a, 0));
	else if (!ft_strncmp(op, "rb\n", 3) && op[3] == '\0')
		return (rb(stack_b, 0));
	else if (!ft_strncmp(op, "rr\n", 3) && op[3] == '\0')
		return (rr(stack_a, stack_b, 0));
	else if (!ft_strncmp(op, "rra\n", 4) && op[4] == '\0')
		return (rra(stack_a, 0));
	else if (!ft_strncmp(op, "rrb\n", 4) && op[4] == '\0')
		return (rrb(stack_b, 0));
	else if (!ft_strncmp(op, "rrr\n", 4) && op[4] == '\0')
		return (rrr(stack_a, stack_b, 0));
	return (0);
}

static int	perform_check(t_stack **stack_a, t_stack **stack_b, t_list *ops)
{
	t_list	*current_op;

	current_op = ops;
	while (current_op)
	{
		if (!valid_op(stack_a, stack_b, current_op->content))
			return (checker_free(stack_a, stack_b, ops, 1));
		current_op = current_op->next;
	}
	sorted_check(stack_a, stack_b);
	return (checker_free(stack_a, stack_b, ops, 0));
}

static int	added_to_list(t_list **operations, char *current_op)
{
	t_list	*element_to_add;

	element_to_add = ft_lstnew(current_op);
	if (!element_to_add)
	{
		free(current_op);
		return (0);
	}
	ft_lstadd_back(operations, element_to_add);
	return (1);
}

int	main(int argc, char **argv)
{
	t_stack	*stack_a;
	t_stack	*stack_b;
	t_list	*operations;
	char	*current_op;

	stack_a = NULL;
	stack_b = NULL;
	operations = NULL;
	if (argc < 2)
		return (0);
	if (!parse_arguments_and_fill(argv, &stack_a))
		return (free_and_error(stack_a, stack_b));
	if (stack_a)
	{
		current_op = get_next_line(0);
		while (current_op)
		{
			if (!added_to_list(&operations, current_op))
				return (checker_free(&stack_a, &stack_b, operations, 1));
			current_op = get_next_line(0);
		}
		return (perform_check(&stack_a, &stack_b, operations));
	}
	return (0);
}
