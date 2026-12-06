/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imel-hac <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/25 14:58:55 by imel-hac          #+#    #+#             */
/*   Updated: 2026/07/26 09:29:23 by imel-hac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
int	ft_isspace(int a)
{
	return ((9 <= a && a <= 13) || (a == 32));
}

int	ft_check_base(char *base)
{
	int	i;
	int	j;

	i = 0;
	while (base[i])
	{
		if (base[i] == '-' || base[i] == '+' || ft_isspace(base[i]))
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

int	ft_get_idx(char c, char *base)
{
	int	n;

	n = 0;
	while (base[n])
	{
		if (base[n] == c)
			return (n);
		n++;
	}
	return (-1);
}

int	ft_convert_base(char *str, char *base, int base_len)
{
	int	index;
	int	res;

	res = 0;
	while (*str)
	{
		index = ft_get_idx(*str, base);
		if (index == -1)
			break ;
		res = (res * base_len) + index;
		str++;
	}
	return (res);
}

int	ft_atoi_base(char *str, char *base)
{
	int	base_len;
	int	i;
	int	sign;

	base_len = 0 ;
	while (base[base_len])
		base_len++;
	if (base_len < 2 || !ft_check_base(base))
		return (0);
	i = 0;
	while (ft_isspace(str[i]))
		i++;
	sign = 1;
	while ((str[i] == '+' || str[i] == '-'))
	{
		if (str[i] == '-')
			sign = -sign;
		i++;
	}
	return (ft_convert_base(&str[i], base, base_len) * sign);
}
/*
int	main()
{
	printf("%d\n",ft_atoi_base("FF","0123456789ABCDEF"));

}*/
