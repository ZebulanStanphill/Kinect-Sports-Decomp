typedef struct Obj_82F3D130 Obj_82F3D130;

typedef struct {
    void *f0;
    unsigned long (*AddRef)(Obj_82F3D130 *);
} Vt_82F3D130;

struct Obj_82F3D130 {
    Vt_82F3D130 *vt;
    void *iface4;
};

extern int memcmp(const void *, const void *, unsigned);
extern char lbl_82154C48[];
extern char lbl_8214C740[];
extern char lbl_8202F1FC[];

int fn_82F3D130(Obj_82F3D130 *o, const char *iid, void **out)
{
    if (memcmp(iid, lbl_82154C48, 16) == 0) {
        *out = o;
    } else if (memcmp(iid, lbl_8214C740, 16) == 0) {
        *out = o ? &o->iface4 : 0;
    } else if (memcmp(iid, lbl_8202F1FC, 16) == 0) {
        *out = o;
    } else {
        *out = 0;
        return 0x80004002;
    }
    o->vt->AddRef(o);
    return 0;
}
