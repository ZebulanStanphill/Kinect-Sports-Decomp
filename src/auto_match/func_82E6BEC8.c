// Audio encoder: quantises a block's float coefficients (four at a time) by 1 / step[qindex]
// (index capped at 0x101), rounding to nearest, into sign-magnitude ints (sign bit set for
// positive values) in the encoder's buffer; when any magnitude exceeds the encoder's limit, flags
// an overflow and stops. Otherwise run-length codes the result as (zero run, value) pairs after a
// count word and records whether any non-zero value was seen.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vrfin(__vector4 v);
__vector4 __vandc(__vector4 a, __vector4 b);
__vector4 __vand(__vector4 a, __vector4 b);
__vector4 __vor(__vector4 a, __vector4 b);
__vector4 __vcmpgtfp(__vector4 a, __vector4 b);
__vector4 __vcmpgtfpR(__vector4 a, __vector4 b, unsigned int *cr);
__vector4 __vctsxs(__vector4 v, int shift);
__vector4 __vmaxfp(__vector4 a, __vector4 b);

extern float lbl_83248A10[];           /* quantiser step sizes */
extern const __vector4 lbl_821CE890;   /* zero */
extern const __vector4 lbl_8209AB20;   /* sign mask */

typedef struct Encoder_82E6BEC8 {
    char pad0[0x38];
    int limit;          /* 0x38 */
    char pad3c[0x100];
    unsigned int *quant;   /* 0x13c */
} Encoder_82E6BEC8;

typedef struct Context_82E6BEC8 {
    Encoder_82E6BEC8 *encoder;   /* 0x0 */
    char pad4[0x77c0];
    int overflow;                /* 0x77c4 */
    int qindex;                  /* 0x77c8 */
} Context_82E6BEC8;

typedef struct Info_82E6BEC8 {
    char pad0[0x24];
    int count;   /* 0x24 */
} Info_82E6BEC8;

typedef struct Block_82E6BEC8 {
    const Info_82E6BEC8 *info;   /* 0x0 */
    char pad4[0x58];
    const __vector4 *coefs;      /* 0x5c */
    char pad60[0x58];
    unsigned int *runs;                   /* 0xb8 */
    char padbc[0x18];
    int nonzero;                 /* 0xd4 */
} Block_82E6BEC8;

int fn_82E6BEC8(Context_82E6BEC8 *ctx, Block_82E6BEC8 *block)
{
    int n = block->info->count;
    const __vector4 *in = block->coefs;
    int qindex = ctx->qindex;
    unsigned int *q;
    __vector4 scale, limit, zero, sign, peak;
    float inv, lim;
    unsigned int cr;
    unsigned int *runs;
    unsigned int run;
    int i, k, pos, nonzero;

    if (qindex > 0x101) {
        qindex = 0x101;
    }
    q = ctx->encoder->quant;
    inv = 1.0f / lbl_83248A10[qindex];
    block->nonzero = 0;
    scale.vector4_f32[0] = inv;
    scale.vector4_f32[1] = inv;
    scale.vector4_f32[2] = inv;
    scale.vector4_f32[3] = inv;
    zero = lbl_821CE890;
    sign = lbl_8209AB20;
    peak = zero;
    lim = (float)ctx->encoder->limit;
    limit.vector4_f32[0] = lim;
    limit.vector4_f32[1] = lim;
    limit.vector4_f32[2] = lim;
    limit.vector4_f32[3] = lim;
    for (i = 0, k = 0; i < n; i += 4, k++) {
        __vector4 r = __vrfin(__vmulfp(in[k], scale));
        __vector4 m = __vandc(r, sign);
        __vector4 s = __vand(__vcmpgtfp(r, zero), sign);
        peak = __vmaxfp(m, peak);
        ((__vector4 *)q)[k] = __vor(__vctsxs(m, 0), s);
    }
    __vcmpgtfpR(peak, limit, &cr);
    if (!(cr & 0x20)) {
        ctx->overflow = 1;
        return 0;
    }
    runs = block->runs;
    run = 0;
    pos = 0;
    nonzero = 0;
    runs[-1] = 0;
    for (i = 0; i < n; i++) {
        unsigned int value = q[i];
        if (value == 0) {
            run++;
        } else {
            nonzero = 1;
            runs[pos++] = run;
            runs[pos++] = value;
            run = 0;
        }
    }
    if (run != 0) {
        runs[pos++] = run;
        runs[pos++] = 0;
    }
    runs[-1] = pos;
    block->nonzero = nonzero;
    return 0;
}
