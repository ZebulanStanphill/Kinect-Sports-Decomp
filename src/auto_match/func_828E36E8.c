struct Obj_828E36E8;
typedef struct Vt_828E36E8 { int pad[3]; int (*f0c)(struct Obj_828E36E8 *); } Vt_828E36E8;
typedef struct Obj_828E36E8 {
    Vt_828E36E8 *vt;
    int f4;
    int p8, pc, p10, p14;
    int f18;
    char pad[0x30 - 0x1c];
    int f30;
} Obj_828E36E8;
extern void fn_8288CBD8(int *, Obj_828E36E8 **);
void fn_828E36E8(Obj_828E36E8 *a, Obj_828E36E8 *b)
{
    Obj_828E36E8 *t[1];
    t[0] = b;
    b->f4 = a->f4;
    b->vt->f0c(b);
    b->f30 = a->vt->f0c(a);
    fn_8288CBD8(&a->f18, &t[0]);
}
