#include "main.h"

/**
 * convert_number - Converts a string to an integer
 * @s: The string to convert
 *
 * Return: The converted integer
 */
int convert_number(char *s)
{
	int number;

	number = 0;

	if (*s == '-')
	{
		s++;
		while (*s >= '0' && *s <= '9')
		{
			number = number * 10 - (*s - '0');
			s++;
		}
		return (number);
	}

	while (*s >= '0' && *s <= '9')
	{
		number = number * 10 + (*s - '0');
		s++;
	}

	return (number);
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
 * main - Multiplies two numbers
 * @argc: Number of arguments
 * @argv: Array of arguments
 *
 * Return: 0 on success, 1 on error
 */
int main(int argc, char *argv[])
{
	int num1, num2, result;

	if (argc != 3)
	{
		_putchar('E');
		_putchar('r');
		_putchar('r');
		_putchar('o');
		_putchar('r');
		_putchar('\n');
		return (1);
	}

	num1 = convert_number(argv[1]);
	num2 = convert_number(argv[2]);
	result = num1 * num2;

	print_number(result);
	_putchar('\n');

	return (0);
}
