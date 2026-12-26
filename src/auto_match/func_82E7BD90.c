typedef struct Base_82E7BD90 {
    char pad[8];
    int *offsets;
} Base_82E7BD90;

typedef struct Reader_82E7BD90 {
    char pad[0x20];
    Base_82E7BD90 *base;
} Reader_82E7BD90;

static __forceinline void *Context_82E7BD90(Base_82E7BD90 *base)
{
    return (void *)((unsigned int)&base->offsets + base->offsets[2]);
}

typedef struct Obj_82E7BD90 {
    int v[4];
} Obj_82E7BD90;

extern void fn_82E4FE40(void *p);
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern void fn_82E72FB8(Obj_82E7BD90 *o);
extern void fn_82E7F0F8(Obj_82E7BD90 *o);
extern int fn_82E7F108(Obj_82E7BD90 *o, int type, void *data, unsigned int size);
extern int fn_82E7F6C0(int p);
extern int fn_82E80530(int p, Obj_82E7BD90 *o);
extern int fn_82EEE588(void *ctx, int key, unsigned short *count, int flag);
extern int fn_82EEE8D8(void *ctx, int key, unsigned short index, void *buf, unsigned short *len, int a,
                       short *flag, int b, int c, int d, int e);

static __forceinline void *Alloc_82E7BD90(unsigned int cb)
{
    return fn_82E50BE8(cb, 0, 0, 0, 0);
}

int fn_82E7BD90(Reader_82E7BD90 *reader, int key, int output)
{
    unsigned short count;
    unsigned short len;
    short flag;
    unsigned short i;
    void *buf;
    int hr;
    Base_82E7BD90 *base;
    Obj_82E7BD90 obj;

    count = 0;
    len = 0;
    flag = 0;
    buf = 0;
    base = reader->base;
    hr = fn_82EEE588(Context_82E7BD90(base), key, &count, 1);
    if (hr >= 0) {
        for (i = 0; count > i; i++) {
            fn_82E7F0F8(&obj);
            if (buf != 0) {
                fn_82E4FE40(buf);
            }
            buf = 0;
            base = reader->base;
            hr = fn_82EEE8D8(Context_82E7BD90(base), key, i, 0, &len, 0, &flag, 0, 0, 1, 0);
            if (hr < 0) {
                fn_82E72FB8(&obj);
                break;
            }
            if (flag != 0) {
                fn_82E72FB8(&obj);
            } else {
                buf = Alloc_82E7BD90(len * sizeof(unsigned short));
                if (buf == 0) {
                    hr = 0x8007000E;
                    fn_82E72FB8(&obj);
                    goto done;
                }
                base = reader->base;
                hr = fn_82EEE8D8(Context_82E7BD90(base), key, i, buf, &len, 0, &flag, 0, 0, 1, 0);
                if (hr < 0) {
                    fn_82E72FB8(&obj);
                    break;
                }
                hr = fn_82E7F108(&obj, 0x1f, buf, len * sizeof(unsigned short));
                if (hr < 0) {
                    fn_82E72FB8(&obj);
                    break;
                }
                hr = fn_82E80530(output, &obj);
                if (hr < 0) {
                    fn_82E72FB8(&obj);
                    break;
                }
                fn_82E72FB8(&obj);
            }
        }
        if (hr >= 0) {
            hr = fn_82E7F6C0(output);
        }
        if (buf != 0) {
            fn_82E4FE40(buf);
        }
    }
done:
    return hr;
}
