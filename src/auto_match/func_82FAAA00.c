typedef struct Obj_82FAAA00 Obj_82FAAA00;

typedef struct {
    void (*fn0)(Obj_82FAAA00 *);
    void (*fn4)(Obj_82FAAA00 *);
    void (*Release)(Obj_82FAAA00 *);
} ObjVtbl_82FAAA00;

struct Obj_82FAAA00 {
    ObjVtbl_82FAAA00 *vt;
};

typedef struct {
    int f0;
    int f4;
    int f8;
    int fC;
    int f10[6];
    int f28;
} Ctx_82FAAA00;

extern Obj_82FAAA00 *fn_82FAB9C0(unsigned int a);
extern int fn_82FACCE8(void *a, int b, int c);
extern void *fn_82FADD68(Obj_82FAAA00 *o, int a, int b, int *c);
extern unsigned int lbl_832642E0;

void *fn_82FAAA00(Ctx_82FAAA00 *param_1, int param_2, int *param_3)
{
    Obj_82FAAA00 *o;
    void *r;

    o = fn_82FAB9C0(lbl_832642E0 + 4);
    r = 0;
    if (o != 0) {
        r = fn_82FADD68(o, param_1->f8, param_1->f28, param_1->f10);
        if (r != 0) {
            *param_3 = fn_82FACCE8(r, 0, 1);
        }
        o->vt->Release(o);
    } else {
        *param_3 = 0;
    }
    return r;
}
