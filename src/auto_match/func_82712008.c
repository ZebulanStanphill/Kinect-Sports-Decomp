typedef struct Obj_82712008 Obj_82712008;

typedef struct ObjVtbl_82712008 {
    char pad0[0x9c];
    int (*GetType)(Obj_82712008 *self);
    char padA0[0x170 - 0xa0];
    unsigned char (*Check)(Obj_82712008 *self);
} ObjVtbl_82712008;

struct Obj_82712008 {
    ObjVtbl_82712008 *vt;
};

typedef struct Ref_82712008 {
    Obj_82712008 *p;
} Ref_82712008;

typedef struct Self_82712008 {
    char pad0[0xc];
    Obj_82712008 **slot;
} Self_82712008;

extern void fn_82711FA8(Ref_82712008 *out, Obj_82712008 *obj);
extern void fn_8267C498(Obj_82712008 *obj);

unsigned char fn_82712008(Self_82712008 *self, Obj_82712008 *other)
{
    Ref_82712008 r;
    Obj_82712008 *p;
    unsigned char result;

    if (*self->slot != 0) {
        fn_82711FA8(&r, *self->slot);
        p = r.p;
        result = p != 0 && p->vt->GetType(p) == 4 && p->vt->Check(p) && p == other;
        if (p != 0)
            fn_8267C498(p);
        return result;
    }
    return 0;
}
