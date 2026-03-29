// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "mirror.h"

void mirror(char *s)
{
	int len = 0;
	int i = 0;

	while (*(s + i) != '\0') {
		i++;
		len++;
	}

	char c;

	for (int j = 0; j < len / 2; j++) {
		c = *(s + j);
		*(s + j) = *(s + len - j - 1);
		*(s + len - j - 1) = c;
	}
	printf("%s\n", s);

}
