#include "stdext/xmemory.h"

extern "C" long _InterlockedIncrement(long volatile *);
extern "C" long _InterlockedDecrement(long volatile *);

struct RefBase_825B7B58 {
    virtual void _Destroy() = 0;
    virtual void _Delete_this() = 0;
    long _Uses;
    long _Weaks;

    void _Incwref()
    {
        _InterlockedIncrement((volatile long *)&_Weaks);
    }

    void _Decwref()
    {
        if (_InterlockedDecrement((volatile long *)&_Weaks) == 0) {
            _Delete_this();
        }
    }
};

struct Object_825B7B58;

struct WeakPtr_825B7B58 {
    Object_825B7B58 *_Ptr;
    RefBase_825B7B58 *_Rep;
};

struct Object_825B7B58 {
    void *vt;
    WeakPtr_825B7B58 w;
    char data[448 - 12];
};

struct Block_825B7B58 {
    void *vt;
    long uses;
    long weaks;
    Object_825B7B58 object;
};

struct Shared_825B7B58 {
    Object_825B7B58 *p;
    RefBase_825B7B58 *count;
};

extern "C" {
extern char lbl_821CAA78[];
extern unsigned int lbl_83265A24;
extern unsigned int lbl_8326B7C8;
void fn_8260C2F0(Object_825B7B58 *, int, int, int, int, int, unsigned int, unsigned int, int);
}

extern "C" Shared_825B7B58 *fn_825B7B58(Shared_825B7B58 *out, int a, int b, int *c, int *d, int *e, int f)
{
    unsigned int x = lbl_8326B7C8;
    unsigned int y = lbl_83265A24;
    Block_825B7B58 *p = (Block_825B7B58 *)fn_8265C9E0(sizeof(Block_825B7B58));
    if (p) {
        p->uses = 1;
        p->weaks = 1;
        p->vt = lbl_821CAA78;
        Object_825B7B58 *obj = &p->object;
        if (obj) {
            fn_8260C2F0(obj, a, b, *c, *d, *e, y, x, f);
        }
        out->count = (RefBase_825B7B58 *)p;
        out->p = obj;
        Object_825B7B58 *o = &p->object;
        if (o) {
            WeakPtr_825B7B58 *w = &o->w;
            ((RefBase_825B7B58 *)p)->_Incwref();
            if (w->_Rep != 0) {
                w->_Rep->_Decwref();
            }
            w->_Rep = (RefBase_825B7B58 *)p;
            w->_Ptr = o;
        }
        return out;
    }
    stdext::bad_alloc(0)._Raise();
}
