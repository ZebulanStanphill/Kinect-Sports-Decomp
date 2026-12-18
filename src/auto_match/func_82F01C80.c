#include <string.h>

int abs(int value);

extern void *fn_8265C940(int size, unsigned int tag);
extern void fn_8265C990(void *block, unsigned int tag);

/* The wider range kernel of the neighbouring filter precedes this filter's
 * kernels in the file's constant data. Keeping it in place makes the range
 * table the base that both kernel lookups share. */
static const int s_wideRangeWeight[32] = {
    128, 128, 127, 125, 123, 121, 118, 114, 110, 106, 101, 96, 90, 84, 78, 72,
    66,  59,  52,  46,  40,  33,  27,  22,  17,  12,  8,   5,  2,  1,  0,  0,
};
static const int s_spatialWeight[4] = {16, 14, 10, 5};
static const int s_rangeWeight[20] = {
    128, 127, 125, 122, 118, 113, 106, 99, 90, 81, 72, 62, 52, 43, 33, 25, 17, 10, 5, 1,
};

/* Edge-preserving horizontal smoothing of each row of an 8-bit image, in place. */
void fn_82F01C80(void *self, unsigned char *image, int width, int rows)
{
    unsigned char *buffer;
    unsigned char *row;
    int y;
    int x;
    unsigned char center;
    int sum;
    int weight;
    int result;
    int k;
    int value;
    int diff;
    int w;

    buffer = (unsigned char *)fn_8265C940(width, 0x248C8000);
    if (buffer == 0) {
        return;
    }
    row = image;
    for (y = 0; y < rows; y++) {
        buffer[0] = row[0];
        buffer[1] = row[1];
        buffer[2] = row[2];
        for (x = width - 3; x < width; x++) {
            buffer[x] = row[x];
        }
        for (x = 3; x < width - 3; x++) {
            center = row[x];
            sum = center << 11;
            weight = 0x800;
            for (k = -3; k < 3; k++) {
                if (k != 0) {
                    value = row[x + k];
                    diff = abs(center - value);
                    if (diff < 20) {
                        w = s_spatialWeight[abs(k)] * s_rangeWeight[diff];
                        sum += w * value;
                        weight += w;
                    }
                }
            }
            if (weight > 0) {
                result = sum / weight;
                if (result < 0) {
                    result = 0;
                } else if (result > 255) {
                    result = 255;
                }
                buffer[x] = (unsigned char)result;
            } else {
                buffer[x] = center;
            }
        }
        memcpy(row, buffer, width);
        row += width;
    }
    fn_8265C990(buffer, 0x248C8000);
}
