typedef struct Unknown_82F38188 Unknown_82F38188;

typedef struct UnknownVtbl_82F38188 {
    int (*QueryInterface)(Unknown_82F38188 *self, const void *iid, void **out);
    unsigned int (*AddRef)(Unknown_82F38188 *self);
    unsigned int (*Release)(Unknown_82F38188 *self);
} UnknownVtbl_82F38188;

struct Unknown_82F38188 {
    UnknownVtbl_82F38188 *vt;
};

typedef struct Source_82F38188 {
    char pad0[8];
    char list[0x70 - 8]; /* 0x08 */
    unsigned int count;  /* 0x70 */
} Source_82F38188;

extern char lbl_82154C28[];
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern void fn_82E4FE40(void *p);
extern void fn_82F377E8(void *list, unsigned int index, unsigned int **item);
extern Unknown_82F38188 *fn_82F48E20(void *mem, unsigned int *first, unsigned int *last);

int fn_82F38188(Source_82F38188 *src, void **out)
{
    unsigned int count;
    unsigned int size;
    unsigned int i;
    unsigned int *buf;
    unsigned int *first;
    unsigned int *last;
    unsigned int *item;
    void *mem;
    Unknown_82F38188 *obj;
    int hr;

    if (out == 0) {
        return 0x80070057;
    }
    count = src->count;
    if (count <= 0x3fffffff) {
        size = count << 2;
    } else {
        size = (unsigned int)-1;
    }
    buf = (unsigned int *)fn_82E50BE8(size, 0, 0, 0, 0);
    if (buf == 0 || count == 0) {
        first = 0;
        last = 0;
    } else {
        for (i = 0; i < count; i++) {
            fn_82F377E8(src->list, i, &item);
            buf[i] = *item;
        }
        first = buf;
        last = buf + count;
    }
    mem = fn_82E50BE8(0x14, 0, 0, 0, 0);
    if (mem != 0) {
        obj = fn_82F48E20(mem, first, last);
    } else {
        obj = 0;
    }
    if (obj == 0) {
        if (buf != 0) {
            fn_82E4FE40(buf);
        }
        return 0x8007000e;
    }
    hr = obj->vt->QueryInterface(obj, lbl_82154C28, out);
    obj->vt->Release(obj);
    if (buf != 0) {
        fn_82E4FE40(buf);
    }
    return hr;
}
