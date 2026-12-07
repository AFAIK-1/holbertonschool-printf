#include "main.h"

int _printf(const char *format, ...)
{
	va_list args;
	int n;
	int i;
	int j;

	char *str;
	double f;
	i = 0;
	n = 0;

	if (format == NULL)
		return (-1);

	va_start(args, format);

	while (format[i] != '\0')
	{
		if (format[i] == '%')
		{
			if (format[i + 1] == 's')
			{
				str = va_arg(args, char *);

				if (str == NULL)
					str = "(null)";

				j = 0;

				while (str[j] != '\0')
				{
					write(1, &str[j], 1);
					j++;
					n++;
				}
				i++;
			}
			if (format[i + 1] == 'f')
			{
				f = va_arg(args, double);
				n += print_float(f);
				i++;
			}
			/* add more if statements for other specifiers within this while loop*/
		}
		else
		{
			write(1, &format[i], 1);
			n++;
		}
		i++;
	}
	va_end(args);

	return (n);
}
