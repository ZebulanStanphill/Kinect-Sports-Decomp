typedef struct It_8287F798 {
    char *node;
} It_8287F798;

extern unsigned char fn_828821A0(unsigned int key);
extern unsigned char fn_82882218(unsigned int key);
extern void fn_8287D6D8(It_8287F798 *out, char *map, unsigned int *key);
extern void fn_8287F198(float *out, char *map);

static __forceinline float *maxp_8287F798(float *a, float *b)
{
    return (*a < *b) ? b : a;
}

static __forceinline float *minp_8287F798(float *a, float *b)
{
    return (*b < *a) ? b : a;
}

void fn_8287F798(char *self, unsigned int key)
{
    float d;
    float a;
    float b;
    float *v;
    unsigned int n;

    if (fn_828821A0(key) == 0 && fn_82882218(key) == 0) {
        {
            It_8287F798 it;
            fn_8287D6D8(&it, self + 0xf0, &key);
            d = *(float *)(it.node + 0xac);
        }
        n = *(unsigned int *)(self + 0x114);
        v = (float *)(self + 0x94);
        a = (float)n;
        *v = *v - d;
        b = a;
        *v = *minp_8287F798(maxp_8287F798(v, &b), maxp_8287F798(v, &a));
        fn_8287F198(&b, self + 0xf0);
    }
}
