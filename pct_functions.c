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
    unsigned int ux, divisor = 1, digit;
    int n = 0;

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
