/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aareslan <aareslan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 21:39:51 by aareslan          #+#    #+#             */
/*   Updated: 2025/05/22 19:57:51 by aareslan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	size_t			i;
	unsigned char	*tem;

	i = 0;
	tem = (unsigned char *)s;
	while (i < n)
	{
		tem[i] = '\0';
		i++;
	}
}

/*int	main(void)
{
	char	s[] = "HELLO";
	size_t	i = 0;

	ft_bzero(s, 1);
	while (i <= 4)
	{
		if (s[i] == '\0')
			printf("\\0");
		else
			printf("%c", s[i]);
		i++;
	}
}*/
