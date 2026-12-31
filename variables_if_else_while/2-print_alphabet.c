#include <stdio.h>

/**
 * main -Entry point
 *print alphabet
 * Return always 0 = success
*/
int main(void)
{
	int i;
	i = 0;
	while (i < 26)
	{
		putchar('a' + i);
		putchar('\n');
		i++;
	}
	return (0);
}
