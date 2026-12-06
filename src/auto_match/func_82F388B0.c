typedef struct Unknown_82F388B0 Unknown_82F388B0;

typedef struct UnknownVtbl_82F388B0 {
    int (*QueryInterface)(Unknown_82F388B0 *self, const void *iid, void **out);
    unsigned int (*AddRef)(Unknown_82F388B0 *self);
    unsigned int (*Release)(Unknown_82F388B0 *self);
    long (*GetId)(Unknown_82F388B0 *self, unsigned char *id); /* 0x0c */
} UnknownVtbl_82F388B0;

struct Unknown_82F388B0 {
    UnknownVtbl_82F388B0 *vt;
};

typedef struct Source_82F388B0 {
    char pad0[8];
    char list[0x70 - 8]; /* 0x08 */
    unsigned int count;  /* 0x70 */
} Source_82F388B0;

extern const char lbl_8202E618[16];
extern char lbl_82154C28[];
extern int memcmp(const void *, const void *, unsigned int);
extern void *memset(void *, int, unsigned int);
extern void *fn_82E50BE8(unsigned int size, int a, int b, int c, int d);
extern void fn_82E4FE40(void *p);
extern void fn_82F377E8(void *list, unsigned int index, Unknown_82F388B0 ***item);
extern Unknown_82F388B0 *fn_82F48E20(void *mem, Unknown_82F388B0 **first, Unknown_82F388B0 **last);
extern int fn_82F38188(Source_82F388B0 *src, void **out);

int fn_82F388B0(Source_82F388B0 *src, const unsigned char *id, void **out)
{
    unsigned int count;
    unsigned int size;
    unsigned int matches;
    unsigned int i;
    Unknown_82F388B0 **buf;
    Unknown_82F388B0 **first;
    Unknown_82F388B0 **last;
    Unknown_82F388B0 **slot;
    Unknown_82F388B0 **match;
    Unknown_82F388B0 *item;
    void *mem;
    Unknown_82F388B0 *obj;
    int hr;
    unsigned char itemId[16];

    if (memcmp(lbl_8202E618, id, 16) == 0) {
        return fn_82F38188(src, out);
    }
    if (out == 0) {
        return 0x80070057;
    }
    count = src->count;
    matches = 0;
    if (count <= 0x3fffffff) {
        size = count << 2;
    } else {
        size = (unsigned int)-1;
    }
    buf = (Unknown_82F388B0 **)fn_82E50BE8(size, 0, 0, 0, 0);
    if (buf == 0) {
        return 0x8007000e;
    }
    memset(buf, 0, count << 2);
    for (i = 0; i < count; i++) {
        fn_82F377E8(src->list, i, &slot);
        item = *slot;
        if (item->vt->GetId(item, itemId) >= 0 && memcmp(itemId, id, 16) == 0) {
            fn_82F377E8(src->list, i, &match);
            buf[matches] = *match;
            matches++;
        }
    }
    if (matches != 0) {
        first = buf;
        last = buf + matches;
    } else {
        first = 0;
        last = 0;
    }
    mem = fn_82E50BE8(0x14, 0, 0, 0, 0);
    if (mem != 0) {
        obj = fn_82F48E20(mem, first, last);
    } else {
        obj = 0;
    }
    if (obj == 0) {
        fn_82E4FE40(buf);
        return 0x8007000e;
    }
    hr = obj->vt->QueryInterface(obj, lbl_82154C28, out);
    obj->vt->Release(obj);
    fn_82E4FE40(buf);
    return hr;
}
