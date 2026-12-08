typedef struct Target_8259EF00 Target_8259EF00;
typedef struct TargetVT_8259EF00 {
    void *pad0;
    void (*f04)(Target_8259EF00 *self);
} TargetVT_8259EF00;
struct Target_8259EF00 { TargetVT_8259EF00 *vt; };

typedef struct Mgr_8259EF00 {
    char pad[0x1a8];
    Target_8259EF00 *target;
} Mgr_8259EF00;

typedef struct Ctx_8259EF00 {
    char pad[0x9b0];
    int flag;
} Ctx_8259EF00;

typedef struct Obj_8259EF00 {
    int x0;
    Ctx_8259EF00 *ctx;
} Obj_8259EF00;

extern Mgr_8259EF00 *lbl_832767D4;
extern Mgr_8259EF00 *lbl_832767E8;

void fn_8259EF00(Obj_8259EF00 *o)
{
    Mgr_8259EF00 *m = o->ctx->flag != 0 ? lbl_832767D4 : lbl_832767E8;
    if (m != 0)
        m->target->vt->f04(m->target);
}
