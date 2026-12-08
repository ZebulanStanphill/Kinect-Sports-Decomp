typedef struct Obj_82C0B820 {
    char pad0[0x4c];
    unsigned short x4c;
    char pad4e[0x188 - 0x4e];
    int x188;
    char pad18c[0x22c - 0x18c];
    unsigned int x22c;
    char pad230[0x248 - 0x230];
    void *x248;
    int x24c;
    char pad250[0x268 - 0x250];
    int x268;
} Obj_82C0B820;

extern void fn_82C17460(void *h);
extern int fn_82C1CDD0(void *h, unsigned short n, unsigned int *count,
                       unsigned short *buf, int a5, int a6, unsigned int a7,
                       int *state, int a9, int a10);

unsigned int fn_82C0B820(Obj_82C0B820 *p, unsigned short *buf, unsigned short *buf2,
                         int param_4, unsigned short n, unsigned int param_6)
{
    unsigned int count;
    void *h;
    int *state;
    int hr;
    unsigned short i;
    unsigned short *dst;

    count = 0;
    if (p == 0)
        return 0;
    h = p->x248;
    if (h == 0 || buf == 0 || param_6 == 0)
        return 0;
    state = &p->x24c;
    if (*state != 3)
        return 0;

    if (buf2 != 0 && buf2 != buf + 1 && p->x4c > 1) {
        hr = fn_82C1CDD0(h, (unsigned short)(n >> 1), &count, buf, param_4, 0,
                         param_6, state, p->x268, 0);
        if (hr >= 0) {
            dst = buf;
            for (i = 0; i < count; i++) {
                *dst++ = *buf++;
                *buf2++ = *buf++;
            }
        }
    } else {
        hr = fn_82C1CDD0(h, n, &count, buf, param_4, 0, param_6, state,
                         p->x268, 0);
    }

    if (hr < 0) {
        p->x22c = 0;
        count = 0;
        p->x188 = 7;
        *state = 1;
        fn_82C17460(p->x248);
    } else if (count == 0) {
        p->x22c = 0;
        *state = 2;
    } else {
        p->x22c = count;
    }
    return count;
}
