typedef struct {
    unsigned int version;
    int f4;
    int f8;
} Info_82AB10E8;

typedef struct {
    unsigned int *begin;
    unsigned int *end;
    int count;
    Info_82AB10E8 info;
} Out_82AB10E8;

typedef struct {
    int pad[4];
    Info_82AB10E8 *info;
} Ctx_82AB10E8;

typedef void (*Handler_82AB10E8)(unsigned int **src, unsigned int version, int arg, Info_82AB10E8 *info,
                                 unsigned int **dst);

typedef struct {
    int arg;
    Handler_82AB10E8 fn;
} Entry_82AB10E8;

extern Entry_82AB10E8 lbl_83223550[];
extern void fn_82A29A38(void);
extern void fn_82AB0DA8(unsigned int *tokens, int count, Ctx_82AB10E8 *ctx);
extern int fn_82AB0F30(unsigned int **dst, Out_82AB10E8 *out);
extern void fn_82AB0978(unsigned int version, Ctx_82AB10E8 *ctx, unsigned int **dst);
extern void fn_82AB01F0(unsigned int **src, unsigned int version, unsigned int **dst);
extern void fn_82AB02A0(unsigned int **src, unsigned int version, unsigned int **dst);
extern unsigned int fn_82AB0740(unsigned int **src, unsigned int version, Ctx_82AB10E8 *ctx,
                                unsigned int **dst, int a, int b);
extern unsigned int fn_82AB0FC0(unsigned int version, unsigned int **dst, Out_82AB10E8 *out,
                                Ctx_82AB10E8 *ctx);

static __forceinline unsigned int nz_82AB10E8(unsigned int x)
{
    return x != 0;
}

unsigned int fn_82AB10E8(unsigned int *tokens, unsigned int size, Ctx_82AB10E8 *ctx, Out_82AB10E8 *out,
                         int f4, int a, int b)
{
    unsigned int *src;
    unsigned int *dst;
    unsigned int version;
    int count;
    unsigned int *start;
    unsigned int tok;
    unsigned int op;
    unsigned int r;

    src = tokens;
    ctx->info = &out->info;
    ctx->info->f4 = f4;
    version = *src++;
    ctx->info->version = version;
    if ((version & 0xffff0000) != 0xffff0000) {
        fn_82A29A38();
    }
    dst = out->begin;
    count = size >> 2;
    if (dst == 0) {
        fn_82A29A38();
    }
    if (version < 0xffff0200) {
        *dst++ = 2;
    } else {
        *dst++ = 0;
    }
    *dst++ = 0x10100;
    if (version < 0xffff0200) {
        fn_82AB0DA8(tokens, count, ctx);
        if (fn_82AB0F30(&dst, out) != 0) {
            return 1;
        }
        fn_82AB0978(version, ctx, &dst);
    }
    src = tokens + 1;
    while (*src != 0xffff) {
        if (fn_82AB0F30(&dst, out) != 0) {
            return 1;
        }
        start = dst;
        tok = *src;
        op = tok & 0xffff;
        if (tok & 0x80000000) {
            fn_82A29A38();
        } else if (op == 0xfffe) {
            src += ((tok >> 16) & 0x7fff) + 1;
        } else if (op == 0xfffd || op == 0) {
            src++;
        } else if (op == 0x51) {
            if (version >= 0xffff0200) {
                fn_82AB01F0(&src, version, &dst);
            } else {
                src += 6;
            }
        } else if (op == 0x30) {
            fn_82AB02A0(&src, version, &dst);
        } else if (op == 0x2f) {
            unsigned int *p;
            unsigned int *d;
            unsigned int decl;
            unsigned short reg;

            if (version < 0xffff0200) {
                fn_82A29A38();
            }
            p = src + 1;
            d = dst;
            decl = *p++;
            reg = decl & 0x7ff;
            if (reg >= 0x10) {
                fn_82A29A38();
                reg = 0xf;
            }
            if ((((decl >> 20) & 0x700) | (decl & 0x1800)) != 0xe00) {
                fn_82A29A38();
            }
            *d = 0x1d;
            *++d = reg;
            *++d = nz_82AB10E8(*p++);
            src = p;
            dst = d + 1;
        } else if (op == 0x1f) {
            if (version < 0xffff0200) {
                fn_82A29A38();
            }
            r = fn_82AB0740(&src, version, ctx, &dst, a, b);
            if (r != 0) {
                return r;
            }
        } else if (op == 0x1c && ctx->info->f8 == 0) {
            if (version < 0xffff0200) {
                fn_82A29A38();
            }
            r = fn_82AB0FC0(version, &dst, out, ctx);
            if (r != 0) {
                return r;
            }
            lbl_83223550[op].fn(&src, version, lbl_83223550[op].arg, ctx->info, &dst);
        } else if (op < 0x61) {
            lbl_83223550[op].fn(&src, version, lbl_83223550[op].arg, ctx->info, &dst);
        } else {
            fn_82A29A38();
        }
        if (src - tokens > count) {
            fn_82A29A38();
            fn_82A29A38();
            return 2;
        }
        if ((int)((dst - start) << 2) >= 0x400) {
            fn_82A29A38();
        }
    }
    src++;
    if (src - tokens != count) {
        fn_82A29A38();
        return 2;
    }
    if (fn_82AB0F30(&dst, out) != 0) {
        return 1;
    }
    if (ctx->info->f8 == 0) {
        r = fn_82AB0FC0(version, &dst, out, ctx);
        if (r != 0) {
            return r;
        }
    }
    *dst++ = 0x28;
    out->count = dst - out->begin;
    if (dst > out->end) {
        fn_82A29A38();
    }
    return 0;
}
