/* Constructor: base fields (vtable, reference count, flags), an owner
   reference, two names, and a handle copied from a by-value argument whose
   reference is released before the argument is destroyed. */
typedef struct Ref_826FCB18 Ref_826FCB18;

typedef struct Value_826FCB18 {
    unsigned char type;
    char pad[0x10 - 1];
    Ref_826FCB18 *ref;
} Value_826FCB18;

typedef struct Obj_826FCB18 {
    void *vt;
    int refs;
    unsigned int flags;
    int fc;
    Ref_826FCB18 *owner;
    int name;
    int path;
    Ref_826FCB18 *handle_ref;
    int handle_extra;
} Obj_826FCB18;

extern void fn_8267C4C8(Ref_826FCB18 *ref);
extern void fn_8267C4F0(Ref_826FCB18 *ref);
extern void fn_8268C750(int *dst, void *src);
extern void fn_82696330(Value_826FCB18 *value);
extern char lbl_8200DD88[];

Obj_826FCB18 *fn_826FCB18(Obj_826FCB18 *o, Ref_826FCB18 *owner, void *name, void *path, Value_826FCB18 *value)
{
    {
        int *refs = &o->refs;
        *refs = 1;
    }
    o->fc = 0;
    o->vt = lbl_8200DD88;
    o->flags = 0x20001;
    if (owner != 0) {
        fn_8267C4C8(owner);
    }
    o->owner = owner;
    fn_8268C750(&o->name, name);
    fn_8268C750(&o->path, path);
    {
        int ref = (int)value->ref;
        if (ref != 0) {
            fn_8267C4C8((Ref_826FCB18 *)ref);
        }
    }
    {
        Ref_826FCB18 **handle_ref = &o->handle_ref;
        *handle_ref = value->ref;
    }
    o->handle_extra = 0;
    if (value->ref != 0) {
        fn_8267C4F0(value->ref);
    }
    fn_82696330(value);
    return o;
}
