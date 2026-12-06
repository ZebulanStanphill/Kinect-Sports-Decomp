typedef struct Obj_828AC6A8 {
    int f0;
    unsigned char valid;
    unsigned char pad5[3];
    unsigned int f8;
    unsigned int fc;
    unsigned int f10;
    unsigned int f14;
} Obj_828AC6A8;

extern int fn_828E9D90(void *s);
extern int fn_828E9DA8(void *s);
extern unsigned int fn_828E9FF8(void *s, int bits);

void fn_828AC6A8(Obj_828AC6A8 *o, void *s)
{
    unsigned int v[4];
    int i;
    unsigned char ok;

    for (i = 0; i < 4; i++) {
        v[i] = (fn_828E9DA8(s) - fn_828E9D90(s) >= 6) ? fn_828E9FF8(s, 6) : 0;
    }
    o->f14 = v[3];
    o->f8 = v[0];
    o->f10 = v[2];
    o->fc = v[1];
    ok = (v[2] + v[3] != 0 && v[2] >= v[0]);
    o->valid = (ok && v[3] >= v[1]);
}
