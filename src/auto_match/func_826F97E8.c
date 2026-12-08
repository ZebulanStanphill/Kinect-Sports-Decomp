typedef struct Obj_826F97E8 Obj_826F97E8;

typedef struct Vtbl_826F97E8 {
    void *slots[13];
    unsigned int (*f34)(Obj_826F97E8 *self, void *a, void *b, void *c);
} Vtbl_826F97E8;

struct Obj_826F97E8 {
    Vtbl_826F97E8 *vt;
    int pad04[7];
    void *f20;
};

typedef struct Entry_826F97E8 {
    int key;
    Obj_826F97E8 *obj;
} Entry_826F97E8;

typedef struct Owner_826F97E8 {
    char pad000[0x5c];
    Entry_826F97E8 *entries;
    int entryCount;
    char pad064[0xa8c - 0x64];
    Obj_826F97E8 **objs;
    int objCount;
} Owner_826F97E8;

extern void fn_8268CC00(void *buf);
extern void fn_8269A240(void *src, void *buf);
extern void fn_8268D008(void *buf, void *out, void *arg);

unsigned int fn_826F97E8(Owner_826F97E8 *self, void *a, void *b, void *c)
{
    unsigned int r;
    int i;
    Obj_826F97E8 *o;
    void *src;
    int tmp[4];
    int buf[8];

    r = 0;
    for (i = self->objCount - 1; i >= 0; i--) {
        o = self->objs[i];
        src = o->f20;
        fn_8268CC00(buf);
        fn_8269A240(src, buf);
        fn_8268D008(buf, tmp, a);
        r = o->vt->f34(o, tmp, b, c);
        if (r != 0)
            return r;
    }
    for (i = self->entryCount; i > 0; i--) {
        o = self->entries[i - 1].obj;
        r = o->vt->f34(o, a, b, c);
        if (r != 0)
            return r;
    }
    return r;
}
