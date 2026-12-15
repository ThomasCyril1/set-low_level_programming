#include "main.h"

/**
 * is_digit - Checks if a string contains only digits
 * @s: The string to check
 *
 * Return: 1 if all characters are digits, otherwise 0
 */
int is_digit(char *s)
{
	int i;

	i = 0;

	if (s[0] == '\0')
		return (0);

	while (s[i] != '\0')
	{
		if (s[i] < '0' || s[i] > '9')
			return (0);
		i++;
	}

	return (1);
}

/**
 * print_number - Prints an integer
 * @n: The integer to print
 *
 * Return: Nothing
 */
void print_number(int n)
{
	unsigned int number;
	int divisor;

	if (n < 0)
	{
		_putchar('-');
		number = (unsigned int)(-(n + 1)) + 1;
	}
	else
	{
		number = (unsigned int)n;
	}

	divisor = 1;

	while (number / divisor >= 10)
		divisor *= 10;

	while (divisor > 0)
	{
		_putchar((number / divisor) + '0');
		number %= divisor;
		divisor /= 10;
	}
}

/**
 * main - Adds positive numbers
 * @argc: Number of arguments
 * @argv: Array of arguments
 *
 * Return: 0 on success, 1 on error
 */
int main(int argc, char *argv[])
{
	int i, j, number, sum;

	sum = 0;

	for (i = 1; i < argc; i++)
	{
		if (!is_digit(argv[i]))
		{
			_putchar('E');
			_putchar('r');
			_putchar('r');
			_putchar('o');
			_putchar('r');
			_putchar('\n');
			return (1);
		}

		number = 0;
		for (j = 0; argv[i][j] != '\0'; j++)
			number = number * 10 + (argv[i][j] - '0');

		sum += number;
	}

	print_number(sum);
	_putchar('\n');

	return (0);
}
