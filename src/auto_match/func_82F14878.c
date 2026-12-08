#include <stdlib.h>

typedef struct VlcTable_82F14878 {
    int lengths[4];
    int codes[4];
} VlcTable_82F14878;

extern const VlcTable_82F14878 lbl_831B8D30;

void fn_82F14878(int value, int *category, int *code, int *length, int extended)
{
    int magnitude;
    int sign;
    int bits;
    int prefix;
    int index;

    magnitude = abs(value);
    bits = 0;
    prefix = 0;
    sign = (value >> 16) & 1;
    if (magnitude == 0) {
        *code = 0;
        *category = 0;
    } else if (magnitude < 3) {
        *code = (magnitude * 2 - 2) | sign;
        *category = 1;
        bits = 2;
    } else if (magnitude < 7) {
        index = magnitude - 3;
        *category = 2;
        *code = (lbl_831B8D30.codes[index] << 1) | sign;
        prefix = lbl_831B8D30.lengths[index];
        bits = 1;
    } else if (magnitude < 15) {
        index = (magnitude - 7) >> 1;
        *category = 3;
        *code = (lbl_831B8D30.codes[index] << 2) | (((magnitude + 1) & 1) << 1) | sign;
        prefix = lbl_831B8D30.lengths[index];
        bits = 2;
    } else if (magnitude < 31) {
        index = (magnitude - 15) >> 2;
        *category = 4;
        *code = (lbl_831B8D30.codes[index] << 3) | (((magnitude + 1) & 3) << 1) | sign;
        prefix = lbl_831B8D30.lengths[index];
        bits = 3;
    } else {
        *category = 5;
        if (extended != 0) {
            index = (magnitude - 31) >> 4;
            *code = (lbl_831B8D30.codes[index] << 5) | (((magnitude + 1) & 15) << 1) | sign;
            prefix = lbl_831B8D30.lengths[index];
            bits = 5;
        } else {
            index = (magnitude - 31) >> 5;
            *code = (lbl_831B8D30.codes[index] << 6) | (((magnitude + 1) & 31) << 1) | sign;
            prefix = lbl_831B8D30.lengths[index];
            bits = 6;
        }
    }
    *length = bits + prefix;
}
