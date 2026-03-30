// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>

#include "vector_max.h"

int vector_max(int *v, int len)
{
	int max;
	unsigned int i = 1;
	max = v[0];

	L0:
		if (v[i] > max) {
			max = v[i];
		}

		i++;

		if (i < len) {
			goto L0;
		}

	return max;
}
