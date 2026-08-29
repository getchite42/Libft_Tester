#include <stdio.h>
#include <stdlib.h>
#include "libft.h"

int	main(void)
{
	char	*copy;

	copy = ft_strdup("Hello, World!");
	if (!copy)
		return (1);

	printf("Original : %s\n", "Hello, World!");
	printf("Cópia    : %s\n", copy);

	free(copy);

	printf("\n-----------------\n");

	copy = ft_strdup("");
	if (!copy)
		return (1);

	printf("String vazia: \"%s\"\n", copy);

	free(copy);

	printf("\n-----------------\n");

	copy = ft_strdup("42 Lisboa");
	if (!copy)
		return (1);

	printf("Original : %s\n", "42 Lisboa");
	printf("Cópia    : %s\n", copy);

	free(copy);

	return (0);
}