typedef struct {
    void *vt;
    int base[14];
    float f3c;
    float f40;
    int f44;
    float f48;
} Obj_824A4A60;

extern void *fn_8265C9E0(unsigned n);
extern void fn_82F53A20(void *p, void *q);
extern char lbl_821BF614[];

Obj_824A4A60 *fn_824A4A60(Obj_824A4A60 *src)
{
    Obj_824A4A60 *o = (Obj_824A4A60 *)fn_8265C9E0(0x4c);
    if (o != 0) {
        fn_82F53A20(o, src);
        o->vt = lbl_821BF614;
        o->f3c = src->f48;
        o->f40 = 0.0f;
        o->f44 = 0;
        return o;
    }
    return 0;
}
