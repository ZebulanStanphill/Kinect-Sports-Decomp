extern void fn_828105C8(float *output, float x, float y, float z);
extern void fn_828102A8(float *source, float *output, float scale);

typedef struct ShortVector_82859FD8 {
    short x;
    short y;
    short z;
} ShortVector_82859FD8;

typedef struct IntVector_82859FD8 {
    int x;
    int y;
    int z;
} IntVector_82859FD8;

static __forceinline void Unpack(float *output, const ShortVector_82859FD8 *source, float scale)
{
    fn_828105C8(output, (float)source->x, (float)source->y, (float)source->z);
    fn_828102A8(output, output, scale);
}

void fn_82859FD8(char *vertex, unsigned int format, float scale, float *output)
{
    switch (format) {
    case 0: {
        ShortVector_82859FD8 *packed = (ShortVector_82859FD8 *)(vertex + 4);
        Unpack(output, &packed[0], scale);
        Unpack(output + 3, &packed[1], scale);
        break;
    }
    case 1: {
        IntVector_82859FD8 *full = (IntVector_82859FD8 *)(vertex + 4);
        ((IntVector_82859FD8 *)output)[0] = full[0];
        ((IntVector_82859FD8 *)output)[1] = full[1];
        break;
    }
    }
}
