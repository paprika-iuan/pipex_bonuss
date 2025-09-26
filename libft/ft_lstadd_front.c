/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/30 13:12:19 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/30 13:12:48 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	new->next = *lst;
	*lst = new;
}
/*
int	main(void)
{
	t_list	*og;
	t_list	*new;
	t_list	*tmp;

	og = ft_lstnew("This is the original node.");
	new = ft_lstnew("This is the added node");
	ft_lstadd_front(&og, new);
	tmp = og;
	while (tmp)
	{
		printf("%s\n", (char *)tmp->content);
		tmp = tmp->next;
	}
	free (og);
	return (0);
}
*/
