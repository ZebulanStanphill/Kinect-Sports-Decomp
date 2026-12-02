typedef struct VObj_82931DC8 VObj_82931DC8;

typedef struct VTbl_82931DC8 {
    int (*Equals)(VObj_82931DC8 *self, VObj_82931DC8 *other);
} VTbl_82931DC8;

struct VObj_82931DC8 {
    VTbl_82931DC8 *vt;
};

typedef struct Obj_82931DC8 {
    int pad0;
    int f4;
    int pad8;
    int padC;
    int f10;
    int f14;
    VObj_82931DC8 *f18;
    unsigned int f1c;
    unsigned int f20;
    unsigned int f24;
} Obj_82931DC8;

static __forceinline int ObjEquals_82931DC8(VObj_82931DC8 *x, VObj_82931DC8 *y)
{
    if (x != 0)
        return x->vt->Equals(x, y);
    return 0 == y;
}

int fn_82931DC8(Obj_82931DC8 *a, Obj_82931DC8 *b)
{
    if (b == 0 || b->f4 != a->f4 || a->f10 != b->f10 || a->f14 != b->f14 || a->f1c != b->f1c ||
        a->f20 != b->f20 || a->f24 != b->f24) {
        return 0;
    }
    return ObjEquals_82931DC8(a->f18, b->f18) != 0;
}
