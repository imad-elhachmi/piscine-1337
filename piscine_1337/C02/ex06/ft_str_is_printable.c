/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imel-hac <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/19 14:52:29 by imel-hac          #+#    #+#             */
/*   Updated: 2026/07/21 10:22:09 by imel-hac         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_str_is_printable(char *str)
{
	int	j;

	j = 0;
	while (str[j])
	{
		if (!(32 <= str[j] && str[j] <= 126))
			return (0);
		j++;
	}
	return (1);
}
/*
int	main(void)
{
	printf("%d\n",ft_str_is_printable("siy3<F8><F7>ideuwgy7y"));
	printf("%d\n",ft_str_is_printable("siy3<F8><F7>id\tgy7y"));
	printf("%d\n",ft_str_is_printable("siy3<F8><F\n7>ideuwgy7y"));
}*/
