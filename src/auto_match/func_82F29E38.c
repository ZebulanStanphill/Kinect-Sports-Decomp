int abs(int);

typedef struct {
    char pad[0x2d0];
    int width, height;
    char gap[0x8d8 - 0x2d8];
    int *rows;
    char gap2[0x9f0 - 0x8dc];
    short *mvX, *mvY;
    char gap3[0x7b38 - 0x9f8];
    int mode;
} Decoder;

extern void fn_82F0D6D0(Decoder *, int *, int *, short *, short *, int, int);
extern void fn_82F262C8(Decoder *, int, int, int, int, int, short *, short *, int *, int *, int);

int fn_82F29E38(Decoder *dec, int x, int y, int arg, int *predX, int *predY)
{
    int stride = dec->width * 2;
    int pos = stride * y + x;
    int boundary = 0;
    int diff;
    if (!(y & 1) && (!y || dec->rows[y >> 1]))
        boundary = 1;
    if (dec->mode) {
        *predX = x;
        *predY = y;
        fn_82F0D6D0(dec, predX, predY, dec->mvX, dec->mvY, arg, boundary);
    } else
        fn_82F262C8(dec, x, y, arg, stride, dec->height * 2, dec->mvX, dec->mvY, predX, predY, boundary);
    if (!x || boundary)
        return 0;

    if (dec->mvX[pos - 1] == 0x4000) {
        diff = abs(*predX) + abs(*predY);
    } else
        diff = abs(*predX - dec->mvX[pos - 1]) + abs(*predY - dec->mvY[pos - 1]);
    if (diff > 32)
        return 1;

    if (dec->mvX[pos - stride] == 0x4000)
        diff = abs(*predX) + abs(*predY);
    else
        diff = abs(*predX - dec->mvX[pos - stride]) + abs(*predY - dec->mvY[pos - stride]);
    return diff > 32;
}
