typedef struct Ref_826FC880 Ref_826FC880;

typedef struct Obj_826FC880 {
    void *vt;
    int refs;
    unsigned int flags;
    int fc;
    Ref_826FC880 *owner;
    int name;
    int path;
    int list;
    int f20;
    int f24;
    unsigned char f28;
} Obj_826FC880;

extern void fn_8267C4C8(Ref_826FC880 *ref);
extern void fn_8268C750(int *dst, void *src);
extern void fn_8268B330(int *list);
extern char lbl_8200DD70[];

Obj_826FC880 *fn_826FC880(Obj_826FC880 *o, Ref_826FC880 *owner, void *name, void *path)
{
    {
        int *refs = &o->refs;
        *refs = 1;
    }
    o->fc = 0;
    o->vt = lbl_8200DD70;
    o->flags = 0x20001;
    if (owner != 0) {
        fn_8267C4C8(owner);
    }
    o->owner = owner;
    fn_8268C750(&o->name, name);
    fn_8268C750(&o->path, path);
    fn_8268B330(&o->list);
    o->f20 = 0;
    o->f24 = 0;
    o->f28 = 0;
    return o;
}
