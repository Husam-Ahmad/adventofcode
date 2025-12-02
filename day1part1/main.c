#include "get_next_line.h"

int	valueofstart(int start)
{
	if (start >= 100)
		start = (0 + (start - 100));
	else if (start < 0)
		start = (100 - (start * -1));
	return (start);
}

int	main()
{
	int		fd;
	char	*line;
	int		start;
	int		zeros;

	fd = open("input.txt", O_RDONLY);
	start = 50;
	zeros = 0;
	while ((line = get_next_line(fd)) != NULL)
	{
		if (line[0] == 'R')
		{
			start += atoi(line + 1);
			while(0 > start || start >= 100)
				start = valueofstart(start);
		}
		else if (line[0] == 'L')
		{
			start -= atoi(line + 1);
			while(0 > start || start >= 100)
				start = valueofstart(start);
		}
		if (start == 0)
			zeros++;
		printf("Current Position: %d\n", start);
		free(line);
	}
	printf("password: %d\n", zeros);
	return 0;
}
