/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   argument_parsing.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cel-hajj <cel-hajj@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 19:16:34 by cel-hajj          #+#    #+#             */
/*   Updated: 2026/01/25 23:14:24 by cel-hajj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	valid_number_list(char *numbers_list, t_stack **stack_a)
{
	char	**splitted_numbers;
	t_stack	*element_to_add;
	int		i;
	int		error;

	splitted_numbers = ft_split(numbers_list, ' ');
	if (!splitted_numbers)
		return (0);
	error = 0;
	i = ft_arraysize(splitted_numbers) - 1;
	while (i > -1)
	{
		ft_atol_and_error(splitted_numbers[i], &error);
		if (error)
			return (free_all(splitted_numbers, stack_a));
		element_to_add = create_element(0, 0, ft_atoi(splitted_numbers[i]));
		if (!element_to_add)
			return (free_all(splitted_numbers, stack_a));
		add_to_stack(stack_a, element_to_add);
		i--;
	}
	if (check_stack_duplicates(*stack_a))
		return (free_all(splitted_numbers, stack_a));
	ft_free_array(splitted_numbers);
	return (1);
}

int	parse_arguments_and_fill(char **numbers, t_stack **stack_a)
{
	int	i;

	i = ft_arraysize(numbers) - 1;
	while (i > 0)
	{
		if (!valid_number_list(numbers[i], stack_a))
			return (0);
		i--;
	}
	return (1);
}
