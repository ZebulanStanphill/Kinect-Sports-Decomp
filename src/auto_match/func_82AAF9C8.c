typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;

typedef struct Ctx_82AAF9C8 {
    int f0;
    int mode;
} Ctx_82AAF9C8;

extern void fn_82A29A38(void);
extern int fn_82AAC8C0(U32 type, U32 idx, Ctx_82AAF9C8 *ctx, int *cnt);
extern void fn_82AACF70(U32 w, Ctx_82AAF9C8 *ctx, U32 **out);
extern void fn_82AAD090(U32 w, int a, int b, Ctx_82AAF9C8 *ctx, U32 **out);

#define REGTYPE(w) (((((w) >> 20) & 0x700) | ((w) & 0x1800)) >> 8)
#define INSN(hi, lo) (((hi) << 16) | ((lo) & 0xffff))

void fn_82AAF9C8(U32 **pp, U32 kind, int unused, Ctx_82AAF9C8 *ctx, U32 **out)
{
    U32 flag;
    U32 *s;
    U32 op;
    U32 w1;
    U32 w2;
    U32 idx;
    U32 type;
    U32 *o;
    int reg;
    int cnt;

    if (ctx->mode == 1) {
        flag = 0;
    } else {
        flag = ctx->mode == 2;
    }
    if (kind != 0xFFFF0102 && kind != 0xFFFF0103) {
        fn_82A29A38();
    }
    s = *pp;
    o = *out;
    op = ((U16 *)s)[1];
    s++;
    w1 = *s;
    s++;
    w2 = *s;
    s++;
    idx = w1 & 0x7ff;
    type = REGTYPE(w1);
    if (type != 3) {
        fn_82A29A38();
    }
    *o++ = 0x22;
    if (op == 0x55) {
        U32 *t = o;
        fn_82AACF70(w1, ctx, &t);
        o = t;
    } else {
        reg = fn_82AAC8C0(type, idx, ctx, &cnt);
        if (cnt != 4) {
            fn_82A29A38();
        }
        *o++ = INSN(0x40 | (cnt & 0x3f), reg);
        *o++ = 0x29;
    }
    if (REGTYPE(w2) != 3) {
        fn_82A29A38();
    }
    {
        U32 *t = o;
        fn_82AAD090(w2, 0, 0, ctx, &t);
        o = t;
    }
    *o++ = INSN(0x11, idx);
    if (op == 0x53) {
        *o++ = ((((flag << 8) | (idx & 0xff)) & 0x1ff) << 16) | 0x5d;
        {
            U32 *t = o;
            fn_82AACF70(w1, ctx, &t);
            o = t;
        }
        *o++ = INSN(cnt & 0x3f, reg);
    }
    *out = o;
    *pp = s;
}
