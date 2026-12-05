/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 13:37:53 by sajabran          #+#    #+#             */
/*   Updated: 2026/11/05 20:06:19 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdarg.h>
# include <unistd.h>

int		ft_printf(const char *format, ...);
int		ft_putchar(char c);
int		ft_putnbr(int n);
int		ft_puthex(unsigned int nb, char *base);
int		parser(const char *s, va_list ap);
int		ft_putstr(const char *s);
char	*ft_checkbase(char c);
int		ft_putpointer(void *ptr);
int		ft_putunsigned(unsigned int n);
int		ft_putfloat(double number);
int		ft_checkfailure(int *count, int ret);
#endif
