extern char lbl_82014D18[];
extern char lbl_82014DEC[];

typedef struct Sub_8276A370 {
    void *vtbl;
    int f4;
    int *p;
} Sub_8276A370;

typedef struct Obj_8276A370 {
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
    Sub_8276A370 sub;
    int f34;
    int f38;
    int f3C;
    int f40;
    int f44;
    int f48;
    int f4C;
} Obj_8276A370;

void fn_8276A370(Obj_8276A370 *o)
{
    Sub_8276A370 *s;
    o->f4 = 1;
    o->f8 = 0.0f;
    o->f14 = 0;
    o->fC = 0.0f;
    o->vtbl = lbl_82014D18;
    o->f18 = 0;
    o->f1C = 0;
    o->f10 = 0.0f;
    o->f20 = 0;
    s = &o->sub;
    s->f4 = 1;
    o->f24 = 0;
    s->p = &o->f1C;
    o->f44 = 0;
    s->vtbl = lbl_82014DEC;
    o->f48 = 0;
    o->f4C = 0;
}
