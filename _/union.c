#include <unistd.h>

int seen(char *s, char c, int end)
{
	int i;
	i = 0;
	while(i < end)
	{
		if (s[i] == c)
			return (1);
		i++;
	}
	return (0);
}

int main(int argc, char **argv)
{
	int i;
	int j;

	if (argc == 3)
	{
		i = 0;
		while(argv[1][i])
		{
			if (!seen(argv[1], argv[1][i], i))
				write (1, &argv[1][i], 1);
			i++;
		}

		j = 0;
		while(argv[2][j])
		{
			if (!seen(argv[2], argv[2][j], j) && !seen(argv[1], argv[2][j], i))
				write (1, &argv[2][j], 1);
			j++;
		}
	}
	write (1, "\n", 1);
	return (0);
}