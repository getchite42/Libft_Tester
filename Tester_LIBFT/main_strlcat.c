#include <stdio.h>
#include <string.h>
#include "libft.h"

static size_t	my_strlcat(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	while (i < size && dest[i])
		i++;
	while (src[j])
		j++;
	if (i == size)
		return (size + j);
	j = 0;
	while (src[j] && i + j + 1 < size)
	{
		dest[i + j] = src[j];
		j++;
	}
	dest[i + j] = '\0';
	return (i + j + strlen(src + j));
}

static void	test(char *dest, char *src, size_t size)
{
	char	dest1[50];
	char	dest2[50];
	size_t	ret_ft;
	size_t	ret_std;

	strcpy(dest1, dest);
	strcpy(dest2, dest);

	ret_ft = ft_strlcat(dest1, src, size);
	ret_std = my_strlcat(dest2, src, size);

	printf("dest: \"%s\" | src: \"%s\" | size: %zu\n",
		dest, src, size);

	printf("ft_strlcat: \"%s\" -> %zu\n", dest1, ret_ft);
	printf("my_strlcat: \"%s\" -> %zu\n", dest2, ret_std);

	printf("Resultado: %s\n\n",
		(ret_ft == ret_std && strcmp(dest1, dest2) == 0)
		? "OK" : "KO");
}

int	main(void)
{
	test("Hello ", "World", 20);
	test("Hello ", "World", 10);
	test("Hello ", "World", 6);
	test("", "ABC", 5);
	test("ABC", "", 5);
	test("ABC", "XYZ", 0);
	test("ABC", "XYZ", 2);

	printf("Teste NULL:\n");

	if (ft_strlcat(NULL, "abc", 5) == 0)
		printf("dest NULL tratado\n");

	if (ft_strlcat("abc", NULL, 5) == 0)
		printf("src NULL tratado\n");

	return (0);
}