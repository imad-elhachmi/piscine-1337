/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imel-hac <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/01 21:23:11 by imel-hac          #+#    #+#             */
/*   Updated: 2026/08/03 13:23:54 by imel-hac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_lenbr(long nb, int len_base_to)
{
	int	len_num;

	len_num = 0;
	if (nb == 0)
		return (1);
	if (nb < 0)
	{
		len_num = 1;
		nb = -nb;
	}
	while (nb > 0)
	{
		len_num++;
		nb /= len_base_to;
	}
	return (len_num);
}

void	ft_fill_nbr(long n, char *p, char *base_to, int len_num)
{
	int	len_base;
	int	i;

	len_base = 0;
	while (base_to[len_base])
		len_base++;
	if (n == 0)
	{
		p[0] = base_to[0];
		return ;
	}
	if (n < 0)
	{
		*p = '-';
		n = -n;
	}
	i = len_num;
	while (n > 0)
	{
		p[--i] = base_to[n % len_base];
		n /= len_base;
	}
}

char	*ft_convert_base2(int nb, char *base_to)
{
	long	n;
	int		len_base_to;
	int		len_num;
	char	*p;

	n = nb;
	len_base_to = 0;
	while (base_to[len_base_to])
		len_base_to++;
	len_num = ft_lenbr(n, len_base_to);
	p = malloc((len_num + 1) * sizeof(char));
	if (p == NULL)
		return (NULL);
	p[len_num] = '\0';
	ft_fill_nbr(n, p, base_to, len_num);
	return (p);
}
