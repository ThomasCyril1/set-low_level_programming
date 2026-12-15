#include "main.h"

/**
 * main - Prints the number of arguments passed to the program
 * @argc: Number of arguments
 * @argv: Array of arguments
 *
 * Return: Always 0
 */
int main(int argc, char *argv[])
{
	int count, divisor;

	(void)argv;
	count = argc - 1;
	divisor = 1;

	while (count / divisor >= 10)
		divisor *= 10;

	while (divisor > 0)
	{
		_putchar((count / divisor) + '0');
		count %= divisor;
		divisor /= 10;
	}

	_putchar('\n');

	return (0);
}
