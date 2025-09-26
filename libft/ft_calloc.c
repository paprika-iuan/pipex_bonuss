/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jgirbau- <jgirbau-@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/20 16:31:35 by jgirbau-          #+#    #+#             */
/*   Updated: 2025/05/20 16:31:37 by jgirbau-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmeb, size_t size)
{
	unsigned char	*s;
	size_t			total;
	size_t			i;

	i = 0;
	total = nmeb * size;
	s = (unsigned char *)malloc(total);
	if (!s)
		return (NULL);
	while (i < total)
	{
		s[i] = 0;
		i++;
	}
	return ((void *)s);
}
/*
#include "libft.h"
int	main(void)
{
	int	*s;
	int	i;


	printf("-----Let's check ft_calloc-----\n");

	printf("Test 0. Expected: memory initialized to 0.\n");
	s = (int *)calloc(5, sizeof(int));
	printf("Mem location: %p\n", (void *)s);
	i = 0;
	if (!s)
		printf("Allocation failed.\n");
	printf("Contenido de str:");
	while (i < 5)
	{
		printf("%d", s[i]);
		i++;
	}
	printf("\n");
	free (s);

	printf("Test 1. Expected: Null or valid pointer\n");
	s = (int *)calloc(0, 0);
	printf("Answ: %p\n", (void *)s);
	i = 0;
	if (!s)
		printf("Allocation failed.\n");
	printf("Contenido de str:");
	while (i < 0)
	{
		printf("%d", s[i]);
		i++;
	}
	printf("\n");
	free (s);

	printf("Test 2. Expected: Null\n");
	s = (int *)calloc(0, -1);
	printf("Answ: %p\n", (void *)s);
	i = 0;
	if (!s)
		printf("Allocation failed.\n");
	printf("Contenido de str:");
	while (i < 0)
	{
		printf("%d", s[i]);
		i++;
	}
	printf("\n");
	free (s);

	printf("Test 3. Expected: Null\n");
	s = (int *)calloc(-1, 0);
	printf("Answ: %p\n", (void *)s);
	i = 0;
	if (!s)
		printf("Allocation failed.\n");
	printf("Contenido de str:");
	while (i < -1)
	{
		printf("%d", s[i]);
		i++;
	}
	printf("\n");
	free (s);

	printf("Test 4. Expected: valid ptr\n");
	s = (int *)calloc(1, 1);
	printf("Answ: %p\n", (void *)s);
	i = 0;
	if (!s)
		printf("Allocation failed.\n");
	printf("Contenido de str:");
	while (i < 1)
	{
		printf("%d", s[i]);
		i++;
	}
	printf("\n");
	free (s);

	printf("Test 5. Expected: valid ptr\n");
	s = (int *)calloc(10, sizeof(int));
	printf("Answ: %p\n", (void *)s);
	i = 0;
	if (!s)
		printf("Allocation failed.\n");
	printf("Contenido de str:");
	while (i < 10)
	{
		printf("%d", s[i]);
		i++;
	}
	printf("\n");
	free (s);

	printf("Test 6. Expected: valid ptr\n");
	s = (int *)calloc(9, 9);
	printf("Answ: %p\n", (void *)s);
	i = 0;
	if (!s)
		printf("Allocation failed.\n");
	printf("Contenido de str:");
	while (i < 9)
	{
		printf("%d", s[i]);
		i++;
	}
	printf("\n");
	free (s);

	printf("-----End ft_calloc-----\n");

	return (0);
}
*/
