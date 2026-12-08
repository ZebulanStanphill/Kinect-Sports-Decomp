extern void fn_8265CA20(void *p);
extern void fn_82897F68(void *p, int f);
extern char lbl_820239B4[];
typedef struct E_828991A0 { void *ptr; } E_828991A0;
typedef struct Obj_828991A0 { void *vt; int kind; E_828991A0 a[4]; unsigned int cap; } Obj_828991A0;

void fn_828991A0(Obj_828991A0 *o)
{
    int i;
    o->vt = lbl_820239B4;
    if (o->kind == 7) {
        for (i = 0; i < 4; i++) {
            if (o->cap > 4) {
                fn_8265CA20(o->a[i].ptr);
            }
            o->a[i].ptr = 0;
        }
    } else if (o->kind == 8) {
        for (i = 0; i < 4; i++) {
            fn_82897F68(&o->a[i], 0);
        }
    }
}
