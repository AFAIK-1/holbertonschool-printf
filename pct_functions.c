#include "main.h"

/**
 * print_char - writes the char in format
 * @args: argument in format
 * @i: count for characters to print in format
 * @n: number of bytes printed
 *
 * Return: 1 byte
 */
int print_char(va_list *args)
{
	int x;

	x = va_arg(*args, int);
	write(1, &x, 1);

	return (1);
}

/**
 * print_string - writes each char in string in format
 * @args: argument in format
 * @i: count for characters to print in format
 * @n: number of bytes printed
 *
 * Return: j number of bytes printed
 */
int print_string(va_list *args)
{
	char *str;
	int j;

	str = va_arg(*args, char *);

	if (str == NULL)
		str = "(null)";

	for (j = 0; str[j] != '\0'; j++)
		write(1, &str[j], 1);

	return (j);
}

/**
 * write_digit - takes a digit and prints it
 * @x: int to convert
 *
 * Return: nothing
 */
void write_digit(int x)
{
	char c;

	c = x + '0';
	write(1, &c, 1);
}

/**
 * int_to_c - prints out digits individually from args
 * @args: argument in format
 * @i: count for characters to print in format
 * @n: number of bytes printed
 *
 * Return: n number of bytes
 */
int print_digit(va_list *args)
{
	int x, n;
	unsigned int ux, divisor, digit;

	n = 0;
	divisor = 1;
	digit = 0;

	x = va_arg(*args, int);

	if (x == 0)
	{
		write_digit(0);
		return (1);
	}

	if (x < 0)
	{
		write(1, "-", 1);
		n++;
		ux = -(unsigned int)x;   /* well-defined, handles INT_MIN */
	}
	else
		ux = (unsigned int)x;

	while (divisor <= ux / 10)   /* no overflow */
		divisor *= 10;

	while (divisor > 0)
	{
		digit = (ux / divisor) % 10;
		write_digit(digit);
		divisor /= 10;
		n++;
	}
	return (n);
}

/**
 * print_percent - prints out a percent sign
 * @args: argument in format
 * @i: count for characters to print in format
 * @n: number of bytes printed
 *
 * Return: n number of bytes
 */
int print_percent(void)
{
	write(1, "%", 1);

	return (1);
}
