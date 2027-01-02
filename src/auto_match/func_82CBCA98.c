int abs(int);

typedef struct {
    char pad[0x88];
    int width, height;
    char gap[0x6f0 - 0x90];
    short *mvX, *mvY;
    char gap2[0x50cc - 0x6f8];
    int mode;
    char gap3[0x55d0 - 0x50d0];
    int *rows;
} Decoder;

extern void fn_82C83C40(Decoder *, int *, int *, short *, short *, int, int);
extern void fn_82CB9530(Decoder *, int, int, int, int, int, short *, short *, int *, int *, int);

int fn_82CBCA98(Decoder *dec, int x, int y, int arg, int *predX, int *predY)
{
    int stride = dec->width * 2;
    short *mvY = dec->mvY;
    short *mvX = dec->mvX;
    int pos = stride * y + x;
    int boundary = 0;
    if (!(y & 1) && (!y || dec->rows[y >> 1]))
        boundary = 1;
    if (dec->mode) {
        *predX = x;
        *predY = y;
        fn_82C83C40(dec, predX, predY, dec->mvX, dec->mvY, arg, boundary);
    } else
        fn_82CB9530(dec, x, y, arg, stride, dec->height * 2, mvX, mvY, predX, predY, boundary);
    if (!x || boundary)
        return 0;
    {
        int px = *predX;
        int py = *predY;
        short lx = mvX[pos - 1];
        short tx = mvX[pos - stride];
        short ty = mvY[pos - stride];
        int dx, dy;
        if (lx == 0x4000) {
            dy = abs(py);
            dx = abs(px);
        } else {
            dy = abs(py - mvY[pos - 1]);
            dx = abs(px - lx);
        }
        if (dx + dy > 32)
            return 1;

        if (tx == 0x4000) {
            dy = abs(py);
            dx = abs(px);
        } else {
            dy = abs(py - ty);
            dx = abs(px - tx);
        }
        return (dx + dy) > 32;
    }
}
