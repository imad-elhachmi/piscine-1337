/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imel-hac <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/01 20:34:05 by imel-hac          #+#    #+#             */
/*   Updated: 2026/08/02 10:56:58 by imel-hac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
//#include <stdio.h>
char*ft_convert_base2(int nb, char *base_to);

int	ft_isspace(char c)
{
	return (c == 32 || (9 <= c && c <= 13));
}

int	ft_check_base(char *base)
{
	int	i;
	int	j;

	i = 0;
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-' || ft_isspace(base[i]))
			return (0);
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	ft_get_idx(char c, char *base_from)
{
	int	n;

	n = 0;
	while (base_from[n])
	{
		if (base_from[n] == c)
			return (n);
		n++;
	}
	return (-1);
}

int	ft_atoi_base(char *nbr, char *base_from, int len_base_from)
{
	int	res;
	int	sign;
	int	i;
	int	idx;

	i = 0;
	while (ft_isspace(nbr[i]))
		i++;
	sign = 1;
	while (nbr[i] == '-' || nbr[i] == '+')
	{
		if (nbr[i] == '-')
			sign *= -1;
		i++;
	}
	res = 0;
	while (nbr[i])
	{
		idx = ft_get_idx(nbr[i], base_from);
		if (idx == -1)
			break ;
		res = (res * len_base_from) + idx;
		i++;
	}
	return (res * sign);
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	int	len_base_from;
	int	len_base_to;
	int	nb;

	len_base_from = 0;
	while (base_from[len_base_from])
		++len_base_from;
	len_base_to = 0;
	while (base_to[len_base_to])
		len_base_to++;
	if (len_base_to < 2 || len_base_from < 2)
		return (NULL);
	if (!ft_check_base(base_from) || !ft_check_base(base_to))
		return (NULL);
	nb = ft_atoi_base(nbr, base_from, len_base_from);
	return (ft_convert_base2(nb, base_to));
}
/*
int	main()
{
	printf("%s",ft_convert_base("11111111","01","0123456789ABCDEF"));
	return (0);
}*/
