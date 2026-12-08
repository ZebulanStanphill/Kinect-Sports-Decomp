typedef struct Src_824480E0 {
    char pad[0x160];
    float x;
    float y;
    int mode;
} Src_824480E0;

typedef struct Sel_824480E0 {
    char pad[0x40];
    unsigned int kind;
} Sel_824480E0;

typedef struct Scene_824480E0 {
    char pad0[0xa0];
    Sel_824480E0 *sel;
} Scene_824480E0;

typedef struct Core_824480E0 {
    Scene_824480E0 *scene;
    char pad4[0x114 - 0x4];
    int f114;
    char pad118[0x180 - 0x118];
    int f180;
    char pad184[0x208 - 0x184];
    int f208;
} Core_824480E0;

typedef struct Dst_824480E0 {
    char pad[0x10];
    int f10;
    float x;
    float y;
    int mode;
    int f20;
    int f24;
} Dst_824480E0;

typedef struct In_824480E0 {
    char pad[0x19c];
    int f19c;
    int f1a0;
    int f1a4;
    float x;
    float y;
    int mode;
} In_824480E0;

typedef struct Obj_824480E0 {
    void *vt;
    char pad4[0x3c];
    Core_824480E0 *core;
    char pad44[4];
    Dst_824480E0 *dst;
} Obj_824480E0;

extern void fn_82437388(Obj_824480E0 *);
extern Dst_824480E0 *fn_82448010(void *);
extern void fn_8244C688(Obj_824480E0 *);
extern void *fn_8265C9E0(unsigned int);
extern char lbl_821B9CF0[];

static __forceinline Src_824480E0 *GetSrc_824480E0(Scene_824480E0 *scene)
{
    if ((int)scene->sel != 0 && scene->sel->kind == 1)
        return (Src_824480E0 *)scene->sel;
    return 0;
}

Obj_824480E0 *fn_824480E0(Obj_824480E0 *o, In_824480E0 *in)
{
    void *mem;
    Dst_824480E0 *d;
    Src_824480E0 *src;
    int mode;

    fn_8244C688(o);
    o->vt = lbl_821B9CF0;
    mem = fn_8265C9E0(0x44);
    d = mem != 0 ? fn_82448010(mem) : 0;
    o->dst = d;
    src = GetSrc_824480E0(o->core->scene);
    if (src != 0) {
        d->x = src->x;
        o->dst->y = src->y;
        mode = src->mode;
    } else {
        o->dst->x = in->x;
        o->dst->y = in->y;
        mode = in->mode;
    }
    o->dst->mode = mode;
    o->dst->f10 = in->f19c;
    o->dst->f20 = in->f1a0;
    o->dst->f24 = in->f1a4;
    o->core->f208 = 0x1a;
    o->core->f114 = 2;
    fn_82437388(o);
    o->core->f180 = 0x23;
    return o;
}
