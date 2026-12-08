typedef struct Inner_8238BB70 {
    char pad1c[0x1c];
    int f1c;
    char pad20[0x30];
    int f50;
} Inner_8238BB70;
typedef struct Mid_8238BB70 {
    char pad[0x94];
    Inner_8238BB70 *f94;
    char pad98[0x204 - 0x98];
    int f204;
    char pad208[0x658 - 0x208];
    int f658;
} Mid_8238BB70;
typedef struct Obj_8238BB70 {
    int f0;
    int f4;
    Mid_8238BB70 *f8;
    char padc[0xc];
    float f18;
    int f1c;
    int f20;
} Obj_8238BB70;
extern int fn_82372F88(Mid_8238BB70 *m);
extern float lbl_831D1B44;

int fn_8238BB70(Obj_8238BB70 *p)
{
    Mid_8238BB70 *m;
    Inner_8238BB70 *in;
    int v;

    m = p->f8;
    p->f18 = lbl_831D1B44;
    if (p->f20 == 0) {
        if (m->f204 == 0)
            v = fn_82372F88(m) != -1;
        else
            v = m->f658;
        if (v == 0)
            return 0;
    }
    in = m->f94;
    v = in ? in->f50 : 0;
    if (v != 0 && in->f1c != 0)
        return 1;
    return 0;
}
