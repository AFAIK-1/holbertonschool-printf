#ifndef MAIN_H
#define MAIN_H

#include <stdio.h>
#include <unistd.h>
#include <stdarg.h>
#include <limits.h>

typedef struct percent
{
	char *spec;
	int (*f)(int c);

} percent_t;

int _printf(const char *format, ...);
int write_digit(int x);
int pct_c(char c);
int int_to_c(int x);

#endif
