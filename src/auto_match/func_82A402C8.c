// QueryInterface for one IID (inlined memcmp, /O1 /Oi): checks the out pointer first, then falls back
// to the inner object's QueryInterface.

typedef struct Vt_82A402C8 {
    void *f0;
    unsigned long (*AddRef)(void *self);
} Vt_82A402C8;

typedef struct Obj_82A402C8 {
    Vt_82A402C8 *vt;
    int pad;
    char inner[4]; /* 0x8 */
} Obj_82A402C8;

extern int memcmp(const void *, const void *, unsigned int);
extern long fn_82A40170(void *inner, const void *iid, void **out);
extern char lbl_82089698[];

long fn_82A402C8(Obj_82A402C8 *self, const void *iid, void **out)
{
    long hr = 0;

    if (out == 0) {
        hr = 0x88960001;
    } else {
        *out = 0;
        if (memcmp(iid, lbl_82089698, 16) == 0) {
            *out = self;
            self->vt->AddRef(self);
        } else {
            hr = fn_82A40170(self->inner, iid, out);
        }
    }
    return hr;
}
