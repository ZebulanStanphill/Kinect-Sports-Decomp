struct Obj_823AA500;

typedef struct {
    int pad0;
    int (*f4)(struct Obj_823AA500 *);
    int pad1[2];
    int (*f10)(struct Obj_823AA500 *);
    int pad2[0x9c / 4 - 5];
    void (*f9c)(struct Obj_823AA500 *, void *, int, int);
} VT_823AA500;

typedef struct Obj_823AA500 {
    VT_823AA500 *vt;
    int pad0[5];
    int f18;
    int pad1;
    int f20;
    int pad2[3];
    int f30, f34, f38, f3c, f40, f44, f48, f4c, f50, f54;
    float f58;
} Obj_823AA500;

void fn_823AA500(Obj_823AA500 *o, void *p2)
{
    int c;
    o->f50 = o->vt->f10(o);
    o->f4c = o->vt->f4(o);
    o->f20 = 0;
    o->f30 = 0;
    o->f34 = 0;
    o->f38 = 0;
    o->f58 = 0.0f;
    o->f40 = 0;
    o->f48 = 0;
    o->f18 = o->f18 + 1;
    o->f3c = 8;
    o->f44 = 8;
    o->f54 = 9;
    c = o->vt->f4(o);
    o->vt->f9c(o, p2, c == 0, 8);
}
