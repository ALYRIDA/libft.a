/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aareslan <aareslan@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/21 10:44:19 by aareslan          #+#    #+#             */
/*   Updated: 2025/05/23 14:30:08 by aareslan         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*mem;

	mem = (t_list *)malloc(sizeof(t_list));
	if (!mem)
		return (NULL);
	mem->content = content;
	mem->next = NULL;
	return (mem);
}
