typedef struct Obj_82F34A10 Obj_82F34A10;

typedef struct {
    void *f0;
    unsigned long (*AddRef)(Obj_82F34A10 *);
} Vt_82F34A10;

struct Obj_82F34A10 {
    Vt_82F34A10 *vt;
};

extern int memcmp(const void *, const void *, unsigned);
extern char lbl_82154C98[];
extern char lbl_82154C48[];
extern char lbl_8214C740[];
extern char lbl_8202F1FC[];

int fn_82F34A10(Obj_82F34A10 *o, const char *iid, void **out)
{
    if (memcmp(iid, lbl_82154C98, 16) == 0) {
        *out = o;
    } else if (memcmp(iid, lbl_82154C48, 16) == 0) {
        *out = o;
    } else if (memcmp(iid, lbl_8214C740, 16) == 0) {
        *out = o != 0 ? (char *)o + 4 : 0;
    } else if (memcmp(iid, lbl_8202F1FC, 16) == 0) {
        *out = o;
    } else {
        *out = 0;
        return 0x80004002;
    }
    o->vt->AddRef(o);
    return 0;
}
