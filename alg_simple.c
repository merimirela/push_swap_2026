/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   alg_simple.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcampos <gcampos@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:48:54 by meivanov          #+#    #+#             */
/*   Updated: 2026/12/08 13:59:14 by gcampos          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//0(n²)

// the ideia is search for the number with the lower index (turk alghorythm from project ive done) move it to top of stack a and push to b, when finished to push all a to b, we push all to stack a