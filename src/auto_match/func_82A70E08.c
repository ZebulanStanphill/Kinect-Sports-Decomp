typedef struct Obj_82A70E08 {
    char pad0[8];
    int m8;
    char pad1[0x18];
    int m24;
    char pad2[8];
    unsigned m30;
    char pad3[0x94];
    int mc8;
    int mcc;
    int md0;
} Obj_82A70E08;

extern int fn_82A70D38(Obj_82A70E08 *, int);
extern void fn_82A70960(void *, int);
extern char lbl_82090E6C[];

static __forceinline int adj(Obj_82A70E08 *o, int x)
{
    if (x <= o->md0) {
        return o->mc8;
    }
    return (int)((long long)(x - o->md0) * o->mcc >> 20) + o->mc8 - x + o->md0;
}

void fn_82A70E08(Obj_82A70E08 *o, int t)
{
    int v, c;
    if (o->m24 != 0 && o->m8 != 0) {
        if (o->m30 == 0) {
            v = adj(o, t);
        } else {
            int x = fn_82A70D38(o, t);
            v = adj(o, x) + (x - t);
        }
    } else if (o->m24 != 0) {
        v = fn_82A70D38(o, t) - t;
    } else if (o->m8 != 0) {
        v = adj(o, t);
    } else {
        v = 0;
    }
    c = v;
    if (v < -0x4000000) {
        c = -0x4000000;
    } else if (v > 0x3ffffff) {
        c = 0x3ffffff;
    }
    fn_82A70960(lbl_82090E6C, c);
}
