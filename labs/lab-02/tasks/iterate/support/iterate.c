// SPDX-License-Identifier: BSD-3-Clause

#include <stdio.h>

#include "iterate.h"
#include "array.h"

void print_chars(void)//adica byte
{
	/**
	 * TODO: Implement function
	 */
	unsigned char *byte = (unsigned char *)v;

	for (int i = 0; i < sizeof(v); i++) {
		printf("%p -> 0x%x\n", byte + i, *(byte + i));
	}

	printf("-------------------------------\n");
}

void print_shorts(void)
{
	/**
	 * TODO: Implement function
	 */
	unsigned short *shorts = (unsigned short *)v;

	for (int i = 0; i < sizeof(v) / sizeof(unsigned short); i++) {
		printf("%p -> 0x%x\n", shorts + i, *(shorts + i));
	}

	printf("-------------------------------\n");
}

void print_ints(void)
{
	/**
	 * TODO: Implement function
	 */
	unsigned int *ints = (unsigned int *)v;

	for (int i = 0; i < sizeof(v) / sizeof(unsigned int); i++) {
		printf("%p -> 0x%x\n", ints + i, *(ints + i));
	}

	printf("-------------------------------\n");
}

void print_long_longs(void)
{
	/**
	 * TODO: Implement function
	 */
	unsigned long long *long_longs = (unsigned long long *)v;

	for (int i = 0; i < sizeof(v) / sizeof(unsigned long long); i++) {
		printf("%p -> 0x%llx\n", long_longs + i, *(long_longs + i));
	}

	printf("-------------------------------\n");
}
