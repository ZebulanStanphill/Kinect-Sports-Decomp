typedef unsigned short U16;
typedef unsigned int U32;

typedef union Token_82AADF50 {
    U32 v;
    struct {
        U32 pad : 13;
        U32 type : 3;
        U32 op : 16;
    } f;
} Token_82AADF50;

typedef struct Ctx_82AADF50 {
    int pad[6];
    int count;
} Ctx_82AADF50;

extern void fn_82A29A38(void);
extern int fn_82AAD090(U32 w, U32 arg, int zero, Ctx_82AADF50 *ctx, U32 **cur);

void fn_82AADF50(U32 **param_1, int param_2, int param_3, Ctx_82AADF50 *param_4, U32 **param_5)
{
    U32 *src;
    U32 *out;
    U32 *p;
    U32 *cur;
    U32 w;
    U32 m;
    U32 u;
    U32 arg;
    Token_82AADF50 t;

    src = *param_1;
    out = *param_5;
    t.v = param_3 & 0xffff;
    switch (*(U16 *)src & 7) {
    case 1:
        t.f.type = 3;
        break;
    case 2:
        t.f.type = 1;
        break;
    case 3:
        t.f.type = 2;
        break;
    case 4:
        t.f.type = 5;
        break;
    case 5:
        t.f.type = 0;
        break;
    case 6:
        t.f.type = 4;
        break;
    default:
        fn_82A29A38();
        break;
    }
    *out = t.v;
    p = out + 1;
    src = src + 1;
    cur = p;
    if (param_3 == 0x56) {
        w = *src++;
        if (((w >> 20 & 0x700) | (w & 0x1800)) != 0x1300) {
            fn_82A29A38();
        }
        m = w & 0xf0000;
        if (m == 0xf0000) {
            *p++ = 0x40020;
        } else {
            *p++ = 0x440020;
            u = 0;
            if (m & 0x10000) {
                u = 1;
            }
            if (m & 0x20000) {
                u |= 4;
            }
            if (m & 0x40000) {
                u |= 0x10;
            }
            if (m & 0x80000) {
                u |= 0x40;
            }
            *p++ = u;
        }
        cur = p;
    } else if (param_3 == 0x34) {
        param_4->count++;
    }
    for (w = *src; w & 0x80000000; w = *src) {
        src++;
        arg = 0;
        if ((w & 0x2000) == 0x2000) {
            if ((*src & 0x80000000) == 0) {
                fn_82A29A38();
            }
            arg = *src++;
        }
        fn_82AAD090(w, arg, 0, param_4, &cur);
    }
    *param_1 = src;
    *param_5 = cur;
}
