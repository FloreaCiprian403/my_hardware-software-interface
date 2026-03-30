// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#include "delete_first.h"

char *delete_first(char *s, char *pattern)
{
	/**
	 * TODO: Implement this function
	 */

	char *pos = strstr(s, pattern);

	if (!pos) {
		return strdup(s);
	}

	int nbefore = pos - s;
	int nremoved = strlen(pattern);
	char *result = malloc(strlen(s) + 1 - nremoved);
	strncpy(result, s, nbefore);
	strcpy(result + nbefore, pos + nremoved);



	return result;
}
