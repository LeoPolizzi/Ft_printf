/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lpolizzi <lpolizzi@student.42nice.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/16 23:22:28 by lpolizzi          #+#    #+#             */
/*   Updated: 2024/10/17 13:25:52 by lpolizzi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <stdint.h>

typedef struct s_flags
{
	bool	left_align;
	bool	zero_padding;
	bool	space;
	bool	plus_sign;
	bool	alternate_form;
	bool	precision;
	int		width;
	int		precision_value;
}			t_flags;

int			ft_printf(const char *str, ...);

#endif
