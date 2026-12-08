#include "main.h"

/**
 * _printf - produces output according to a format"
 * @format - string containing layout of output
 *
 * Return: int n amount of char printed
 */
int _printf(const char *format, ...)
{
	va_list args;
	int c, i, n, j, num;
	char *str;

	n = 0;
	num = 0;

	if (format == NULL)
		return (-1);

	va_start(args, format);

	for (i = 0; format[i] != '\0'; i++)
	{
		if (format[i] == '%')
		{
			if (format[i + 1] == 'c')
			{
				c = va_arg(args, int);
				write(1, &c, 1);
				n++;
				i++;
			}
			else if (format[i + 1] == 's')
			{
				str = va_arg(args, char *);

				if (str == NULL)
					str = "(null)";

				for (j = 0; str[j] != '\0'; j++, n++)
					write(1, &str[j], 1);

				i++;

			}
			else if (format[i + 1] == 'd' || format[i + 1] == 'i')
			{
				num = va_arg(args, int);

				n += int_to_c(num);
				i++;
			}
			else if (format[i + 1] == '%')
			{
				write(1, "%", 1);
				n++;
				i++;
			}
			else if (format[i + 1] == '\0')
				return (-1);

			else
			{
				write(1, "%", 1);
				n++;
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

