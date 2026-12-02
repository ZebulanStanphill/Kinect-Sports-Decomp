typedef struct SP_823F0B60 {
    void *ptr;
    void *ctrl;
} SP_823F0B60;

typedef struct CallbackPair_823F0B60 {
    int first;
    int pad[5];
    int second;
} CallbackPair_823F0B60;

typedef struct Obj_823F0B60 {
    void *vt;
    int pad04[0x11];
    CallbackPair_823F0B60 callbacks;
    int pad64;
    char f68[8];
    char f70[8];
    SP_823F0B60 sp;
} Obj_823F0B60;

extern void fn_822315A0(void *ctrl);
extern void fn_8223A7A8(void *dst, void *src);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_828ABF58(void *p, int a, int b, int c);
extern void fn_828E3508(void *p);
extern unsigned int lbl_82196E94;
extern unsigned int lbl_82197F64;
extern unsigned int lbl_821B47F8;
extern unsigned int lbl_821B712C;

static __forceinline void *newObjA_823F0B60(void)
{
    void *p = fn_8265C9E0(0x18);
    if (p != 0) {
        return fn_828ABF58(p, 1, 0, -1);
    }
    return 0;
}

static __forceinline unsigned int *newObjB_823F0B60(void *vt)
{
    unsigned int *p = (unsigned int *)fn_8265C9E0(8);
    if (p != 0) {
        p[1] = 0;
        p[0] = (unsigned int)vt;
        return p;
    }
    return 0;
}

static __forceinline void spReset_823F0B60(SP_823F0B60 *sp, void *ptr)
{
    SP_823F0B60 *dest = sp;
    unsigned int *c;
    unsigned int *ctrl = 0;
    c = (unsigned int *)fn_8265C9E0(0x10);
    if (c != 0) {
        c[3] = (unsigned int)ptr;
        c[1] = 1;
        c[0] = (unsigned int)&lbl_82196E94;
        c[2] = 1;
        ctrl = c;
    }
    if (dest->ctrl != 0) {
        fn_822315A0(dest->ctrl);
        dest->ctrl = ctrl;
        dest->ptr = ptr;
    } else {
        dest->ptr = ptr;
        dest->ctrl = ctrl;
    }
}

static __forceinline void initializeCallbacks(CallbackPair_823F0B60 *cb)
{
    cb->first = 0;
    cb->second = 0;
}

Obj_823F0B60 *fn_823F0B60(Obj_823F0B60 *self)
{
    unsigned int *b;

    fn_828E3508(self);
    initializeCallbacks(&self->callbacks);
    self->vt = &lbl_82197F64;
    fn_8223A7A8(self->f68, newObjA_823F0B60());
    fn_8223A7A8(self->f70, newObjB_823F0B60(&lbl_821B47F8));
    b = newObjB_823F0B60(&lbl_821B712C);
    self->sp.ptr = 0;
    self->sp.ctrl = 0;
    spReset_823F0B60(&self->sp, b);
    return self;
}
