#include <stdio.h>
#include "libft.h"

size_t	my_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	len;

	len = 0;
	while (src[len])
		len++;

	i = 0;
	if (size)
	{
		while (src[i] && i < size - 1)
		{
			dest[i] = src[i];
			i++;
		}
		dest[i] = '\0';
	}
	return (len);
}

int	main(void)
{
	char	dest1[20];
	char	dest2[20];

	
	printf("Teste 1:\n");

	ft_strlcpy(dest1, "Hello", sizeof(dest1));
	my_strlcpy(dest2, "Hello", sizeof(dest2));

	printf("ft_strlcpy: %s\n", dest1);
	printf("strlcpy   : %s\n", dest2);

	printf("\nTeste 2:\n");

	char	a[5];
	char	b[5];

	ft_strlcpy(a, "Hello World", sizeof(a));
	my_strlcpy(b, "Hello World", sizeof(b));

	printf("ft_strlcpy: %s\n", a);
	printf("strlcpy   : %s\n", b);

	printf("\nTeste 3 (size 0):\n");

	char	c[10];

	printf("Retorno ft: %zu\n", ft_strlcpy(c, "42", 0));
	printf("Retorno std: %zu\n", my_strlcpy(c, "42", 0));

	printf("\nTeste 4 (size 0 e s1 == NULL):\n");

	printf("Retorno ft: %zu\n", ft_strlcpy(NULL, "42", 0));
	printf("Retorno std: %zu\n", my_strlcpy(NULL, "42", 0));

	return (0);
}