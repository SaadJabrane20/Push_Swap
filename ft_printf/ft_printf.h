/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sajabran <sajabran@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/28 13:37:53 by sajabran          #+#    #+#             */
/*   Updated: 2026/12/06 15:12:51 by sajabran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdarg.h>
# include <unistd.h>

int		ft_printf(int fd, const char *format, ...);
int		ft_putchar(int fd, char c);
int		ft_putnbr(int fd, int n);
int		ft_puthex(int fd, unsigned int nb, char *base);
int		parser(int fd, const char *s, va_list ap);
int		ft_putstr(int fd, const char *s);
char	*ft_checkbase(char c);
int		ft_putpointer(int fd, void *ptr);
int		ft_putunsigned(int fd, unsigned int n);
int		ft_putfloat(int fd, double number);
int		ft_checkfailure(int *count, int ret);
#endif
