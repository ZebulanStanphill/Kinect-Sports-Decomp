typedef struct Image_830EFAB8 Image_830EFAB8;
typedef unsigned char Pixel_830EFAB8;
typedef int Luma_830EFAB8(Pixel_830EFAB8 *, int, Pixel_830EFAB8 *, int, Image_830EFAB8 *, int, int, int, int);
typedef void Chroma_830EFAB8(Pixel_830EFAB8 *, int, Pixel_830EFAB8 *, int, int, int, int, int, int);

struct Image_830EFAB8 {
    char pad[0x23];
    unsigned char rounding;
    char pad24[0xe];
    unsigned short width;
    char pad34[0x16];
    unsigned short pitchY, pitchUV;
    char pad4e[0x11c - 0x4e];
    int limitY, pad120, limitUV;
    char pad128[0x15c - 0x128];

    struct {
        int vector, pad;
    } *blocks;

    char pad160[0x3c4 - 0x160];
    Luma_830EFAB8 *luma[16];
    Chroma_830EFAB8 *chroma[16];
};

extern int lbl_83232460, lbl_83232464;
extern void fn_830EF918(int *, int *, int, int);
extern void fn_830EF9E8(int *, int *, int, int);
extern Chroma_830EFAB8 fn_82CC4918;
extern void __dcbt(int, const void *);

static __forceinline void prefetch(Pixel_830EFAB8 *p, int stride, int *count, int interval)
{
    if (*count % interval == 0) {
        __dcbt(128, p);
        __dcbt(128 + stride, p);
        __dcbt(128 + 2 * stride, p);
        __dcbt(128 + 3 * stride, p);
        __dcbt(128 + 4 * stride, p);
        __dcbt(128 + 5 * stride, p);
        __dcbt(128 + 6 * stride, p);
        __dcbt(128 + 7 * stride, p);
        *count = 0;
    }
    if (interval == 8) {
        __dcbt(64 + 8 * stride, p);
        __dcbt(64 + 9 * stride, p);
        __dcbt(64 + 10 * stride, p);
        __dcbt(64 + 11 * stride, p);
        __dcbt(64 + 12 * stride, p);
        __dcbt(64 + 13 * stride, p);
        __dcbt(64 + 14 * stride, p);
        __dcbt(64 + 15 * stride, p);
    }
    ++*count;
}

void fn_830EFAB8(Image_830EFAB8 *frame, int col, int row, Pixel_830EFAB8 *y, Pixel_830EFAB8 *u,
                 Pixel_830EFAB8 *v, Pixel_830EFAB8 *destY, Pixel_830EFAB8 *destU, Pixel_830EFAB8 *destV)
{
    int limitY = frame->limitY, limitUV = frame->limitUV;
    unsigned int mv = frame->blocks[row * frame->width + col].vector;
    int pos = (int)(((unsigned int)row << 16 | col) << 6);
    int dx = (short)mv, dy = (int)mv >> 16;
    int cx = (dx + (((dx & 3) + 1) >> 2)) >> 1;
    int cy = (dy + (((dy & 3) + 1) >> 2)) >> 1;
    int stride, offset;
    if (((pos - ((mv & 0x8000) << 1) + mv + 0x730073) | (limitY - pos - mv)) & 0x80008000)
        fn_830EF918(&dx, &dy, pos, limitY);
    pos >>= 1;
    mv = ((unsigned int)cy << 16) | (cx & 65535);
    if (((mv - ((mv & 0x8000) << 1) + pos + 0x3b003b) | (limitUV - mv - pos)) & 0x80008000)
        fn_830EF9E8(&cx, &cy, pos, limitUV);
    stride = frame->pitchY;
    y += (dy >> 2) * stride + (dx >> 2);
    prefetch(y, stride, &lbl_83232460, 8);

    if (frame->luma[4 * (dx & 3) + (dy & 3)](y, stride, destY, stride, frame, dx & 3, dy & 3, 1, 0))
        fn_82CC4918(y, stride, destY, stride, dx & 3, dy & 3, frame->rounding, 1, 0);
    stride = frame->pitchUV;
    offset = (cy >> 2) * stride + (cx >> 2);
    u += offset;
    v += offset;
    prefetch(u, stride, &lbl_83232464, 16);

    frame->chroma[4 * (cx & 3) + (cy & 3)](u, stride, destU, stride, cx & 3, cy & 3, frame->rounding, 1, 0);
    stride = frame->pitchUV;
    prefetch(v, stride, &lbl_83232464, 16);
    {
        int fractionX = cx & 3;
        int fractionY = cy & 3;
        frame->chroma[4 * fractionX + fractionY](v, stride, destV, stride, fractionX, fractionY,
                                                 frame->rounding, 1, 0);
    }
}
