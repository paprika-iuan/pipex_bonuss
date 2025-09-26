/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/30 14:13:36 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/30 14:13:38 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	t_list	*tmp;
	int		i;

	tmp = lst;
	i = 0;
	while (tmp)
	{
		tmp = tmp->next;
		i++;
	}
	return (i);
}
/*
int	main(void)
{
	t_list	*first;
	t_list	*second;
	t_list	*third;
	int		answ;

	first = ft_lstnew("Primer nodo");
	second = ft_lstnew("Segundo nodo");
	third = ft_lstnew("Tercer nodo");

	first->next = second;
	second->next = third;

	answ = ft_lstsize(first);
	printf("The size of the list is: %d.\n", answ);
	return (0);
}
*/
