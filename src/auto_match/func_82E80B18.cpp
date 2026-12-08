typedef struct Vt_82E80B18 {
    void *f0;
    int (*f1)(void *);
} Vt_82E80B18;

typedef struct Obj_82E80B18 {
    Vt_82E80B18 *vt;
} Obj_82E80B18;

extern "C" int memcmp(const void *a, const void *b, unsigned int n);
extern "C" char lbl_82153238[];
extern "C" char lbl_8202F1FC[];

extern "C" int fn_82E80B18(Obj_82E80B18 *self, const void *iid, void **out)
{
    int hr = 0;
    if (out == 0) {
        hr = (int)0x80004003;
        goto done;
    }
    if (memcmp(iid, lbl_8202F1FC, 16) == 0) {
    } else {
        if (memcmp(iid, lbl_82153238, 16) == 0) {
        } else
            goto noInterface;
    }
    *out = self;
    self->vt->f1(self);
done:
    return hr;
noInterface:
    hr = (int)0x80004002;
    *out = 0;
    goto done;
}
