/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cel-hajj <cel-hajj@student.42belgium.be    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 12:26:48 by cel-hajj          #+#    #+#             */
/*   Updated: 2026/01/27 12:32:52 by cel-hajj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

/* ************* */
/* Packages Used */
/* ************* */

# include "push_swap.h"

/* *************** */
/* Bonus Functions */
/* *************** */

int	checker_free(t_stack **stack_a, t_stack **stack_b, t_list *ops, int err);

#endif