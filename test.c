#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void gsort_copy(const int *src, int *dest, size_t n) 
{
    if (!src || !dest || n == 0) 
        return;
    memcpy(dest, src, n * sizeof(int));
    size_t i = 0;
    while (i < n) {
        if (i == 0 || dest[i - 1] <= dest[i])
            i++;
        else 
        {
            int t = dest[i];
            dest[i] = dest[i - 1];
            dest[i - 1] = t;
            i--;
        }
    }
}
