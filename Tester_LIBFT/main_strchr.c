#include <stdio.h>
#include "libft.h"

int	main(void)
{
	char	*str;
	char	*ptr;

	str = "Hello, World!";

	ptr = ft_strchr(str, 'H');
	printf("Procurando 'H': %s\n", ptr);

	ptr = ft_strchr(str, 'W');
	printf("Procurando 'W': %s\n", ptr);

	ptr = ft_strchr(str, 'o');
	printf("Procurando 'o': %s\n", ptr);

	ptr = ft_strchr(str, '!');
	printf("Procurando '!': %s\n", ptr);

	ptr = ft_strchr(str, '\0');
	printf("Procurando '\\0': \"%s\"\n", ptr);

	ptr = ft_strchr(str, 'x');
	if (ptr == NULL)
		printf("Procurando 'x': NULL\n");
	else
		printf("%s\n", ptr);

	return (0);
}