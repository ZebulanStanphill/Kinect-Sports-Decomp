#include <string.h>

extern void fn_82C779E0(void *);
extern void fn_830EDBD0(void);
extern void fn_830EDD18(void);
extern void fn_830EDF70(void);
extern void fn_830EE0C0(void);
extern void fn_830EE330(void);
extern void fn_830EE490(void);
extern void fn_830EE740(void);
extern void fn_830EEB30(void);

extern unsigned int lbl_820FC500[4];
extern unsigned short lbl_821090E8[16];

typedef struct Sub54_82C787E8 {
    unsigned __int64 q0;
    unsigned int w[11];
} Sub54_82C787E8;

typedef struct Sub6070_82C787E8 {
    unsigned char pad0[0x2C8];
    int f2c8;
    unsigned char pad2CC[0x4818 - 0x2CC];
    unsigned int f4818;
} Sub6070_82C787E8;

typedef struct DecCtx_82C787E8 {
    unsigned char pad0[0x54];
    Sub54_82C787E8 *p54;
    unsigned char pad58[0x88 - 0x58];
    unsigned int f88;
    unsigned int f8c;
    unsigned char pad90[0xAC - 0x90];
    unsigned int fac;
    unsigned int fb0;
    unsigned char padB4[0xCC - 0xB4];
    unsigned int fcc;
    unsigned int fd0;
    unsigned int fd4;
    unsigned int fd8;
    unsigned char padDC[0xE4 - 0xDC];
    unsigned int fe4;
    unsigned int fe8;
    unsigned char padEC[0x168 - 0xEC];
    unsigned int f168;
    unsigned char pad16C[0x17C - 0x16C];
    unsigned int f17c;
    unsigned int f180;
    unsigned char pad184[0x1D0 - 0x184];
    unsigned int f1d0;
    unsigned int f1d4;
    unsigned int f1d8;
    unsigned char pad1DC[0x6E8 - 0x1DC];
    unsigned int f6e8;
    unsigned int f6ec;
    unsigned char pad6F0[0x758 - 0x6F0];
    unsigned int f758;
    unsigned char pad75C[0xC10 - 0x75C];
    unsigned int fc10;
    unsigned char padC14[0x3CB0 - 0xC14];
    int f3cb0;
    unsigned char pad3CB4[0x3E20 - 0x3CB4];
    unsigned int f3e20;
    unsigned char pad3E24[0x567C - 0x3E24];
    int f567c;
    unsigned char pad5680[0x56A8 - 0x5680];
    unsigned int f56a8;
    unsigned char pad56AC[0x6070 - 0x56AC];
    Sub6070_82C787E8 *p6070;
} DecCtx_82C787E8;

typedef struct Sub108_82C787E8 {
    char a[1][4];
    char b;
} Sub108_82C787E8;

