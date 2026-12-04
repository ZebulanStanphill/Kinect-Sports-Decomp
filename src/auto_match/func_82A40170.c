typedef struct Vt_82A40170 {
    void *QueryInterface;
    unsigned long (*AddRef)(void *self);
} Vt_82A40170;

typedef struct Obj_82A40170 {
    Vt_82A40170 *vt;
} Obj_82A40170;

extern int memcmp(const void *a, const void *b, unsigned int n);
extern char lbl_8202F1FC[];

long fn_82A40170(Obj_82A40170 *self, const void *iid, void **out)
{
    if (memcmp(iid, lbl_8202F1FC, 16) == 0) {
        *out = self;
        self->vt->AddRef(self);
        return 0;
    }
    *out = 0;
    return (long)0x80004002;
}
