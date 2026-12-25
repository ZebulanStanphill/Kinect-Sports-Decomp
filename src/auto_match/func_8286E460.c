typedef struct Elem_8286E460 {
    int data[9];
} Elem_8286E460;

typedef struct Vec_8286E460 {
    Elem_8286E460 *begin;
    Elem_8286E460 *end;
} Vec_8286E460;

typedef struct Obj_8286E460 Obj_8286E460;

typedef struct Vtbl_8286E460 {
    void *f0;
    void *f1;
    void *f2;
    int (*Load)(Obj_8286E460 *self, Elem_8286E460 *e, int arg);
} Vtbl_8286E460;

struct Obj_8286E460 {
    Vtbl_8286E460 *vt;
};

typedef struct Name_8286E460 {
    unsigned char buf[0x30];
} Name_8286E460;

extern unsigned char fn_828647C0(Elem_8286E460 *e, int name);
extern void fn_82864898(Name_8286E460 *n);
extern int fn_82864988(Name_8286E460 *n, const char *s);
extern void fn_82865170(void);
extern void fn_82866418(void);

static __forceinline Elem_8286E460 *FindBank_8286E460(Elem_8286E460 *first, Elem_8286E460 *last, int key)
{
    for (; first != last; ++first) {
        if (fn_828647C0(first, key))
            break;
    }
    return first;
}

unsigned int fn_8286E460(Obj_8286E460 *self, Vec_8286E460 *v, int arg)
{
    Elem_8286E460 *found;
    unsigned char failed = 0;
    Name_8286E460 name;
    Elem_8286E460 *first = v->begin;
    Elem_8286E460 *last = v->end;
    int key = fn_82864988(&name, "Init.bnk");

    found = FindBank_8286E460(first, last, key);
    fn_82864898(&name);

    if (found != v->end && found != v->begin)
        return 0xA0100000;

    {
        Elem_8286E460 *it;
        for (it = v->begin; it != v->end; it++) {
            if (self->vt->Load(self, it, arg) < 0) {
                fn_82865170();
                fn_82866418();
                failed = 1;
            }
        }
    }
    return (failed == 1) ? 0xA0100000 : 0x20100000;
}
