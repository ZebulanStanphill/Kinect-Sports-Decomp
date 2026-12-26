typedef struct Obj_83035EC0 {
    char pad00[0x10];
    int list; /* 0x10 */
    char pad14[0x14];
    float f28; /* 0x28 */
} Obj_83035EC0;

extern void fn_83034FA0(Obj_83035EC0 *self);
extern int fn_83035128(Obj_83035EC0 *self, unsigned char **pp, unsigned int *remain);
extern int fn_83035218(Obj_83035EC0 *self, unsigned int val);
extern int fn_83035DB8(Obj_83035EC0 *self, unsigned int a, unsigned char *data, unsigned int count);
extern int fn_82FB1A08(void *list, unsigned int count);

static __forceinline unsigned int ReadU32_83035EC0(unsigned char **pp)
{
    unsigned int v = *(unsigned int __unaligned *)*pp;
    *pp += 4;
    return v;
}

static __forceinline float ReadFloat_83035EC0(unsigned char **pp)
{
    float __unaligned *p = (float __unaligned *)*pp;
    *pp += 4;
    return *p;
}

int fn_83035EC0(Obj_83035EC0 *self, unsigned char **pp, unsigned int *remain)
{
    int r1;
    int r2;
    int r;
    unsigned int k;
    unsigned int e;
    unsigned int n;
    unsigned int i;
    float f;

    *pp += 4;
    r1 = fn_83035128(self, pp, remain);
    if (r1 != 1) {
        return r1;
    }
    r2 = fn_83035218(self, ReadU32_83035EC0(pp));
    if (r2 == 1) {
        f = ReadFloat_83035EC0(pp);
        if (self->f28 != f) {
            self->f28 = f;
            fn_83034FA0(self);
        }
        n = ReadU32_83035EC0(pp);
        if (n != 0) {
            r = fn_82FB1A08(&self->list, n);
            if (r == 1) {
                for (i = 0; i < n; i++) {
                    e = ReadU32_83035EC0(pp);
                    k = ReadU32_83035EC0(pp);
                    r = fn_83035DB8(self, e, *pp, k);
                    if (r != 1) {
                        break;
                    }
                    *pp += k * 0xc;
                    *remain -= k * 0xc;
                }
            }
            return r;
        }
    }
    return r2;
}
