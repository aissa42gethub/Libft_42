/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaissa <aaissa@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/22 14:33:13 by aaissa            #+#    #+#             */
/*   Updated: 2024/11/26 11:14:22 by aaissa           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	t_list	*ptr_lst;

	if (!lst)
		return (NULL);
	ptr_lst = lst;
	while (ptr_lst->next)
		ptr_lst = ptr_lst->next;
	return (ptr_lst);
}
