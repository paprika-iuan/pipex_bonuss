/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/30 15:03:51 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/30 15:03:54 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	if (!lst || !del)
		return ;
	del(lst->content);
	free(lst);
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

	ft_lstdelone(second, del_noop);
	first->next = third;

	tmp = first;
	while (tmp)
	{
		printf("%s\n", (char *)tmp->content);
		tmp = tmp->next;
	}
	free (first);
	free (third);
	return (0);
}
*/
