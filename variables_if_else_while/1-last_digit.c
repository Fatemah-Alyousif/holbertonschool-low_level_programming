#include <stdlib.h>
#include <stdio.h>
#include <time.h>

/*this program wilprint the last digit of the number stored
 * if the number is greater than 5 or less than 5 or equals 0
 * followed by new line
*/

int main(void)
{
	int n;
	int last;
 
	srand(time(0));
	n = rand() - RAND_MAX / 2;
	last = n % 10;

	if (last > 5)
		printf("Last digit of %d is %d and is greater than 5\n", n, last);
	else if (last < 6 && last !=  0) 
		printf("Last digit of %d is %d and is less than 6 and not 0\n", n, last);
	else
		printf("last digit of %d is %d and is 0\n", n, last);
	return(0);
}
