#ifndef MAIN_H
#define MAIN_H

#include <stdio.h>
#include <unistd.h>
#include <stdarg.h>
#include <limits.h>

/**
 * struct percent - defines a format specifier and its handler
 * @specifier: char indicating format specifier
 * @f: pointer to a function handling conversion
 *
 * Description: holds a format specifier and its corresponding function.
 */
typedef struct percent
{
	char *specifier;
	int (*f)(va_list *args);

} percent_t;

int _printf(const char *format, ...);
int print_char(va_list *args);
int print_string(va_list *args);
void write_digit(int x);
int print_digit(va_list *args);
int print_percent(void);

#endif
