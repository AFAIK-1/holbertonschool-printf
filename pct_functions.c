#include "main.h"

/**
 * pct_c - writes the char in format
 * @c
 *
 * Return: char c
 */

int write_digit(int x)
{
	char c;

	c = x + '0';
	return (write(1, &c, 1));
}

int int_to_c(int x)
{
	int n, divisor, digit;

	n = 0;
	divisor = 1;
	digit = 0;

	if (x == 0)
	{
		write_digit(x);
		return (n + 1);
	}

	if (x < 0)
	{
		write(1, "-", 1);
		x = -x;
		n++;
	}
	
	while ((divisor * 10) <= x)
		divisor *= 10;

	while (divisor > 0)
	{
		digit = (x / divisor) % 10;
		write_digit(digit);
		divisor /= 10;
		n++;
	}
	return (n);
}
