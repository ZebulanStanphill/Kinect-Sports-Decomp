typedef unsigned __int64 U64;

typedef struct Ctx_82640680 {
    U64 f0;                     /* 0x0000 */
    U64 f8;                     /* 0x0008 */
    U64 f10;                    /* 0x0010 */
    U64 f18;                    /* 0x0018 */
    U64 f20;                    /* 0x0020 */
    U64 f28;                    /* 0x0028 */
    unsigned int *cur;          /* 0x0030 */
    unsigned int pad34;         /* 0x0034 */
    unsigned int *end;          /* 0x0038 */
    unsigned char pad3c[0x744]; /* 0x003C */
    unsigned char a780[0x1000]; /* 0x0780 */
    unsigned char a1780[0x1000];/* 0x1780 */
    unsigned char a2780[0x100]; /* 0x2780 */
    unsigned char a2880[0x4c];  /* 0x2880 */
    unsigned char a28cc[0x54];  /* 0x28CC */
    unsigned char a2920[0x14];  /* 0x2920 */
    unsigned char a2934[0xc];   /* 0x2934 */
    unsigned int w2940;         /* 0x2940 */
    unsigned char pad2944[0x20];/* 0x2944 */
    unsigned char a2964[0x54];  /* 0x2964 */
    unsigned char a29b8[0x98];  /* 0x29B8 */
    unsigned char a2a50[0x6c];  /* 0x2A50 */
    unsigned char b2abc;        /* 0x2ABC */
    unsigned char pad2abd[3];   /* 0x2ABD */
    unsigned char b2ac0;        /* 0x2AC0 */
    unsigned char pad2ac1[0x549];/* 0x2AC1 */
    unsigned char arr[0x41];    /* 0x300A */
    unsigned char b304b;        /* 0x304B */
    unsigned char pad304c[0x424];/* 0x304C */
    unsigned char sub3470[0xc]; /* 0x3470 */
    unsigned int *q;            /* 0x347C */
    unsigned int *qend;         /* 0x3480 */
} Ctx_82640680;

typedef struct {
    unsigned int a;
    unsigned int b;
} Entry_82640680;

typedef union {
    unsigned int u;
    struct {
        unsigned int pad : 23;
        unsigned int hi : 1;
        unsigned int lo : 8;
    } s;
} Init_82640680;

extern Entry_82640680 lbl_82195ED8[];

extern void fn_82641EF8(Ctx_82640680 *p, U64 v, int code, void *dst);
extern void fn_82641B60(Ctx_82640680 *p, U64 v, int code, void *dst);
extern U64 fn_82642F50(Ctx_82640680 *p, U64 v);
extern U64 fn_826417C8(Ctx_82640680 *p, U64 v, unsigned int w);
extern void fn_82641DA0(Ctx_82640680 *p, U64 v);
extern void fn_82641C20(Ctx_82640680 *p, U64 v);
extern void fn_82647258(Ctx_82640680 *p);
extern unsigned int *fn_82645110(Ctx_82640680 *p);
extern unsigned int *fn_82643B08(void *sub);

