typedef struct Obj_82333DC8 {
    void *vt;
    char name[0x1c];
    float value;
} Obj_82333DC8;

typedef struct Rep_82333DC8 {
    void *vt;
    int uses;
    int weak;
    Obj_82333DC8 obj;
} Rep_82333DC8;

typedef struct SP_82333DC8 {
    Obj_82333DC8 *p;
    Rep_82333DC8 *rep;
} SP_82333DC8;

extern void fn_82230110(void *, const char *);
extern void fn_82230300(void *, int, int);
extern void fn_8223B688(void *, void *);
extern void *fn_8265C9E0(unsigned);
extern char lbl_821AD588[];
extern char lbl_821AFA08[];
extern char lbl_821AFAB0[];

SP_82333DC8 *fn_82333DC8(SP_82333DC8 *sp, float *arg)
{
    Rep_82333DC8 *r;
    Obj_82333DC8 *o;
    char buf[32];
    float v;
    r = (Rep_82333DC8 *)fn_8265C9E0(0x30);
    if (r != 0) {
        r->uses = 1;
        r->vt = lbl_821AD588;
        o = &r->obj;
        if (o == 0) {
            r->weak = 1;
        } else {
            r->weak = 1;
            v = *arg;
            fn_82230110(buf, "LinearInputsLessThan");
            o->vt = lbl_821AFA08;
            fn_8223B688(o->name, buf);
            fn_82230300(buf, 1, 0);
            o->value = v;
            o->vt = lbl_821AFAB0;
        }
    } else {
        r = 0;
    }
    sp->rep = r;
    sp->p = &r->obj;
    return sp;
}
