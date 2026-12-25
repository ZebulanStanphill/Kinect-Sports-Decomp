#include <stdlib.h>

int fn_82EF8508(const unsigned char *a, int aStride, const unsigned char *b, int bStride)
{
    const unsigned char *self = a;
    int total = 0;
    int row = 8;

    do {
        --row;
        total += abs(self[0] - b[0]) + abs(self[1] - b[1]) + abs(self[2] - b[2]) + abs(self[3] - b[3]) +
                 abs(self[4] - b[4]) + abs(self[5] - b[5]) + abs(self[7] - b[7]) + abs(self[6] - b[6]);
        self += aStride;
        b += bStride;
    } while (row != 0);
    return total;
}
