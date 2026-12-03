typedef struct Obj_82E72858 Obj_82E72858;

typedef struct Vtbl_82E72858 {
    void *slots[11];
    unsigned __int64 (*GetSize)(Obj_82E72858 *self);
} Vtbl_82E72858;

struct Obj_82E72858 {
    Vtbl_82E72858 *vt;
    int f04;
    int f08;
    void *ready; /* 0x0c */
    char f10[0x10];
    char f20[0x08];
    char stream[0x18]; /* 0x28 */
    unsigned int size; /* 0x40 */
    int f44;
    char f48[4];
    char list[4]; /* 0x4c */
};

typedef struct Pair_82E72858 {
    unsigned short id;
    unsigned short type;
} Pair_82E72858;

extern long fn_82E726E0(Obj_82E72858 *o);
extern void fn_82E57620(void *p, void *stream);
extern void fn_82E576A8(void *p, void *stream);
extern long fn_82E59EC8(void *p, void *stream);
extern long fn_82E57738(unsigned short *out, void *stream);
extern int fn_82E72560(void *list, Pair_82E72858 pair, int *index);

long fn_82E72858(Obj_82E72858 *o, unsigned int *out)
{
    unsigned int size;
    unsigned int total;
    unsigned short count;
    unsigned short i;
    void *stream;
    long hr;

    if (o->ready == 0)
        return 0xc00d36b6;
    if (out == 0)
        return 0x80070057;
    *out = 0;
    size = o->size;
    if (size < 0x1e) {
        *out = 0x1e;
        return 0xc00d36b1;
    }
    fn_82E726E0(o);
    stream = o->stream;
    fn_82E57620(o->f10, stream);
    fn_82E576A8(o->f20, stream);
    hr = fn_82E59EC8(o->f48, stream);
    if (hr < 0)
        return hr;
    {
        unsigned short n = 0;
        hr = fn_82E57738(&n, stream);
        if (hr < 0)
            return hr;
        count = n;
    }
    total = 0x1e;
    if (size < count * 4 + 0x1eu) {
        *out = count * 4 + 0x1e;
        return 0xc00d36b1;
    }
    for (i = 0; i < count; i++) {
        Pair_82E72858 pair;
        pair.id = 0;
        pair.type = 0;
        hr = fn_82E57738(&pair.id, stream);
        if (hr < 0)
            return hr;
        hr = fn_82E57738(&pair.type, stream);
        if (hr < 0)
            return hr;
        total += 4;
        if (pair.type >= 4 && pair.type != 0xff)
            pair.type = 3;
        if (fn_82E72560(o->list, pair, 0) == 0)
            return 0x8007000e;
    }
    *out = total;
    if (o->vt->GetSize(o) != *out)
        return 0xc00d3a9a;
    return 0;
}
