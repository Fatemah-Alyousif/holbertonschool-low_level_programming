#include <stdio.h>

/**
 * main - Entry point
 *
 * descripion: print lowercase alphabet then uppercase
 *
 * return: always 0 (sucess)
 */
int main(void)
{
	int i;

	i = 0;
	while (i < 26)
	{
		putchar('a' + i);
		i++;
	}
        i = 0;
        while (i < 26)
	{
	        putchar('A' + i);
		i++;
	}
	putchar('\n');
        return (0);
}

