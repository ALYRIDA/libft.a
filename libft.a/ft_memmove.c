/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aareslan <aareslan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/19 19:28:47 by aareslan          #+#    #+#             */
/*   Updated: 2025/05/26 15:22:25 by aareslan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*dst;
	const unsigned char	*sorc;

	dst = (unsigned char *)dest;
	sorc = (const unsigned char *)src;
	if (!dest && !src)
		return (NULL);
	if (dst > sorc)
	{
		i = n;
		while (i-- > 0)
			dst[i] = sorc[i];
	}
	else
	{
		i = 0;
		while (i < n)
		{
			dst[i] = sorc[i];
			i++;
		}
	}
	return (dest);
}

/*int	main(void)
{
	const char	s[] = "Start stop";

	printf("%s", (char *)ft_memmove(s, &s[6], 10));
	return (0);
}
*/