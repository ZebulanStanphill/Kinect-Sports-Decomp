typedef struct Vec4_82467200 {
    float x, y, z, w;
} Vec4_82467200;

typedef struct Obj_82467200 {
    int a00;
    int a04;
    int a08;
    unsigned int a0c;
    int sel[2];
    float f18;
    int a1c;
    int a20;
    int a24;
    int a28;
    int a2c;
    int a30;
    float f34;
    int a38;
    float v[4];
} Obj_82467200;

typedef struct Src_82467200 {
    int a80;
    int a84;
    int a88;
    int a8c;
    int a90;
    int a94;
    int a98;
    float a9c;
    int aa0;
    int aa4;
    int aa8;
} Src_82467200;

extern void *fn_8265C9E0(unsigned int size);
extern float lbl_821CC160;

Obj_82467200 *fn_82467200(int param_1)
{
    int *found;
    int *e;
    unsigned int i;
    int n;
    Vec4_82467200 v;
    Obj_82467200 *o;
    unsigned int idx;

    e = (int *)(param_1 + 0x200);
    found = 0;
    i = 0;
    do {
        if (*e == *(int *)(param_1 + 0x8c)) {
            found = (int *)((i + 0xd) * 0x28 + param_1);
            break;
        }
        i++;
        e += 10;
    } while (i < 0xc);

    n = *(int *)(param_1 + 4);
    if (n >= 11) {
        n = 11;
    }
    v = *(Vec4_82467200 *)(param_1 + (n + 0x41) * 0x10);

    o = (Obj_82467200 *)fn_8265C9E0(0x4c);
    if (o != 0) {
        Src_82467200 *s = (Src_82467200 *)(param_1 + 0x80);
        idx = *(unsigned int *)(param_1 + 500);
        o->a04 = s->a84;
        o->f18 = lbl_821CC160;
        o->a08 = s->a88;
        o->a0c = idx;
        o->a1c = s->a8c;
        o->a20 = s->a90;
        o->f34 = s->a9c;
        o->a38 = s->aa0;
        o->v[0] = v.x;
        o->v[1] = v.y;
        o->v[2] = v.z;
        o->v[3] = v.w;
        o->a00 = s->a80;
        o->a28 = s->a94;
        o->a2c = s->a98;
        o->a30 = s->aa8;
        o->a24 = *found;
        if (*(int *)(param_1 + 0x84) == 0) {
            o->sel[idx] = 0;
            o->sel[1 - idx] = 1;
        } else {
            o->sel[0] = 0;
            o->sel[1] = 1;
        }
    } else {
        o = 0;
    }
    return o;
}
