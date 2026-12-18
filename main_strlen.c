#include <stdio.h>
#include <string.h>
#include "libasm.h"

int main(void)
{
    const char *tests[] = {"", "a", "Hello", "42 Lyon", "un texte un peu plus long..."};

    for (int i = 0; i < 5; i++)
        printf("\"%s\" -> ft: %zu | libc: %zu\n",
               tests[i], ft_strlen(tests[i]), strlen(tests[i]));
    return 0;
}