typedef struct FrameParams_82C787E8 {
    Sub54_82C787E8 *p54; /* 0x000 */
    unsigned int f004;   /* 0x004 */
    unsigned char pad008[0x24 - 0x08];
    unsigned short f024; /* 0x024 */
    unsigned short f026; /* 0x026 */
    unsigned short f028; /* 0x028 */
    unsigned short f02a; /* 0x02a */
    unsigned char pad02c[0x32 - 0x2c];
    unsigned short f032; /* 0x032 */
    unsigned short f034; /* 0x034 */
    unsigned short f036; /* 0x036 */
    unsigned short f038; /* 0x038 */
    unsigned short f03a; /* 0x03a */
    unsigned short f03c; /* 0x03c */
    unsigned char pad03e[0x4a - 0x3e];
    unsigned short f04a; /* 0x04a */
    unsigned short f04c; /* 0x04c */
    unsigned short f04e; /* 0x04e */
    unsigned short f050; /* 0x050 */
    unsigned short f052; /* 0x052 */
    unsigned short f054; /* 0x054 */
    unsigned short f056; /* 0x056 */
    unsigned short f058; /* 0x058 */
    unsigned short f05a; /* 0x05a */
    unsigned short f05c; /* 0x05c */
    unsigned char pad05e[0x68 - 0x5e];
    Sub54_82C787E8 copy54; /* 0x068 .. 0x0a0 (size 0x38 due to 8-byte align) */
    unsigned char fa0;     /* 0x0a0 */
    unsigned char fa1;     /* 0x0a1 */
    unsigned char fa2;     /* 0x0a2 */
    unsigned char fa3;     /* 0x0a3 */
    unsigned char fa4;     /* 0x0a4 */
    unsigned char pad0a5[3];
    unsigned char ta8[64];   /* 0x0a8 .. 0x0e8 */
    unsigned char te8[32];   /* 0x0e8 .. 0x108 */
    Sub108_82C787E8 t108[3]; /* 0x108 .. 0x117 */
    unsigned char pad117;
    unsigned int f118;    /* 0x118 */
    unsigned int f11c;    /* 0x11c */
    unsigned int f120;    /* 0x120 */
    unsigned int f124;    /* 0x124 */
    unsigned int f128;    /* 0x128 */
    unsigned int f12c;    /* 0x12c */
    unsigned int f130;    /* 0x130 */
    unsigned char f134;   /* 0x134 */
    unsigned char f135;   /* 0x135 */
    unsigned char f136;   /* 0x136 */
    unsigned char f137;   /* 0x137 */
    unsigned int f138;    /* 0x138 */
    unsigned int f13c;    /* 0x13c */
    unsigned int f140[4]; /* 0x140 .. 0x150 */
    unsigned char pad150[0x15c - 0x150];
    unsigned int f15c; /* 0x15c */
    unsigned int f160; /* 0x160 */
    unsigned char pad164[0x178 - 0x164];
    unsigned int f178; /* 0x178 */
    unsigned char pad17c[0x1ac - 0x17c];
    unsigned int f1ac; /* 0x1ac */
    unsigned int f1b0; /* 0x1b0 */
    unsigned int f1b4; /* 0x1b4 */
    unsigned int f1b8; /* 0x1b8 */
    unsigned char pad1bc[4];
    unsigned char f1c0[16]; /* 0x1c0 */
    unsigned char pad1d0[0x268 - 0x1d0];
    unsigned int f268; /* 0x268 */
    unsigned char pad26c[0x27c - 0x26c];
    void (*fn[8])(void);    /* 0x27c .. 0x29c */
    unsigned char t29c[16]; /* 0x29c .. 0x2ac */
    unsigned char f2ac[16]; /* 0x2ac .. 0x2bc */
    unsigned char pad2bc[0x3c0 - 0x2bc];
    unsigned int f3c0; /* 0x3c0 */
    unsigned char pad3c4[0x48c - 0x3c4];
    unsigned int f48c; /* 0x48c */
    unsigned int f490; /* 0x490 */
    unsigned int f494; /* 0x494 */
    unsigned char pad498[0x640 - 0x498];
    unsigned int f640; /* 0x640 */
    unsigned char pad644[0x6b0 - 0x644];
    unsigned int f6b0;      /* 0x6b0 */
    unsigned int f6b4;      /* 0x6b4 */
    unsigned int f6b8;      /* 0x6b8 */
    unsigned int f6bc;      /* 0x6bc */
    unsigned char f6c0[12]; /* 0x6c0 .. 0x6cc */
} FrameParams_82C787E8;

