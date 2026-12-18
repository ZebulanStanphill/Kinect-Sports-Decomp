typedef struct Vt_82AA18C8 {
    void *slot0;
    void *slot1;
    void *slot2;
    int (*getC)(struct Obj_82AA18C8 *self);
    int (*getD)(struct Obj_82AA18C8 *self);
} Vt_82AA18C8;

typedef struct Obj_82AA18C8 {
    Vt_82AA18C8 *vt;
} Obj_82AA18C8;

unsigned long __cdecl _byteswap_ulong(unsigned long v);

extern unsigned int *fn_82AB7198(int a);
extern int fn_82AB14E0(unsigned char *p, int a, int b);
extern int fn_82636758(void);
extern void fn_82635A30(int obj, int v);
extern void fn_82AA10A0(int a, int obj, int c);
extern int fn_82AA14F8(int a, int b, unsigned char *base, unsigned int size, Obj_82AA18C8 *c, int obj, int d,
                       int e);
extern int fn_82AA1608(int a, int b, int c, int obj, unsigned char *buf);
extern void fn_82635CC8(int obj, int a, int b);
extern void fn_82AA0BB8(int a, int obj, unsigned int *b, unsigned int *c, int d);
extern void fn_82AA1398(unsigned char *base, unsigned int size, int a, unsigned int b, unsigned int c,
                        int obj, unsigned char *buf);
extern void fn_82635F08(int obj, int a, int b);

int fn_82AA18C8(int param_1, int param_2, Obj_82AA18C8 *param_3, int param_4, int *param_5, int param_6,
                int param_7, int *param_8)
{
    unsigned int *p;
    unsigned char *base;
    unsigned char *end;
    unsigned char *cur;
    unsigned int n;
    unsigned int len;
    unsigned int count;
    unsigned int i;
    unsigned int *q;
    int r;
    int obj;
    int hr;
    int v;
    unsigned int a;
    unsigned int b;
    unsigned char buf[32];

    p = fn_82AB7198(param_4);
    n = *p << 2;
    base = (unsigned char *)(p + 2);
    end = base + n;
    for (cur = base; cur < end; cur += 6) {
        r = fn_82AB14E0(cur, 0x2d, 4);
        if (r > 0 && r <= 2) {
            len = fn_82AB14E0(cur, 1, 0xc);
            goto found;
        }
    }
    len = n / 12;
found:
    count = len * 12 >> 2;
    q = (unsigned int *)base;
    for (i = 0; i < count; i++) {
        *q = _byteswap_ulong(*q);
        q++;
    }
    obj = fn_82636758();
    if (obj == 0) {
        hr = 0x8007000E;
    } else {
        *param_5 = obj;
        v = 0x32;
        if (param_6 != 0) {
            v = 0x36;
        }
        fn_82635A30(obj, v);
        fn_82AA10A0(param_4, obj, param_6);
        hr = fn_82AA14F8(param_1, param_2, base, *p << 2, param_3, obj, param_4, 1);
        if (hr >= 0) {
            hr = fn_82AA1608(param_1, param_2, param_6, obj, buf);
            if (hr >= 0) {
                if (param_3 != 0) {
                    int d = param_3->vt->getD(param_3);
                    if (d != 0) {
                        int c = param_3->vt->getC(param_3);
                        fn_82635CC8(obj, c, d);
                    }
                }
                fn_82AA0BB8(param_4, obj, &b, &a, param_6 != 0);
                fn_82AA1398(base, *p << 2, param_7, b, a, obj, buf);
                if (param_8 != 0) {
                    fn_82635F08(obj, param_8[0], param_8[1]);
                }
            }
        }
    }
    return hr;
}
