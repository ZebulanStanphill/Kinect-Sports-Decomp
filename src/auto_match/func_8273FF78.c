typedef struct Ref_8273FF78 {
    int refs;
} Ref_8273FF78;

typedef struct Obj_8273FF78 Obj_8273FF78;

typedef struct ObjVtbl_8273FF78 {
    void *slot0[16];
    int (*getId)(Obj_8273FF78 *self);
} ObjVtbl_8273FF78;

struct Obj_8273FF78 {
    ObjVtbl_8273FF78 *vt;
    char pad4[0x7c];
    int ref;
};

typedef struct Self_8273FF78 {
    char pad0[0x30];
    int id;
    Ref_8273FF78 *ref;
} Self_8273FF78;

extern Ref_8273FF78 *fn_8269F500(Obj_8273FF78 *obj);
extern void fn_8269A608(Ref_8273FF78 *r);
extern void fn_8267BE38(void *p);

static __forceinline void Release_8273FF78(Ref_8273FF78 *r)
{
    if (r != 0 && --r->refs <= 0) {
        fn_8269A608(r);
        fn_8267BE38(r);
    }
}

static __forceinline void Assign_8273FF78(Ref_8273FF78 **slot, Ref_8273FF78 *r)
{
    Release_8273FF78(*slot);
    *slot = r;
}

void fn_8273FF78(Self_8273FF78 *self, Obj_8273FF78 *obj)
{
    Ref_8273FF78 *r;

    if (obj != 0) {
        r = (Ref_8273FF78 *)obj->ref;
        if (obj->ref == 0)
            r = fn_8269F500(obj);
        if (r != 0)
            ++r->refs;
        Assign_8273FF78(&self->ref, r);
        self->id = obj->vt->getId(obj);
    } else {
        self->id = 0;
        Assign_8273FF78(&self->ref, 0);
    }
}
