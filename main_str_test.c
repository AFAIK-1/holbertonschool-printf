#include <stdio.h>
#include "main.h"

int main(void)
{
	int len1, len2;
	char *null_str = NULL;

	/* Test 1: Standard string */
	len1 = _printf("Custom:   %s\n", "Hello, Holberton!");
	len2 = printf("Standard: %s\n", "Hello, Holberton!");
	printf("Lengths -> Custom: %d | Standard: %d\n\n", len1, len2);

	/* Test 2: Multiple strings */
	len1 = _printf("Custom:   %s %s\n", "First", "Second");
	len2 = printf("Standard: %s %s\n", "First", "Second");
	printf("Lengths -> Custom: %d | Standard: %d\n\n", len1, len2);

	/* Test 3: Empty string */
	len1 = _printf("Custom:   [%s]\n", "");
	len2 = printf("Standard: [%s]\n", "");
	printf("Lengths -> Custom: %d | Standard: %d\n\n", len1, len2);

	/* Test 4: NULL pointer */
	len1 = _printf("Custom:   %s\n", null_str);
	len2 = printf("Standard: %s\n", null_str);
	printf("Lengths -> Custom: %d | Standard: %d\n", len1, len2);

	return (0);
}
