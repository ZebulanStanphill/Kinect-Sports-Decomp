typedef struct Obj_82E23478 Obj_82E23478;

typedef struct Vtbl_82E23478 {
    void *slot0;
    void (*destroy)(Obj_82E23478 *self);
} Vtbl_82E23478;

typedef struct Base_82E23478 {
    void *vt;
    int refCount;
} Base_82E23478;

struct Obj_82E23478 {
    Vtbl_82E23478 *vt;  /* 0x0 */
    Base_82E23478 base; /* 0x4 */
    unsigned char rest[0x1fc];
};

extern Vtbl_82E23478 lbl_8214BF74;
extern char lbl_8214BF70[];
extern char lbl_821B4200[];
extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern int fn_82E233E0(Obj_82E23478 *self, const void *desc);

static __forceinline void constructBase(Base_82E23478 *b)
{
    b->vt = lbl_821B4200;
    b->refCount = 1;
}

static __forceinline Obj_82E23478 *construct(Obj_82E23478 *o)
{
    constructBase(&o->base);
    o->vt = &lbl_8214BF74;
    o->base.vt = lbl_8214BF70;
    return o;
}

int fn_82E23478(const void *desc, Obj_82E23478 **out)
{
    Obj_82E23478 *o;
    void *m;
    int r;

    m = fn_8265C940(0x208, 0x60908066);
    o = m != 0 ? construct((Obj_82E23478 *)m) : 0;
    if (o == 0) {
        r = 0xe;
    } else {
        r = fn_82E233E0(o, desc);
        if (r == 0) {
            *out = o;
        } else {
            o->vt->destroy(o);
        }
    }
    return r;
}
