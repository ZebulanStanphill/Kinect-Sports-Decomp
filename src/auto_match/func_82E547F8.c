typedef struct Obj_82E547F8 {
    void *data;
    unsigned int unk4;
    unsigned int count;
} Obj_82E547F8;

extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
void *memset(void *dst, int val, unsigned int n);

Obj_82E547F8 *fn_82E547F8(Obj_82E547F8 *o, unsigned int n, int *phr)
{
    void *p;
    int hr;

    o->data = 0;
    o->unk4 = 0;
    o->count = 0;
    if (n == 0) {
        hr = 0x80070057;
        goto fail;
    }
    p = fn_82E50BE8(n > 0x7fffffff ? 0xffffffff : n * 2, 0, 0, 0, 0);
    o->data = p;
    if (p == 0) {
        hr = 0x8007000e;
        goto fail;
    }
    memset(p, 0, n * 2);
    o->count = n;
    return o;
fail:
    *phr = hr;
    return o;
}
