extern char lbl_82014DF0[];
extern char lbl_82014DEC[];

typedef struct Sub_8276AEB0 {
    void *vtbl;
    int f4;
    int *p;
} Sub_8276AEB0;

typedef struct Obj_8276AEB0 {
    void *vtbl;
    int f4;
    float f8;
    float fC;
    float f10;
    int f14;
    int f18;
    int f1C;
    int f20;
    int f24;
    int f28;
    Sub_8276AEB0 sub;
    int f38[4];
    int f48;
    int f4C;
    int f50;
    int f54[5];
    int f68;
} Obj_8276AEB0;

void fn_8276AEB0(Obj_8276AEB0 *o)
{
    Sub_8276AEB0 *s = &o->sub;
    o->f14 = 0;
    o->f4C = 0;
    o->f20 = 0;
    o->f10 = 0.0f;
    o->fC = 0.0f;
    o->f8 = 0.0f;
    s->p = &o->f1C;
    o->f4 = 1;
    s->f4 = 1;
    o->f1C = 0;
    o->f50 = 0;
    o->f48 = 0;
    s->vtbl = lbl_82014DEC;
    o->f24 = 0;
    o->f28 = 0;
    o->vtbl = lbl_82014DF0;
    o->f18 = 0;
    o->f68 = 0;
}
