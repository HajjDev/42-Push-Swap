/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cel-hajj <cel-hajj@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 19:04:23 by cel-hajj          #+#    #+#             */
/*   Updated: 2026/01/25 23:57:44 by cel-hajj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

/* ************* */
/* Packages Used */
/* ************* */

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
# include "libft.h"

/* ******************** */
/* Main Stack Structure */
/* ******************** */

typedef struct s_stack
{
	int				value;
	int				index;
	int				cost;
	struct s_stack	*target;
	struct s_stack	*next;
	struct s_stack	*prev;
}	t_stack;

/* *********************** */
/* Parsing Input Functions */
/* *********************** */

int		parse_arguments_and_fill(char **numbers, t_stack **stack_a);

/* *************************** */
/* Memory Management Functions */
/* *************************** */

int		free_and_error(t_stack *stack_a, t_stack *stack_b);
void	free_stack(t_stack **stack);
int		free_all(char **array, t_stack **stack);

/* *********** */
/* Stack Utils */
/* *********** */

t_stack	*create_element(int cost, int index, int value);
t_stack	*add_to_stack(t_stack **stack, t_stack *element);
int		check_stack_duplicates(t_stack *stack);
t_stack	*get_last_element(t_stack *stack);

/* **************** */
/* Stack operations */
/* **************** */

void	swap_stack(t_stack **stack);
void	push_stack(t_stack **stack_a, t_stack **stack_b, char *target_stack);
void	rotate_stack(t_stack **stack);
void	rrotate_stack(t_stack **stack);

#endif