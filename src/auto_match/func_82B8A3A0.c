/* Emits a float constant: the four components go out as given, with all modifier bits clear
   (every component is a float). */

#include <string.h>

typedef struct Modifier_82B8A3A0 {
    unsigned int bits;
} Modifier_82B8A3A0;

extern void fn_82B86888(void *ctx, int count, float *values, Modifier_82B8A3A0 modifier);

void fn_82B8A3A0(void *ctx, int count, float x, float y, float z, float w)
{
    float values[4];
    Modifier_82B8A3A0 modifier;

    values[0] = x;
    values[1] = y;
    values[2] = z;
    values[3] = w;
    memset(&modifier, 0, sizeof(modifier));
    fn_82B86888(ctx, count, values, modifier);
}
