#ifndef MAIN_H
#define MAIN_H

#include <stdio.h>
#include <unistd.h>
#include <stdarg.h>
#include <limits.h>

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
