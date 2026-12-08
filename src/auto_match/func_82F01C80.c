#include <string.h>

int abs(int value);

extern void *fn_8265C940(int size, unsigned int tag);
extern void fn_8265C990(void *block, unsigned int tag);

extern const int lbl_821610D8[4];
extern const int lbl_821610E8[20];

/* Edge-preserving horizontal smoothing of each row of an 8-bit image, in place. */
void fn_82F01C80(void *self, unsigned char *image, int width, int rows)
{
    unsigned char *buffer;
    unsigned char *row;
    int y;
    int x;
    int center;
    int sum;
    int weight;
    int result;
    int k;
    int value;
    int diff;
    int w;

    buffer = (unsigned char *)fn_8265C940(width, 0x248C8000);
    if (buffer == 0)
        return;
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
                        w = lbl_821610D8[abs(k)] * lbl_821610E8[diff];
                        sum += w * value;
                        weight += w;
                    }
                }
            }
            if (weight > 0) {
                result = sum / weight;
                if (result < 0)
                    buffer[x] = 0;
                else
                    buffer[x] = result > 255 ? 255 : result;
            } else {
                buffer[x] = center;
            }
        }
        memcpy(row, buffer, width);
        row += width;
    }
    fn_8265C990(buffer, 0x248C8000);
}
