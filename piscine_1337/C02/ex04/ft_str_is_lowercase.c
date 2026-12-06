/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imel-hac <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/19 14:04:30 by imel-hac          #+#    #+#             */
/*   Updated: 2026/07/21 10:17:01 by imel-hac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_str_is_lowercase(char *str)
{
	int	j;

	j = 0;
	while (str[j])
	{
		if (!('a' <= str[j] && str[j] <= 'z'))
			return (0);
		j++;
	}
	return (1);
}
/*
int	main(void)
{
	printf("%d\n",ft_str_is_lowercase("futureisloading"));
	printf("%d\n",ft_str_is_lowercase("futurei sloading"));
	printf("%d\n",ft_str_is_lowercase("futureis9oading"));
	printf("%d\n",ft_str_is_lowercase("futureislMOoading"));
}*/
