#include <stdio.h>

/**
 * main - Entry point
 *
 * Description: alphabet reversed
 *
 * Return: Always 0 (Success)
 *
 */
int main(void)
{
	int i;

	i = 0;
	while (i < 26) 
	{
		putchar('z' - i);
		i++;
	}
	putchar('\n');
	return (0);
}
