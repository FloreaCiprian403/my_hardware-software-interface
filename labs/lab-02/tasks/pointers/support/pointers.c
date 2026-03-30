// SPDX-License-Identifier: BSD-3-Clause

#include <stddef.h>

#include "pointers.h"

int my_strcmp(const char *s1, const char *s2)
{
	unsigned char c1, c2;
	while (1) {
		c1 = (unsigned char) *s1++;
		c2 = (unsigned char) *s2++;
		if (c1 != c2)
			return c1 - c2;
		if (c1 == '\0')
			break;
	}
	return 0;
}

void *my_memcpy(void *dest, const void *src, size_t n)
{
	unsigned char *d = (unsigned char *) dest;
	const unsigned char *s = (const unsigned char *) src;

	for (unsigned int i = 0; i < n; ++i) {
		*(d + i) = *(s + i);
	}
	
	return dest;
}

char *my_strcpy(char *dest, const char *src)
{
	char *start = dest;

	while (*src) {
		*dest++ = *src++;
	}

	*dest = '\0';
	return start;

}