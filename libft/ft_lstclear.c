/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/30 15:12:32 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/30 15:12:34 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*tmp;

	while (*lst)
	{
		tmp = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = tmp;
	}
	*lst = NULL;
}
/*
void	del_noop(void *content)
{
	(void)content;
}

int	main(void)
{
	t_list	*first;
	t_list	*second;
	t_list	*third;
	t_list	*tmp;

	first = ft_lstnew("Primer nodo");
	second = ft_lstnew("Segundo nodo");
	third = ft_lstnew("Tercer nodo");

	first->next = second;
	second->next = third;
	ft_lstclear(&first, del_noop);
	tmp = first;
	while (tmp)
	{
		if (tmp == NULL)
		{
			printf("This is empty bruh.");
			tmp = tmp->next;
		}
	}
	return (0);
}
*/
