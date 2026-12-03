extern int fn_8268CC00(void *);
extern char lbl_82010CEC[];

typedef struct Obj_82724A80 {
    void *vt;
    int f4;
    int f8, fc, f10, f14, f18, f1c;
    char sub[1];
} Obj_82724A80;

Obj_82724A80 *fn_82724A80(Obj_82724A80 *o)
{
    o->vt = lbl_82010CEC;
    o->f4 = 1;
    {
        int *p_f8 = &o->f8;
        *p_f8 = 0;
    }
    o->fc = 0;
    o->f10 = 0;
    o->f14 = 0;
    o->f18 = 0;
    o->f1c = 0;
    fn_8268CC00(o->sub);
    return o;
}
