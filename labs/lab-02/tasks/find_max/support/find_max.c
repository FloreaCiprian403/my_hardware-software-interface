// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#include "find_max.h"

void *find_max(void *arr, int n, size_t element_size,
				int (*compare)(const void *, const void *))
{

	void *current_max = arr;

	for (int i = 1; i < n; i++) {
		void *current_elem = (char *)arr + i * element_size;
		if (compare(current_elem, current_max) == 1) {
			current_max = current_elem;
		}
	}

	return current_max;
}

int compare(const void *a, const void *b)
{
	int nr_a = *(int *)a;
	int nr_b = *(int *)b;

	if (nr_a > nr_b) {
		return 1;
	}
	return 0;
}
