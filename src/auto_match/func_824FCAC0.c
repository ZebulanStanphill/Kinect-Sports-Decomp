typedef struct ObjVtbl {
    void (*dtor)(void *, int);
} ObjVtbl;

typedef struct Obj {
    ObjVtbl *vtbl;
} Obj;

typedef struct CtxVtbl {
    void *pad[19];
    void *(*getMgr)(void *);
} CtxVtbl;

typedef struct Ctx {
    CtxVtbl *vtbl;
} Ctx;

typedef struct Sub824FCAC0 {
    unsigned char pad[0xc];
    void *mgr;
} Sub824FCAC0;

typedef struct Owner824FCAC0 {
    unsigned char pad0[0x180];
    Sub824FCAC0 sub;
    unsigned char pad1[0x8c0 - 0x190];
    Ctx *ctx;
} Owner824FCAC0;

typedef struct State824FCAC0 {
    Owner824FCAC0 *owner;
    Obj *f04;
    Obj *f08;
    Obj *f0c;
    Obj *f10;
    void *f14;
} State824FCAC0;

typedef struct Desc824FCAC0 {
    unsigned char pad[0x2c];
    int f2c;
    float f30;
} Desc824FCAC0;

extern void *fn_827F04B0(unsigned int);
extern Obj *fn_827F1148(void *, void *, int);
extern void *fn_827F2038(unsigned int);
extern Obj *fn_827F3070(void *, void *);
extern void fn_827F4818(Desc824FCAC0 *, int, Obj *, Obj *);
extern void *fn_827F46E8(unsigned int);
extern Obj *fn_8250DA48(void *, Desc824FCAC0 *);
extern void fn_827F5708(Obj *, float);
extern void fn_827F0FB8(Obj *, Obj *, int);
extern void fn_827F2DD0(void *, Obj *, float, int, int);
extern void *fn_8265C9E0(unsigned int);
extern void *fn_824A1C90(void *, Ctx *, void *);
extern void fn_827F2D60(Obj *, void *, float, int, int);
extern void fn_824FCD30(State824FCAC0 *);

extern const float lbl_8218E8E8;
extern const float lbl_821CA45C[];
extern const float ltcg_pool_0_0f;

static __forceinline void reset_obj(Obj **slot, Obj *val)
{
    if (val != *slot) {
        if (*slot != 0) {
            (*slot)->vtbl->dtor(*slot, 1);
        }
        *slot = val;
    }
}

void fn_824FCAC0(State824FCAC0 *self)
{
    Owner824FCAC0 *owner;
    Sub824FCAC0 *sub;
    void *mgr;
    void *mem;
    Obj *obj;
    Desc824FCAC0 desc;
    Ctx *ctx;
    void *extra;
    float zero;

    owner = self->owner;
    sub = &owner->sub;
    if (sub->mgr == 0) {
        sub->mgr = owner->ctx->vtbl->getMgr(owner->ctx);
    }
    mgr = sub->mgr;

    mem = fn_827F04B0(0x18c);
    obj = (mem != 0) ? fn_827F1148(mem, mgr, 0) : 0;
    reset_obj(&self->f04, obj);

    mem = fn_827F2038(0x110);
    obj = (mem != 0) ? fn_827F3070(mem, mgr) : 0;
    reset_obj(&self->f08, obj);

    mem = fn_827F2038(0x110);
    obj = (mem != 0) ? fn_827F3070(mem, mgr) : 0;
    reset_obj(&self->f0c, obj);

    fn_827F4818(&desc, 0, self->f08, self->f0c);
    desc.f2c = 1;
    desc.f30 = lbl_8218E8E8;
    mem = fn_827F46E8(0x118);
    obj = (mem != 0) ? fn_8250DA48(mem, &desc) : 0;
    reset_obj(&self->f10, obj);

    fn_827F5708(self->f10, lbl_821CA45C[1]);
    fn_827F0FB8(self->f04, self->f08, 1);
    fn_827F0FB8(self->f04, self->f0c, 1);
    fn_827F0FB8(self->f04, self->f10, 1);
    zero = ltcg_pool_0_0f;
    fn_827F2DD0(mgr, self->f04, zero, 0x12, 0);

    ctx = self->owner->ctx;
    mem = fn_8265C9E0(0xe0);
    extra = (mem != 0) ? fn_824A1C90(mem, ctx, self->f14) : 0;
    fn_827F2D60(self->f0c, extra, zero, 0x12, 0);
    fn_824FCD30(self);
}
