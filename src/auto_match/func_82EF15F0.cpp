typedef struct Vt_82EF15F0 {
    void *f0;
    int (*f1)(void *);
} Vt_82EF15F0;

typedef struct Obj_82EF15F0 {
    Vt_82EF15F0 *vt;
} Obj_82EF15F0;

static __forceinline bool Matches(const void *a, const void *b)
{
    const unsigned char *lhs = (const unsigned char *)a;
    const unsigned char *rhs = (const unsigned char *)b;
    const unsigned char *end = lhs + 16;
    int result;
    do {
        result = (int)*lhs - (int)*rhs;
        if (result != 0)
            break;
        ++lhs;
        ++rhs;
    } while (lhs != end);
    return result == 0;
}

extern "C" char lbl_8216309C[];
extern "C" char lbl_8202F1FC[];

extern "C" int fn_82EF15F0(Obj_82EF15F0 *self, const void *iid, void **out)
{
    if (out == 0)
        return 0x80070057;
    int hr = 0;
    *out = 0;
    if (Matches(lbl_8202F1FC, iid) || Matches(lbl_8216309C, iid)) {
        *out = self;
        self->vt->f1(self);
    } else {
        hr = (int)0x80004002;
    }
    return hr;
}
