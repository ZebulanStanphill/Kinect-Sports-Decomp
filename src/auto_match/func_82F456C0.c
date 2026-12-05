typedef struct Hdr_82F456C0 {
    char pad[0xe];
    unsigned short f0e;
    unsigned int f10;
} Hdr_82F456C0;

typedef struct Ctx_82F456C0 {
    void *a;
    void *b;
    char pad8[0x3880 - 0x8];
    int f3880;
    char pad3884[0x38d4 - 0x3884];
    int f38d4;
    char pad38d8[0x3914 - 0x38d8];
    int f3914;
    char pad3918[0x393c - 0x3918];
    int f393c;
    char pad3940[0x395c - 0x3940];
    int f395c;
    char pad3960[0x3968 - 0x3960];
    int f3968;
} Ctx_82F456C0;

extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *p, unsigned int flags);
extern int fn_82F45068(Ctx_82F456C0 *c);
extern int fn_82EDFEC0(Ctx_82F456C0 *c);
extern int fn_82F45228(Ctx_82F456C0 *c);
extern void fn_82EDF308(Ctx_82F456C0 *c);

static void CopyHdr_82F456C0(void *dst, Hdr_82F456C0 *src)
{
    if (src->f10 == 0 && src->f0e == 8) {
        memcpy(dst, src, 0x428);
    } else {
        memcpy(dst, src, src->f10 == 3 ? 0x34 : 0x28);
    }
}

void fn_82F456C0(int *err, Hdr_82F456C0 *h1, Hdr_82F456C0 *h2, Ctx_82F456C0 *c, int arg, int mode)
{
    if (err != 0) {
        if (c == 0 || h1 == 0 || h2 == 0) {
            *err = 1;
        } else {
            c->a = 0;
            c->a = fn_8265C940(0x428, 0x248c8000);
            if (c->a == 0) {
                *err = 2;
            } else {
                CopyHdr_82F456C0(c->a, h1);
                c->b = 0;
                c->b = fn_8265C940(0x428, 0x248c8000);
                if (c->b == 0) {
                    *err = 2;
                    if (c->a != 0) {
                        fn_8265C990(c->a, 0x248c8000);
                        c->a = 0;
                    }
                } else {
                    CopyHdr_82F456C0(c->b, h2);
                    c->f393c = arg;
                    c->f38d4 = 0;
                    *err = 0;
                    c->f3914 = 0;
                    c->f3880 = 0;
                    *err = fn_82F45068(c);
                    if (*err == 0) {
                        *err = fn_82EDFEC0(c);
                        if (*err == 0) {
                            if (c->f3968 == 0) {
                                c->f395c = 0;
                            } else if (c->f3968 == 1) {
                                c->f395c = 1;
                            } else {
                                c->f395c = mode;
                            }
                            *err = fn_82F45228(c);
                            if (*err == 0)
                                fn_82EDF308(c);
                        }
                    }
                }
            }
        }
    }
}
