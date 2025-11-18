/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aareslan <aareslan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 19:22:00 by aareslan          #+#    #+#             */
/*   Updated: 2025/05/23 14:53:23 by aareslan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	c;
	size_t	n_len;
	char	*huge;

	i = 0;
	huge = (char *)big;
	n_len = ft_strlen(little);
	if (n_len == 0 || big == little)
		return (huge);
	while (huge[i] != '\0' && i < len)
	{
		c = 0;
		while (huge[i + c] != '\0' && little[c] != '\0'
			&& huge[i + c] == little[c] && i + c < len)
			c++;
		if (c == n_len)
			return (huge + i);
		i++;
	}
	return (0);
}