void fn_82C787E8(DecCtx_82C787E8 *ctx, FrameParams_82C787E8 *out)
{
    int i, j, k;
    int m;

    out->f640 = 0;
    out->f640 = (ctx->p6070->f2c8 != 0) ? ctx->p6070->f4818 : 0;

    fn_82C779E0(ctx);

    out->f490 = ctx->f3cb0;
    out->f494 = ctx->f56a8;
    out->f004 = ctx->f168;
    out->p54 = ctx->p54;
    out->copy54.q0 = ctx->p54->q0;
    out->copy54.w[0] = ctx->p54->w[0];
    out->copy54.w[1] = ctx->p54->w[1];
    out->copy54.w[2] = ctx->p54->w[2];
    out->copy54.w[3] = ctx->p54->w[3];
    out->copy54.w[4] = ctx->p54->w[4];
    out->copy54.w[5] = ctx->p54->w[5];
    out->copy54.w[6] = ctx->p54->w[6];
    out->copy54.w[7] = ctx->p54->w[7];
    out->copy54.w[8] = ctx->p54->w[8];
    out->copy54.w[9] = ctx->p54->w[9];
    out->copy54.w[10] = ctx->p54->w[10];
    out->p54 = &out->copy54;

    out->f15c = ctx->f17c;
    out->f160 = ctx->f180;

    out->f032 = (unsigned short)(ctx->f88 * 2);
    out->f034 = (unsigned short)(ctx->f8c * 2);
    out->f028 = out->f032;
    out->f024 = 0;
    out->f026 = 1;
    out->f036 = (unsigned short)(out->f032 * 8);
    out->f02a = (unsigned short)(out->f032 + 1);
    out->f038 = (unsigned short)(out->f034 * 8);
    out->f03a = (unsigned short)(out->f032 * 4);
    out->f03c = (unsigned short)(out->f034 * 4);

    out->f04a = (unsigned short)ctx->fcc;
    out->f04c = (unsigned short)ctx->fd0;
    out->f04e = (unsigned short)ctx->fd4;
    out->f050 = (unsigned short)ctx->fd8;
    out->f052 = (unsigned short)ctx->fe4;
    out->f054 = (unsigned short)ctx->fe8;
    out->f056 = (unsigned short)ctx->fac;
    out->f058 = (unsigned short)ctx->fb0;
    out->f05a = out->f04a;
    out->f05c = out->f04c;

    out->f48c = ctx->f758;
    out->f1ac = ctx->f6ec;
    out->f1b0 = ctx->f1d0;
    out->f1b4 = ctx->f1d4;
    out->f1b8 = ctx->f1d8;
    out->f178 = ctx->fc10;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 2; j++) {
            for (k = 0; k < 4; k++) {
                if (j == 0) {
                    int val;
                    if ((k & 1) + i != 0) {
                        int neg = (k == 0 || k == 3 || (i == 2 && k == 1));
                        val = 1 - 2 * neg;
                    } else {
                        val = 1;
                    }
                    out->t108[i].a[j][k] = (char)val;
                } else {
                    out->t108[i].b = (char)(3 * (i < 2) - 1);
                }
            }
        }
    }

    if (ctx->f567c == 0) {
        out->f12c = (((unsigned int)out->f034 * 32) << 16) + ((unsigned int)out->f032 * 32);
        out->f13c = (((unsigned int)out->f034 * 16) << 16) + ((unsigned int)out->f032 * 16);
        out->f11c = (((unsigned int)out->f034 * 32 - 4) << 16) + ((unsigned int)out->f032 * 32 - 4);
        out->f124 = out->f11c;
    } else {
        out->f11c = (((unsigned int)out->f034 * 32 + 0x33) << 16) + ((unsigned int)out->f032 * 32 + 0x33);
        out->f124 = (((unsigned int)out->f034 * 16 + 0x1b) << 16) + ((unsigned int)out->f032 * 16 + 0x1b);
        out->f12c = (((unsigned int)out->f034 * 64 - 8) << 16) + ((unsigned int)out->f032 * 32 - 12);
        out->f13c = (((unsigned int)out->f034 * 16 - 8) << 16) + ((unsigned int)out->f032 * 16 - 12);
    }

    out->f268 = ctx->f6e8;
    out->f3c0 = ctx->f3e20;
    out->fn[0] = fn_830EDBD0;
    out->fn[1] = fn_830EDD18;
    out->fn[2] = fn_830EDF70;
    out->fn[3] = fn_830EE0C0;
    out->fn[4] = fn_830EE330;
    out->fn[5] = fn_830EE490;
    out->fn[6] = fn_830EE740;
    out->fn[7] = fn_830EEB30;

    for (m = 1; m < 16; m++) {
        unsigned int val = 0;
        unsigned int cnt = 0;
        if (m & 8) {
            cnt++;
        }
        if (m & 4) {
            val = (val << 2) | 4;
            cnt++;
        }
        if (m & 2) {
            val = (val << 2) | 8;
            cnt++;
        }
        if (m & 1) {
            val = (val << 2) | 12;
            cnt++;
        }
        val = (val >> 2) << ((4 - cnt) * 2);
        out->t29c[m] = (unsigned char)(((val & 0x03) << 6) | ((val & 0x0c) << 2) | ((val & 0x30) >> 2) |
                                       ((val & 0xc0) >> 6));
    }

    memcpy(out->f140, lbl_820FC500, 16);

    out->f118 = 0x1c001c;
    out->f120 = 0x3c003c;
    out->f128 = 0x400040;
    out->f138 = 0x200020;
    out->f6b4 = out->f12c;
    out->f6b0 = out->f128;
    out->f6bc = out->f13c;
    out->f6b8 = out->f138;

    if (ctx->f3cb0 == 7) {
        out->f6b0 = 0x400040;
        out->f6b8 = 0x200020;
        out->f6b4 = (((unsigned int)out->f034 * 32) << 16) + ((unsigned int)out->f032 * 32);
        out->f6bc = (((unsigned int)out->f034 * 16) << 16) + ((unsigned int)out->f032 * 16);
    }

    out->f134 = 0;
    out->f135 = 0;
    out->f136 = 0;
    out->f137 = 1;

    out->f2ac[0] = 0;
    out->f2ac[1] = out->f2ac[2] = out->f2ac[3] = 1;
    out->f2ac[4] = out->f2ac[5] = out->f2ac[6] = 2;
    out->f2ac[7] = 4;
    out->f2ac[8] = 0;
    out->f2ac[9] = 1;
    out->f2ac[10] = 2;
    out->f2ac[11] = 3;
    out->f2ac[12] = 1;
    out->f2ac[13] = 2;
    out->f2ac[14] = 3;
    out->f2ac[15] = 0;

    out->f6c0[0] = 0;
    out->f6c0[1] = 4;
    out->f6c0[2] = 0x60;
    out->f6c0[3] = 0x64;
    out->f6c0[4] = 0;
    out->f6c0[5] = 0;
    out->f6c0[6] = 0;
    out->f6c0[7] = 0;
    out->f6c0[8] = 0;
    out->f6c0[9] = 0;
    out->f6c0[10] = 0;
    out->f6c0[11] = 0;

    out->fa0 = 0x40;
    out->fa1 = 0x20;
    out->fa2 = 0x20;
    out->fa3 = 0;
    out->fa4 = 0x10;

    for (i = 0; i < 64; i++) {
        if (i < 8) {
            out->ta8[i] = 0;
        } else {
            out->ta8[i] = (unsigned char)(1 << (i & 7));
        }
    }

    for (i = 0; i < 64; i++) {
        if (i == 0) {
            out->ta8[0] = 0;
        } else if (i < 8) {
            out->ta8[i] = 1;
        } else if ((i & 7) == 0) {
            out->ta8[i] = 2;
        } else {
            out->ta8[i] = 4;
        }
    }

    for (i = 0; i < 32; i++) {
        if (i == 0) {
            out->te8[0] = 0;
        } else if (i < 4) {
            out->te8[i] = 1;
        } else if ((i & 3) == 0) {
            out->te8[i] = 2;
        } else {
            out->te8[i] = 4;
        }
    }

    for (i = 0; i < 16; i++) {
        out->f1c0[i] = (unsigned char)lbl_821090E8[i];
    }
    *(unsigned int *)out->f1c0 = 0x80008000;
}
