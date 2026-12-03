typedef struct Ctx_83000688 {
    int pad00[3];
    int target; /* 0x0c */
    unsigned char pad10[0x2d];
    unsigned char flags; /* 0x3d */
} Ctx_83000688;

typedef struct Range_83000688 {
    unsigned short end;
    unsigned short pos;
} Range_83000688;

extern float lbl_8217BB40;
extern int fn_82FF2D40(float scale, int arg, int target, unsigned int high, int *out);

static __forceinline unsigned short Diff_83000688(unsigned short a, unsigned short b)
{
    return a - b;
}

static __forceinline int Min_83000688(unsigned short a, int b)
{
    return a < b ? a : b;
}

void fn_83000688(Ctx_83000688 *ctx, unsigned short start, int arg, Range_83000688 *range)
{
    unsigned short count;
    unsigned short i;
    int out;
    float scale;

    if (start != 0 && range->end > start) {
        unsigned short end = range->end;
        count = Min_83000688(Diff_83000688(end, start), range->pos - start);
        if (count != 0) {
            scale = lbl_8217BB40;
            i = 0;
            do {
                out = 0;
                fn_82FF2D40(scale, arg, ctx->target, ctx->flags >> 7, &out);
                i++;
            } while (i < count);
        }
    }
    range->pos = start;
}
