typedef struct Obj_83035338 {
    void *vt;
    char pad[0xc];
    int f10, f14, f18, f1c, f20, f24;
    float f28;
} Obj_83035338;

extern void fn_83008328(Obj_83035338 *);
extern unsigned int lbl_8217D1E0;

Obj_83035338 *fn_83035338(Obj_83035338 *o)
{
    fn_83008328(o);
    o->vt = &lbl_8217D1E0;
    {
        int *pF10 = &o->f10;
        *pF10 = 0;
    }
    o->f14 = 0;
    o->f18 = 0;
    {
        int *pF1c = &o->f1c;
        *pF1c = 0;
    }
    o->f28 = 0.0f;
    o->f20 = 0;
    o->f24 = 0;
    return o;
}
