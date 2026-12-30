void *memcpy(void *, const void *, unsigned int);

typedef struct Quant_82F1C150 {
    int f0;
    int f4;
    char pad8[0x20];
    int f28;
} Quant_82F1C150;

typedef struct Ctx_82F1C150 {
    char pad0[0xaf0];
    int fAF0;
    char padAF4[0x1f98 - 0xaf4];
    void (*f1F98)(short *, short *, int, int);
    char pad1F9C[0x1fb4 - 0x1f9c];
    void (*f1FB4)(struct Ctx_82F1C150 *, unsigned char *, short *, int, int);
} Ctx_82F1C150;

void fn_82F1C150(Ctx_82F1C150 *ctx, unsigned char *dst, int stride, short *block, short *out, short *in,
                 Quant_82F1C150 *q, short *pred, int predStride)
{
    int i;
    int scale = q->f0;
    int bias = q->f4;

    out[0] = (short)(q->f28 * in[0]);
    for (i = 1; i < 64; i++) {
        int v = in[i];
        if (v != 0) {
            out[i] = (short)(v * scale + (v > 0 ? bias : -bias));
        } else {
            out[i] = 0;
        }
    }

    ctx->f1F98(block, out, 8, 255);

    if (pred != 0) {
        for (i = 0; i < 8; i++) {
            memcpy(pred + i * predStride, block + i * 8, 16);
        }
    }

    if (ctx->fAF0 == 0 || ctx->fAF0 == 4) {
        unsigned char *row = dst;
        for (i = 0; i < 8; i++) {
            memset(row, 0x80, 8);
            row += stride;
        }
    }

    ctx->f1FB4(ctx, dst, block, stride, 8);
}