void fn_82640680(Ctx_82640680 *p, unsigned int prim, unsigned int addr, unsigned int count)
{
    U64 f20;
    U64 f18;
    U64 f10;
    U64 f8;
    unsigned int *d;
    unsigned int *c;
    unsigned int *q;
    unsigned char *arr;
    unsigned int n;
    unsigned int v;
    unsigned int rem;
    unsigned int a;
    unsigned char b;
    Init_82640680 x;

    f20 = p->f20;
    f18 = p->f18;
    f10 = p->f10;
    f8 = p->f8;
    if (p->f0 != 0) {
        fn_82641EF8(p, p->f0, 0x4000, p->a780);
        p->f0 = 0;
    }
    if (f8 != 0) {
        fn_82641EF8(p, f8, 0x4400, p->a1780);
        p->f8 = 0;
    }
    if (f10 != 0) {
        if ((f10 & 0x1e0000) != 0) {
            f10 = fn_82642F50(p, f10);
        }
        if ((p->f28 & f10) != 0) {
            f10 = fn_826417C8(p, f10, p->w2940);
        }
        if ((f10 & 0xfff) != 0) {
            fn_82641B60(p, f10 << 52, 0x2200, p->a2934);
        }
        if ((f10 & 0x1f000) != 0) {
            fn_82641B60(p, (f10 & 0x1f000) << 47, 0x2180, p->a2920);
        }
        if ((f10 & 0x3fffc0000000000ULL) != 0) {
            fn_82641B60(p, (f10 & 0x3fffc0000000000ULL) << 6, 0x2000, p->a2880);
        }
        if ((f10 & 0x3ffffe00000ULL) != 0) {
            fn_82641B60(p, (f10 & 0x3ffffe00000ULL) << 22, 0x2100, p->a28cc);
        }
        p->f10 = 0;
    }
    if (f18 != 0) {
        if ((f18 & 0xffffffffULL) != 0) {
            fn_82641DA0(p, f18 << 32);
        }
        if ((f18 & 0x7ffffc00000000ULL) != 0) {
            fn_82641B60(p, (f18 & 0x7ffffc00000000ULL) << 9, 0x2280, p->a2964);
        }
        p->f18 = 0;
    }
    if (f20 != 0) {
        if ((f20 & 0x3fc000000000ULL) != 0) {
            fn_82641B60(p, (f20 & 0x3fc000000000ULL) << 18, 0x2380, p->a2a50);
        }
        if ((f20 & 0x7e000000000000ULL) != 0) {
            fn_82641C20(p, (f20 & 0x7e000000000000ULL) << 9);
        }
        if ((f20 & 0x100000000000000ULL) != 0) {
            fn_82641B60(p, 0xffffffffff000000ULL, 0x4900, p->a2780);
        }
        if ((f20 & 0x3fffffffffULL) != 0) {
            fn_82641B60(p, f20 << 26, 0x2300, p->a29b8);
        }
        if ((f20 & 0xc000000000000000ULL) != 0 &&
            ((p->b2ac0 & 0x80) != 0 || (p->b2ac0 & 0x40) != 0)) {
            fn_82647258(p);
        }
        p->f20 = 0;
    }
    arr = p->arr;
    for (;;) {
        d = p->cur;
        if (d > p->end) {
            d = fn_82645110(p);
        }
        *++d = 0x2102;
        *++d = addr;
        c = d;
        n = count;
        if (count > 0xffff) {
            a = lbl_82195ED8[prim].a;
            n = (0xffff / a & ~1u) * a;
        }
        b = p->b304b;
        x.u = arr[b];
        x.s.hi = (b != 0);
        v = x.u & 0x1ff;
        v &= ~0xc0u;
        if ((p->b2abc & 1) == 0) {
            *++c = 0xc0012201;
            *++c = v;
            *++c = (n << 16) | (prim & 0x3f) | 0x80;
        } else {
            q = p->q;
            if (q + 4 > p->qend) {
                q = fn_82643B08(p->sub3470);
            }
            *q = (unsigned int)c;
            p->q = q + 4;
            *++c = 0xc0006000;
            *++c = 0xffffffff;
            *++c = 0xc0012201;
            *++c = v;
            *++c = (n << 16) | (prim & 0x3f) | 0x80;
            *++c = 0xc0006000;
            *++c = 0x80000000;
            *++c = 0xc0015a01;
            *++c = 0x1a;
            *++c = ((((unsigned int)(q + 1) >> 20) + 0x200) & 0x1000) +
                   ((unsigned int)(q + 1) & 0x1ffffffe) | 1;
            *++c = 0xc0004601;
            *++c = 0x19;
        }
        rem = count - n;
        p->cur = c;
        if (rem == 0) {
            break;
        }
        count = lbl_82195ED8[prim].b + rem;
        addr = (n - lbl_82195ED8[prim].b) + addr;
    }
}
