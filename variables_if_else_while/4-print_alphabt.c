#include <stdio.h>

/**
 * main - Entry point
 *
 * Description: all lower case except q and e
 *
 * Return: Always 0 (Success)
 */
int main(void)
{
	int i;
	char c;

	i = 0;
	while (i < 26)
	{
		c = 'a' + i;
		if (c != 'q' && c != 'e')
		{
			putchar(c);
		}
		i++;
	}
	putchar('\n');
	return (0);
}
