#include "main.h"

/**
 * _is_divisible - checks whether a number has a divisor
 * @n: number to check
 * @divisor: current divisor
 *
 * Return: 0 if divisible, 1 if no divisor exists
 */
int _is_divisible(int n, int divisor)
{
	if (divisor > n / divisor)
	{
		return (1);
	}

	if (n % divisor == 0)
	{
		return (0);
	}

	return (_is_divisible(n, divisor + 1));
}

/**
 * is_prime_number - checks whether an integer is prime
 * @n: number to check
 *
 * Return: 1 if prime, otherwise 0
 */
int is_prime_number(int n)
{
	if (n < 2)
	{
		return (0);
	}

	return (_is_divisible(n, 2));
}
