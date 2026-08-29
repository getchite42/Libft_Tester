#include <stdio.h>
#include "libft.h"

void	to_upper(unsigned int i, char *c)
{
	(void)i;
	if (*c >= 'a' && *c <= 'z')
		*c -= 32;
}

void	add_index(unsigned int i, char *c)
{
	*c += i;
}

int	main(void)
{
	char	str1[] = "hello world";
	char	str2[] = "aaaaa";

	printf("Original : %s\n", str1);
	ft_striteri(str1, to_upper);
	printf("Maiúsculas: %s\n\n", str1);

	printf("Original : %s\n", str2);
	ft_striteri(str2, add_index);
	printf("Modificada: %s\n", str2);

	return (0);
}