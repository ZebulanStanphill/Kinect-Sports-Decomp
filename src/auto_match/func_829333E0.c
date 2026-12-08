extern int lbl_8202F1A0[];
typedef struct Value_829333E0 { unsigned __int64 v[6]; } Value_829333E0;
typedef struct Obj_829333E0 { void *vt; int type; int a; int b; Value_829333E0 value; } Obj_829333E0;
void fn_829333E0(Obj_829333E0 *p)
{
    Value_829333E0 *v;
    p->type = 0xf;
    p->a = 0;
    p->vt = lbl_8202F1A0;
    v = &p->value;
    p->value.v[0] = 0;
    p->value.v[1] = 0;
    p->value.v[2] = 0;
    p->value.v[3] = 0;
    p->value.v[4] = 0;
    p->value.v[5] = 0;
    *(int *)v = 3;
    p->b = 0;
}
