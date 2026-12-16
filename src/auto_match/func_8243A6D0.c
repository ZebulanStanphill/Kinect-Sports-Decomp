typedef struct X_8243A6D0 {
    char pad[0x114];
    int f114;
} X_8243A6D0;

typedef struct Elem_8243A6D0 {
    char pad[0x40];
    X_8243A6D0 *f40;
} Elem_8243A6D0;

typedef struct Q_8243A6D0 {
    int f0;
    char pad[0xbc - 4];
    int fbc;
} Q_8243A6D0;

typedef struct F_8243A6D0 {
    char pad[0x194];
    char sub[1];
} F_8243A6D0;

typedef struct E_8243A6D0 {
    char pad[0x2c];
    int f2c;
    char pad1[0x1a0 - 0x30];
    F_8243A6D0 *f1a0;
} E_8243A6D0;

typedef struct G_8243A6D0 {
    char pad[0x44];
    unsigned f44;
} G_8243A6D0;

typedef struct Item_8243A6D0 {
    void **f0;
    char pad[0x10 - 4];
    int f10;
} Item_8243A6D0;

typedef struct Vec_8243A6D0 {
    Item_8243A6D0 **data;
} Vec_8243A6D0;

typedef struct C_8243A6D0 {
    char pad[8];
    char f8[1];
} C_8243A6D0;

typedef struct B_8243A6D0 {
    char pad[8];
    Vec_8243A6D0 *f8;
    char pad1[0xd4 - 0xc];

    struct {
        char pad[0x48];
        Q_8243A6D0 *f48;
    } *fd4;

    char pad2[0x174 - 0xd8];
    Q_8243A6D0 *f174;
} B_8243A6D0;

typedef struct A_8243A6D0 {
    char pad[0x1c4];
    int f1c4;
    int f1c8;
    char pad1[0x1d4 - 0x1cc];
    int f1d4;
    B_8243A6D0 *f1d8;
    char pad2[0x1f0 - 0x1dc];
    char f1f0[4];
    char *f1f4;
    char *f1f8;
} A_8243A6D0;

typedef struct Obj_8243A6D0 {
    char pad[0x40];
    A_8243A6D0 *f40;
} Obj_8243A6D0;

extern void fn_822A3E40(void *, void *);
extern void fn_822A3EC0(void *, void *, void *, void *, int, int, int);
extern void fn_822A4830(void *, int, int);
extern void fn_822A4920(void *, void *);
extern void fn_822A4C18(void *, int);
extern E_8243A6D0 *fn_822ABA88(void *, int);
extern unsigned fn_82340BD8(void *, int, unsigned);
extern unsigned fn_82340CC8(void *, int);
extern void fn_82358FD8(void *, char *, int, const char *);
extern void fn_8243B938(Obj_8243A6D0 *);
extern void fn_8243D2D8(void *, const char *, int, int);
extern G_8243A6D0 *fn_8243E578(void *, int);

void fn_8243A6D0(Obj_8243A6D0 *o, int unused, int mode)
{
    Q_8243A6D0 **pp;
    A_8243A6D0 *a;
    Elem_8243A6D0 **l;
    int i;
    int v0, v1, v2, v3, v4;
    Item_8243A6D0 *it;
    E_8243A6D0 *e;
    G_8243A6D0 *g;
    unsigned u;
    void *sub;
    char buf1[64];
    char buf2[512];

    if (mode == 4) {
        pp = &o->f40->f1d8->fd4->f48;
        fn_8243D2D8((char *)o->f40->f1d8->f174 + 8, "blimp_noise_start", 0, 0);
        fn_82358FD8(o->f40->f1d8, buf1, 0x20, "leaderboard_results");
        a = o->f40;
        if ((unsigned)((a->f1c8 - a->f1c4) >> 2) > 1) {
            l = (Elem_8243A6D0 **)o->f40->f1c4;
            v0 = l[0]->f40->f114;
            v1 = l[1]->f40->f114;
            v2 = l[2]->f40->f114;
            v4 = l[4]->f40->f114;
            v3 = l[3]->f40->f114;
            (*pp)->f0 = v0;
            *(int *)((char *)*pp + 8) = v1;
            *(int *)((char *)*pp + 0x10) = v2;
            *(int *)((char *)*pp + 0x18) = v3;
            *(int *)((char *)*pp + 0x20) = v4;
            (*pp)->fbc = o->f40->f1d4 + 2;
            fn_822A4920(pp, o->f40->f1d8);
            a = o->f40;
            i = 0;
            if (a->f1d8->f174->fbc > 0) {
                do {
                    it = a->f1d8->f8->data[i];
                    e = fn_822ABA88(it->f0[it->f10], 0);
                    g = fn_8243E578(a->f1f0, e->f2c);
                    if (g != 0) {
                        u = g->f44;
                        if (u > fn_82340CC8(e->f1a0->sub, 0x1e)) {
                            sub = e->f1a0->sub;
                            if (u > fn_82340CC8(sub, 0x1e)) {
                                fn_82340BD8(sub, 0x1e, u);
                            }
                        }
                    }
                    a = o->f40;
                    i++;
                } while (i < a->f1d8->f174->fbc);
            }
        }
        if ((a->f1f8 - a->f1f4) / 0x5c != 0) {
            if ((unsigned)o->f40->f1d4 == ((o->f40->f1c8 - o->f40->f1c4) >> 2) - 1) {
                fn_82358FD8(a->f1d8, buf2, 0x100, "leaderboard_finalstandings");
                fn_822A4830(pp, 3, 1);
                fn_8243B938(o);
            } else {
                fn_82358FD8(a->f1d8, buf2, 0x100, "leaderboard_currentstandings");
                fn_822A4830(pp, 3, 1);
                fn_822A4C18(pp, 1);
                fn_822A3E40(pp, buf2);
                fn_822A3EC0(pp, o->f40->f1d8, o->f40->f1f0, o->f40->f1f0, 0, 0, 1);
            }
        }
    }
}
