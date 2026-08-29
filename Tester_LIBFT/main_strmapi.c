#include <stdio.h>
#include <stdlib.h>
#include "libft.h"

char	to_upper(unsigned int i, char c)
{
	(void)i;
	if (c >= 'a' && c <= 'z')
		c -= 32;
	return (c);
}

char	add_index(unsigned int i, char c)
{
	return (c + i);
}

int	main(void)
{
	char	*result;

	result = ft_strmapi("hello world", to_upper);

	if (!result)
		return (1);

	printf("Original: %s\n", "hello world");
	printf("Resultado: %s\n", result);

	free(result);

	printf("\n----------------\n");

	result = ft_strmapi("aaaaa", add_index);

	if (!result)
		return (1);

	printf("Original: %s\n", "aaaaa");
	printf("Resultado: %s\n", result);

	free(result);

	return (0);
}