#include "stdext/exception.h"

struct RefCount {
    void *vtbl;
    int uses;
    int weaks;
    char obj[0xd4 - 0xc];
};

struct SharedPtr {
    void *ptr;
    RefCount *rep;
};

extern "C" {
void *fn_8265C9E0(unsigned int);
void fn_8259A4C8(void *, int, int, int, int, int, int, void *);
void fn_825226C8(SharedPtr *, void *, RefCount *);
extern char lbl_821CAA78[];
extern int lbl_83265A24;
}

extern "C" SharedPtr *fn_825225F8(SharedPtr *out, int *a, int *b, int *c, int *d, int *e, char *f)
{
    RefCount *rc = (RefCount *)fn_8265C9E0(sizeof(RefCount));
    if (rc != 0) {
        void *obj = rc->obj;
        rc->uses = 1;
        rc->weaks = 1;
        rc->vtbl = lbl_821CAA78;
        if (obj != 0)
            fn_8259A4C8(obj, *a, *b, *c, lbl_83265A24, *d, *e, f != 0 ? f + 4 : 0);
        out->ptr = 0;
        out->rep = 0;
        fn_825226C8(out, obj, rc);
        return out;
    }
    stdext::bad_alloc(0)._Raise();
}
