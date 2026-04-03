/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aaissa <aaissa@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/22 14:30:45 by aaissa            #+#    #+#             */
/*   Updated: 2024/11/26 11:15:21 by aaissa           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	t_list	*ptr_lst;
	int		size;

	ptr_lst = lst;
	size = 0;
	while (ptr_lst)
	{
		ptr_lst = ptr_lst->next;
		size++;
	}
	return (size);
}
