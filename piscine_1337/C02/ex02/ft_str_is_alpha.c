/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imel-hac <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/19 12:41:52 by imel-hac          #+#    #+#             */
/*   Updated: 2026/07/21 10:11:31 by imel-hac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_str_is_alpha(char *str)
{
	int	a;

	a = 0;
	while (str[a])
	{
		if (!('a' <= str[a] && str[a] <= 'z'))
			if (!('A' <= str[a] && str[a] <= 'Z'))
				return (0);
		a++;
	}
	return (1);
}
/*
int	main(void)
{
	printf("%d\n",ft_str_is_alpha("futureisloadiJHUng"));
	printf("%d\n",ft_str_is_alpha("futureisl oading"));
}*/
