typedef struct Vt_82EF4640 {
    void *f0;
    int (*f1)(void *);
} Vt_82EF4640;

typedef struct Obj_82EF4640 {
    Vt_82EF4640 *vt;
} Obj_82EF4640;

extern int memcmp(const void *a, const void *b, unsigned int n);
extern char lbl_82153E5C[];
extern char lbl_8202F1FC[];

__int64 fn_82EF4640(Obj_82EF4640 *self, const void *iid, void **out)
{
    __int64 hr = 0;
    if (out == 0) {
        hr = (int)0x80004003;
    } else {
        *out = 0;
        if (memcmp(iid, lbl_8202F1FC, 16) != 0 && memcmp(iid, lbl_82153E5C, 16) != 0) {
            hr = (int)0x80004002;
        } else {
            *out = self;
            self->vt->f1(self);
        }
    }
    return hr;
}
