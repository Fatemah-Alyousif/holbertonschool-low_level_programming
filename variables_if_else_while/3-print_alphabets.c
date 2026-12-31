#include <stdio.h>

/**
 * main - Entry point
 *
 * Descripion: print lowercase alphabet then uppercase
 *
 * return: Alwaays 0 (Sucess)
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
