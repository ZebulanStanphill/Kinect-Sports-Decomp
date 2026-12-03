typedef __declspec(align(16)) struct E_827FC268 {
    unsigned __int64 q[6];
} E_827FC268;

typedef struct Obj_827FC268 Obj_827FC268;

extern void fn_827F6950(Obj_827FC268 *, E_827FC268 **);
extern unsigned short fn_827F7210(Obj_827FC268 *);
extern void fn_8280D8E0(E_827FC268 *, E_827FC268 *, void *);
extern void fn_8280E180(E_827FC268 *, void *, E_827FC268 *, float);
#define F(p, o) (((float *)(p))[(o) / 4])

void fn_827FC268(Obj_827FC268 *a, Obj_827FC268 *b, Obj_827FC268 *c, float w, unsigned short *list)
{
    E_827FC268 *pa;
    E_827FC268 *pc;
    E_827FC268 *pb;
    char tmp[0x10];
    fn_827F6950(a, &pa);
    fn_827F6950(b, &pb);
    fn_827F6950(c, &pc);
    if (pa != pc) {
        E_827FC268 *s = pa;
        E_827FC268 *d = pc;
        int i;
        for (i = fn_827F7210(a) - 1; i >= 0; i--) {
            *d = *s;
            s++;
            d++;
        }
    }
    while (*list != 0xffff) {
        unsigned idx = *list;
        E_827FC268 *s = pa + idx;
        E_827FC268 *t = pb + idx;
        E_827FC268 *d = pc + idx;
        float one = 1.0f;
        fn_8280D8E0(s, t, tmp);
        fn_8280E180(s, tmp, d, w);
        F(d, 0x10) = F(t, 0x10) * w + F(s, 0x10);
        F(d, 0x14) = F(t, 0x14) * w + F(s, 0x14);
        F(d, 0x18) = F(t, 0x18) * w + F(s, 0x18);
        F(d, 0x20) = ((F(t, 0x20) - one) * w + one) * F(s, 0x20);
        F(d, 0x24) = ((F(t, 0x24) - one) * w + one) * F(s, 0x24);
        F(d, 0x28) = ((F(t, 0x28) - one) * w + one) * F(s, 0x28);
        F(d, 0x2c) = ((F(t, 0x2c) - one) * w + one) * F(s, 0x2c);
        list++;
    }
}
