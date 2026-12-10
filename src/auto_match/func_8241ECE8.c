typedef struct G_8241ECE8 {
    char pad[4];
    char f4;
} G_8241ECE8;

typedef struct Mid2_8241ECE8 {
    char pad[0xc];
    int fc;
} Mid2_8241ECE8;

typedef struct Mid1_8241ECE8 {
    char pad[0x18];
    Mid2_8241ECE8 *f18;
} Mid1_8241ECE8;

typedef struct W_8241ECE8 {
    char pad0[0xd4];
    Mid1_8241ECE8 *fd4;
} W_8241ECE8;

typedef struct S_8241ECE8 {
    char pad0[0x24];
    int f24;
    char pad28[0x140];
    unsigned int f168;
    int f16c;
    char pad170[0x30];
    int f1a0;
    char pad1a4[0x3c];
    int f1e0;
} S_8241ECE8;

typedef struct Obj_8241ECE8 {
    char *w;
    char pad4[0x2c];
    unsigned int f30;
    char pad34[0x180];
    int f1b4;
    char pad1b8[0xb4];
    int f26c;
    int f270;
    char pad274[8];
    int f27c;
    char pad280[0x18];
    int f298;
    int f29c;
    char pad2a0[0x10];
    int f2b0;
    char pad2b4[0x24];
    float f2d8;
} Obj_8241ECE8;

extern G_8241ECE8 *fn_82250A18();
extern S_8241ECE8 *fn_82417F58(Obj_8241ECE8 *);
extern int fn_82417D18(Obj_8241ECE8 *, int, int, int);
extern int fn_8241EE50(Obj_8241ECE8 *, S_8241ECE8 *);
extern int fn_8288B760(unsigned int);
extern G_8241ECE8 *lbl_832975B0;

void fn_8241ECE8(Obj_8241ECE8 *o, float dt)
{
    G_8241ECE8 *g;
    S_8241ECE8 *s;
    int u;

    if (lbl_832975B0 == 0) {
        g = fn_82250A18();
    } else {
        g = lbl_832975B0;
    }
    if (g->f4 != 0 && *(int *)(o->w + 0xcb8) != 0 && o->f29c == 0 && o->f2b0 == 0 && o->f27c == 0 &&
        ((W_8241ECE8 *)o->w)->fd4->f18->fc == 0 && (s = fn_82417F58(o)) != 0 && s->f24 != 0) {
        int flag;
        if (s->f168 != 0) {
            u = fn_8288B760(s->f168) & 0xff;
        } else {
            u = s->f16c;
        }
        flag = u != 0 && (s->f1a0 != 0 || s->f1e0 != 0 || o->f30 == 0);
        if (flag) {
            o->f2d8 = o->f2d8 + dt;
            if (o->f2d8 > *(float *)(o->w + 0x700)) {
                o->f270 = 1;
                if (o->f1b4 != 2) {
                    o->f1b4 = 0;
                }
                fn_8241EE50(o, s);
                fn_82417D18(o, 0, 0, 0);
            }
        }
    }
}
