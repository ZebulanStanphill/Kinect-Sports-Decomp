extern char lbl_8217D360[];
extern char lbl_8217D378[];
extern char lbl_8217D390[];

typedef struct Base_8303B290 {
    void *vt;
} Base_8303B290;

typedef struct Obj_8303B290 {
    void *vt;
    Base_8303B290 b;
    int f8;
    unsigned char fc;
} Obj_8303B290;

void fn_8303B290(Obj_8303B290 *o, int a)
{
    Base_8303B290 *s = &o->b;
    s->vt = lbl_8217D360;
    o->vt = lbl_8217D390;
    o->b.vt = lbl_8217D378;
    o->f8 = a;
    o->fc = 0;
}
