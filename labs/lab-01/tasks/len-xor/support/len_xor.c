// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "len_xor.h"

int my_strlen(const char *str)
{
	/* TODO */
	int cnt = 0;

	if (!*str) {
		return 0;
	}

	while (*(str + cnt)) {
		cnt++;
	}

	return cnt;
}

void equality_check(const char *str)
{
	/* TODO */
	int i = 0, location = 0;
	int len = my_strlen(str);

	while (*(str + i)) {
		location = (i + (1 << i)) % len;
		if (!(*(str + i) ^ *(str + location))) {
			printf("Address of %c: %p\n", *(str + i), str + i);
		}
		i++;
	}
}
