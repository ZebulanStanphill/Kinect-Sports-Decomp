typedef struct Program_82ABBE60 {
    unsigned int pad0[4];
    unsigned int version;
} Program_82ABBE60;

extern void fn_82A29A38(void);
extern unsigned int *fn_82ABA770(unsigned int *out, unsigned int token, unsigned int relToken, int *count,
                                 Program_82ABBE60 *prog);
extern unsigned int *fn_82ABACE8(unsigned int *out, unsigned int token, unsigned int relToken,
                                 unsigned int *maxConst, int numConsts, unsigned int opcode,
                                 unsigned char flag, unsigned int version, int *count);
extern unsigned int fn_82ABAB58(unsigned int token);
extern unsigned int *fn_82ABB0F0(unsigned int *out, unsigned int format, unsigned int arg,
                                 unsigned int srcSwizzle, unsigned int dstSwizzle, int *total,
                                 Program_82ABBE60 *prog);

#define REGTYPE(t) ((((t) & ~0x700U) | (((t) >> 20) & 0x700)) & 0x1F00)

unsigned int *fn_82ABBE60(Program_82ABBE60 *prog, unsigned int *out, unsigned int *in, int *numTokens,
                          int *total, unsigned int *maxConst, int numConsts, int predicated)
{
    unsigned int version = prog->version;
    unsigned int dst;
    unsigned int token;
    unsigned int pred;
    unsigned int src[2];
    unsigned int rel[2];
    unsigned int i;
    unsigned int swizzle;
    int extra;
    int consumed;
    int count;

    if (version < 0x300) {
        fn_82A29A38();
    }
    token = *in++;
    extra = 0;
    dst = token;
    if (REGTYPE(dst) != 0) {
        fn_82A29A38();
    }
    if (dst & 0x2000) {
        fn_82A29A38();
    }
    pred = 0;
    if (predicated != 0) {
        pred = *in++;
        token = (token & 0x8FFFE000) | 0x21;
    }
    for (i = 0; i < 2; i++) {
        if (*in & 0x80000000) {
            unsigned int t;
            src[i] = *in++;
            t = src[i];
            if ((t & 0x2000) == 0x2000 && (REGTYPE(t) >> 8 == 2 || REGTYPE(t) >> 8 == 1)) {
                if (i != 0) {
                    fn_82A29A38();
                }
                rel[i] = *in++;
                extra++;
            } else {
                rel[i] = 0;
            }
        } else {
            src[i] = 0;
            rel[i] = 0;
        }
    }
    consumed = extra + 3;
    if (REGTYPE(src[1]) != 0xA00) {
        fn_82A29A38();
    }
    swizzle = src[1] & 0xFF0000;
    count = 1;
    *out++ = (((src[1] + 0x10) & 0xFF) << 16) | 0x0A00005E;
    if (swizzle != 0xE40000) {
        token |= 0xF0000;
        if (predicated == 0) {
            token = (token & 0x8FFFE000) | 0x21;
        }
    }
    out = fn_82ABA770(out, token, 0, &count, prog);
    out = fn_82ABACE8(out, src[0], rel[0], maxConst, numConsts, 0x5E, 0, version, &count);
    out = fn_82ABACE8(out, src[0], rel[0], maxConst, numConsts, 0x5E, 0, version, &count);
    if (predicated != 0) {
        int count2 = 0;
        out = fn_82ABB0F0(out, dst, 0, pred, swizzle, &count2, prog);
        count += count2;
    } else if (swizzle != 0xE40000) {
        int count2 = 1;
        *out = 0x47;
        out = fn_82ABA770(out + 1, dst, 0, &count2, prog);
        *out = 0x440021;
        *++out = fn_82ABAB58(swizzle);
        out++;
        count2 += 2;
        count += count2;
    }
    *numTokens = consumed;
    *total += count;
    return out;
}
