#include "main.h"

/**
 * times_table - prints the 9 times table, starting with 0
 *
 * Return: nothing
 */
void times_table(void)
{
	int row;
	int col;
	int product;

	for (row = 0; row < 10; row++)
	{
		_putchar('0');

		for (col = 1; col < 10; col++)
		{
			product = row * col;
			_putchar(',');
			_putchar(' ');

			if (product < 10)
				_putchar(' ');
			else
				_putchar((product / 10) + '0');

			_putchar((product % 10) + '0');
		}

		_putchar('\n');
	}
}
