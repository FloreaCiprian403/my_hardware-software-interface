// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>

#include "rotate.h"

void rotate_left(unsigned int *number, int bits)
{
	/* TODO */
	int number_bits = sizeof(unsigned int) * 8;
	bits = bits % number_bits;

	*number = (*number >> (number_bits - bits)) + (*number << bits);
	(void) number;
	(void) bits;
}

void rotate_right(unsigned int *number, int bits)
{
	/* TODO */

	int number_bits = sizeof(unsigned int) * 8;
	bits = bits % number_bits;

	*number = (*number >> bits) + (*number << (number_bits - bits));
	(void) number;
	(void) bits;
}
