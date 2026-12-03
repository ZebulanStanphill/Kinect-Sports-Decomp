/* Constructor: base fields (vtable, reference count, flags), an owner
   reference, two names, and a handle copied from a by-value argument whose
   reference is released before the argument is destroyed. */
typedef struct Ref_826FCA60 Ref_826FCA60;

typedef struct Value_826FCA60 {
    unsigned char type;
    char pad[0x10 - 1];
    Ref_826FCA60 *ref;
} Value_826FCA60;

typedef struct Obj_826FCA60 {
    void *vt;
    int refs;
    unsigned int flags;
    int fc;
    Ref_826FCA60 *owner;
    int name;
    int path;
    Ref_826FCA60 *handle_ref;
    int handle_extra;
} Obj_826FCA60;

extern void fn_8267C4C8(Ref_826FCA60 *ref);
extern void fn_8267C4F0(Ref_826FCA60 *ref);
extern void fn_8268C750(int *dst, void *src);
extern void fn_82696330(Value_826FCA60 *value);
extern char lbl_8200DD7C[];

Obj_826FCA60 *fn_826FCA60(Obj_826FCA60 *o, Ref_826FCA60 *owner, void *name, void *path, Value_826FCA60 *value)
{
    {
        int *refs = &o->refs;
        *refs = 1;
    }
    o->fc = 0;
    o->vt = lbl_8200DD7C;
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
            fn_8267C4C8((Ref_826FCA60 *)ref);
        }
    }
    {
        Ref_826FCA60 **handle_ref = &o->handle_ref;
        *handle_ref = value->ref;
    }
    o->handle_extra = 0;
    if (value->ref != 0) {
        fn_8267C4F0(value->ref);
    }
    fn_82696330(value);
    return o;
}
