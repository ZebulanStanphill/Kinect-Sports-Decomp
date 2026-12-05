typedef struct {
    void *vt;
    int base[17];
    float f48;
    float f4c;
    float f50;
} Source_824A8EA0;

typedef struct {
    void *vt;
    int base[14];
    float f3c;
    float f40;
    float f44;
    float f48;
    float f4c;
    int f50;
} Obj_824A8EA0;

extern void *fn_8265C9E0(unsigned n);
extern void fn_82F53A20(void *p, void *q);
extern char lbl_821BF8E0[];

Obj_824A8EA0 *fn_824A8EA0(Source_824A8EA0 *src)
{
    Obj_824A8EA0 *o = (Obj_824A8EA0 *)fn_8265C9E0(0x54);
    if (o != 0) {
        fn_82F53A20(o, src);
        o->vt = lbl_821BF8E0;
        o->f3c = src->f48;
        o->f40 = src->f4c;
        o->f44 = src->f50;
        o->f48 = 0.0f;
        o->f4c = 0.0f;
        o->f50 = 0;
        return o;
    }
    return 0;
}
