typedef struct Entry_824A03D0 {
    int sel;
    int b;
    int cur;
    float vals[6];
} Entry_824A03D0;
typedef struct Obj_824A03D0 {
    int pad0;
    Entry_824A03D0 e[2];
    char pad4c[0x5c - 0x4c];
    int mode;
    char pad60[0x80 - 0x60];
    float f80;
} Obj_824A03D0;
extern float lbl_821CA45C[];
extern float lbl_82192604;
extern void *fn_8225F160(void);
extern int fn_8225F3C0(void *p);
extern void fn_824A0520(Obj_824A03D0 *o, int mode, int sel);
extern void fn_824A0720(Obj_824A03D0 *o, int mode, int flag);

void fn_824A03D0(Obj_824A03D0 *o, int *idx)
{
    int mode;
    int sel;
    int old;
    int i;
    int b1;
    int b2;
    int changed;

    mode = 1;
    sel = o->e[*idx].sel;
    if (fn_8225F3C0(fn_8225F160()) > 1) {
        mode = ((*idx == 0) ^ 1) + 2;
    }
    old = o->mode;
    b1 = old != 1 && mode == 1;
    b2 = old == 1 && mode != 1;
    changed = b2 | b1;
    if (changed) {
        fn_824A0520(o, old, 0);
        o->e[*idx].cur = 0;
    }
    o->mode = mode;
    if (changed || sel != o->e[*idx].cur) {
        fn_824A0520(o, mode, sel);
        o->e[*idx].cur = sel;
    }
    i = *idx;
    fn_8225F3C0(fn_8225F160());
    fn_824A0720(o, mode, o->e[i].vals[sel] > o->f80 + lbl_821CA45C[1] - lbl_82192604);
}
