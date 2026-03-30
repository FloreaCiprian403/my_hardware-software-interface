// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>

#include "binary_search.h"

//returneaza pozitia elementului sau -1 daca nu este gasit
int binary_search(int *v, int len, int dest)
{
	int start = 0;
	int end = len - 1;
	int middle;

loop:
	if (start > end) {
		goto not_found;
	}
	middle = (start + end) / 2;
	if (v[middle] == dest) {
		goto out;
	}
	if (v[middle] < dest) {
		goto upper_half;
	}
	goto lower_half;

upper_half:
	start = middle + 1;
	goto loop;

lower_half:
	end = middle - 1;
	goto loop;
out:
	return middle;
not_found:
	return -1;
}
