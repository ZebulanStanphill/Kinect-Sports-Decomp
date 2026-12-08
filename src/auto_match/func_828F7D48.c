typedef struct Inner_828F7D48 {
    int begin;              /* 0x00 */
    int end;                /* 0x04 */
    char pad08[0x4c - 0x08];
    int f4c;                /* 0x4c */
} Inner_828F7D48;

typedef struct Sub_828F7D48 {
    char pad00[0x14];
    void *f14;              /* 0x14 */
} Sub_828F7D48;

typedef struct Obj_828F7D48 {
    char pad000[0x18];
    char sub18[0x274 - 0x18];
    Inner_828F7D48 *f274;   /* 0x274 */
    Inner_828F7D48 *f278;   /* 0x278 */
    int f27c;               /* 0x27c */
    char pad280[0x2a4 - 0x280];
    int f2a4;               /* 0x2a4 */
    char pad2a8[0x2b0 - 0x2a8];
    Sub_828F7D48 *f2b0;     /* 0x2b0 */
} Obj_828F7D48;

extern char lbl_82196582[];
extern void *fn_8265C940(int size, int flags);
extern Inner_828F7D48 *fn_828F4440(void *mem);
extern int fn_828F4780(Inner_828F7D48 *o, char *name, int a3, int a4,
                       Obj_828F7D48 *p, void *sub);
extern int fn_828F7668(Obj_828F7D48 *p, int a5);
extern int fn_82A9F7E8(void *h, int a, __int64 b, int c);

int fn_828F7D48(Obj_828F7D48 *p, char *name, int a3, int a4, int a5, int a6)
{
    int hr;
    void *mem;
    Inner_828F7D48 *o;
    Sub_828F7D48 *s;
    void *h;

    hr = p->f2a4;
    if (hr >= 0) {
        if (name == 0) {
            name = lbl_82196582;
        }
        mem = fn_8265C940(0x60, 0x24810000);
        if (mem != 0) {
            o = fn_828F4440(mem);
        } else {
            o = 0;
        }
        p->f274 = o;
        if (o == 0) {
            hr = 0x8007000E;
        } else {
            hr = fn_828F4780(o, name, a3, a4, p, p->sub18);
            if (hr >= 0) {
                s = p->f2b0;
                if (s != 0) {
                    h = s->f14;
                    if (h != 0) {
                        Inner_828F7D48 *q = p->f274;
                        hr = fn_82A9F7E8(h, q->f4c, q->begin, q->end - q->begin);
                        if (hr < 0) {
                            return hr;
                        }
                    }
                }
                hr = fn_828F7668(p, a5);
                if (hr >= 0) {
                    hr = 0;
                    p->f27c = a6;
                    p->f278 = p->f274;
                }
            }
        }
    }
    return hr;
}
