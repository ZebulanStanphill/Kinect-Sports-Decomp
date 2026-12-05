typedef struct Obj_826898C0 Obj_826898C0;

typedef struct ObjVt_826898C0 {
    void *slots[11];
    void (*attach)(Obj_826898C0 *self, void *owner);
} ObjVt_826898C0;

struct Obj_826898C0 {
    ObjVt_826898C0 *vt;
};

typedef struct Src_826898C0 Src_826898C0;

typedef struct SrcVt_826898C0 {
    void *slots[2];
    Obj_826898C0 *(*create)(Src_826898C0 *self);
} SrcVt_826898C0;

struct Src_826898C0 {
    SrcVt_826898C0 *vt;
};

typedef struct Sub_826898C0 Sub_826898C0;

typedef struct SubVt_826898C0 {
    void *slots[2];
    unsigned char (*accept)(Sub_826898C0 *self, Src_826898C0 *src);
} SubVt_826898C0;

struct Sub_826898C0 {
    SubVt_826898C0 *vt;
};

typedef struct Holder_826898C0 {
    int unk0[2];
    Sub_826898C0 sub;
    Obj_826898C0 *obj;
    int unk10;
    void *pending;
    int unk18[2];
    unsigned char releasePending;
} Holder_826898C0;

extern void fn_82670230(Obj_826898C0 *p);
extern void fn_8267C498(void *p);

static __forceinline void setObj_826898C0(Obj_826898C0 **slot, Obj_826898C0 *p)
{
    if (*slot != 0) {
        fn_82670230(*slot);
    }
    *slot = p;
}

Obj_826898C0 *fn_826898C0(Holder_826898C0 *h, Src_826898C0 *src)
{
    if ((int)h->obj != 0)
        return h->obj;
    if ((int)h->pending == 0)
        return h->obj;
    setObj_826898C0(&h->obj, src->vt->create(src));
    if ((int)h->obj != 0) {
        if (h->sub.vt->accept(&h->sub, src))
            h->obj->vt->attach(h->obj, &h->sub);
        else
            setObj_826898C0(&h->obj, 0);
    }
    if ((int)h->obj != 0 && h->releasePending != 0) {
        if (h->pending != 0)
            fn_8267C498(h->pending);
        h->pending = 0;
    }
    return h->obj;
}
