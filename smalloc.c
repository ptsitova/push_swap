#include "push_swap.h"

void *fail_alloc(size_t s)
{
	static int i = 0;

	if (i == BREAK_ALLOC_AT) {
		return (NULL);
	}

	void *ptr = malloc(s);
	i++;
	return (ptr);
}
