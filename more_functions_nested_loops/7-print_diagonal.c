#include "main.h"

/**
 * print_diagonal - draws a diagonal line in the terminal
 * @n: the number of times to print the character \
 *
 * Return: nothing
 */
void print_diagonal(int n)
{
	int line;
	int space;

	for (line = 0; line < n; line++)
	{
		for (space = 0; space < line; space++)
			_putchar(' ');

		_putchar('\\');
		_putchar('\n');
	}

	if (n <= 0)
		_putchar('\n');
}
