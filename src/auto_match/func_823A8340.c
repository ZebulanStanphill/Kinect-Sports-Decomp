typedef struct SP_823A8340 {
    void *ptr;
    void *ctrl;
} SP_823A8340;

typedef struct CallbackPair_823A8340 {
    int first;
    int pad[5];
    int second;
} CallbackPair_823A8340;

typedef struct Obj_823A8340 {
    void *vt;
    int pad04[0x11];
    CallbackPair_823A8340 callbacks;
    int pad64;
    char f68[8];
    char f70[8];
    char f78[8];
    SP_823A8340 sp;
} Obj_823A8340;

extern void fn_822315A0(void *ctrl);
extern void fn_8223A7A8(void *dst, void *src);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_828ABF58(void *p, int a, int b, int c);
extern void *fn_828AC0A0(void *p, int a, int b, int c);
extern void fn_828E3508(void *p);
extern unsigned int lbl_82196E94;
extern unsigned int lbl_8219735C;
extern unsigned int lbl_821B47F8;
extern unsigned int lbl_82198494;

static __forceinline void *newObjA_823A8340(void)
{
    void *p = fn_8265C9E0(0x18);
    if (p != 0) {
        return fn_828ABF58(p, 1, 0, -1);
    }
    return 0;
}

static __forceinline void *newObjC_823A8340(void)
{
    void *p = fn_8265C9E0(0x18);
    if (p != 0) {
        return fn_828AC0A0(p, 1, (int)0x80000000, 0x7fffffff);
    }
    return 0;
}

static __forceinline unsigned int *newObjB_823A8340(void *vt)
{
    unsigned int *p = (unsigned int *)fn_8265C9E0(8);
    if (p != 0) {
        p[1] = 0;
        p[0] = (unsigned int)vt;
        return p;
    }
    return 0;
}

static __forceinline void spReset_823A8340(SP_823A8340 *sp, void *ptr)
{
    SP_823A8340 *dest = sp;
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

static __forceinline void initializeCallbacks(CallbackPair_823A8340 *cb)
{
    cb->first = 0;
    cb->second = 0;
}

Obj_823A8340 *fn_823A8340(Obj_823A8340 *self)
{
    void *b;

    fn_828E3508(self);
    initializeCallbacks(&self->callbacks);
    self->vt = &lbl_8219735C;
    fn_8223A7A8(self->f68, newObjA_823A8340());
    fn_8223A7A8(self->f70, newObjB_823A8340(&lbl_821B47F8));
    fn_8223A7A8(self->f78, newObjB_823A8340(&lbl_82198494));
    b = newObjC_823A8340();
    self->sp.ptr = 0;
    self->sp.ctrl = 0;
    spReset_823A8340(&self->sp, b);
    return self;
}
