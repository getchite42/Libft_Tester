#include <stdio.h>
#include <stdlib.h>
#include "libft.h"

int	main(void)
{
	char	*str;

	str = ft_strjoin("Hello", " World!");
	printf("%s\n", str);
	free(str);

	str = ft_strjoin("", "");
	printf("\"%s\"\n", str);
	free(str);

	str = ft_strjoin("42", "");
	printf("%s\n", str);
	free(str);

	str = ft_strjoin("", "Lisboa");
	printf("%s\n", str);
	free(str);

	str = ft_strjoin("Lib", "ft");
	printf("%s\n", str);
	free(str);

	return (0);
}