/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imel-hac <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/19 14:19:40 by imel-hac          #+#    #+#             */
/*   Updated: 2026/07/21 10:19:36 by imel-hac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_str_is_uppercase(char *str)
{
	int	n;

	n = 0;
	while (str[n])
	{
		if (!('A' <= str[n] && str[n] <= 'Z'))
			return (0);
		n++;
	}
	return (1);
}
/*
int	main()
{
	printf("%d\n",ft_str_is_uppercase("ABCDEFGH"));
	printf("%d\n",ft_str_is_uppercase("ABCDE FGH"));
	printf("%d\n",ft_str_is_uppercase("ABCDEFaH"));
	printf("%d\n",ft_str_is_uppercase("ABCD2EFGH"));
}*/
