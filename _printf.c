#include "main.h"

/**
 * _printf - produces output according to a string format
 * @format: string containing layout of output
 *
 * Return: int n amount of char printed
 */
int _printf(const char *format, ...)
{
	percent_t specifiers[] = {
		{"c", print_char},
		{"s", print_string},
		{"d", print_digit},
		{"i", print_digit},
		{NULL, NULL}
	};

	va_list args;
	unsigned int i, j;
	int n;

	n = 0;

	/*printf(NULL) in C standard is undefined behaviour*/
	if (format == NULL)
		return (-1);

	va_start(args, format);

	for (i = 0; format[i] != '\0'; i++)
	{
		if (format[i] == '%')
		{
			if (format[i + 1] == '%')
			{
				n += print_percent();
				i++;
				continue;
			}

			for (j = 0; specifiers[j].specifier != NULL; j++)
			{
				if (format[i + 1] == specifiers[j].specifier[0])
				{
					n += specifiers[j].f(&args);
					i++;
					break;
				}
			}

			if (specifiers[j].specifier == NULL)
			{
				n += print_percent();
			}
			else if (format[i + 1] == '\0')
			{
				return (-1);
			}
		}
		else
		{
			write(1, &format[i], 1);
			n++;
		}
	}
	va_end(args);
	return (n);
}

