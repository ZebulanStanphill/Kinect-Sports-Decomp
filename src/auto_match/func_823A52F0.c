typedef struct Slot_823A52F0 {
    char pad[0x1c];
    int f1c;
    float f20;
} Slot_823A52F0;

typedef struct Vec_823A52F0 {
    Slot_823A52F0 **data;
    int pad[3];
    int idx;
} Vec_823A52F0;

typedef struct Dat_823A52F0 {
    char pad[0x90c];
    int f90c;
} Dat_823A52F0;

typedef struct Link_823A52F0 {
    char pad[0x100];
    Dat_823A52F0 *f100;
} Link_823A52F0;

typedef struct Ent_823A52F0 {
    char pad[0x74];
    Link_823A52F0 *f74;
} Ent_823A52F0;

typedef struct Aux_823A52F0 {
    char pad[0x40];
    unsigned int f40;
} Aux_823A52F0;

typedef struct Mid_823A52F0 {
    char pad0[8];
    Vec_823A52F0 ***f8;
    char pad1[0x94];
    int fa0;
    char pad2[0x5c];
    int f100;
    char pad3[0x1d8];
    int f2dc;
} Mid_823A52F0;

typedef struct Obj_823A52F0 {
    char pad[8];
    Mid_823A52F0 *f8;
} Obj_823A52F0;

extern Ent_823A52F0 *fn_822ABA88(Slot_823A52F0 *s, int a);
extern void fn_8239FF60(int a, int b);

void fn_823A52F0(Obj_823A52F0 *o)
{
    int aux;

    o->f8->f100 = 1;
    aux = o->f8->fa0;
    if (aux == 0 || ((Aux_823A52F0 *)aux)->f40 != 1) {
        Mid_823A52F0 *m = o->f8;
        int n = 0;
        Vec_823A52F0 *v = **m->f8;
        Ent_823A52F0 *e = fn_822ABA88(v->data[v->idx], 0);

        if (e->f74 != 0) {
            n = e->f74->f100->f90c;
        }
        if ((int)v->data[v->idx]->f20 > n) {
            fn_8239FF60(m->f2dc, 0x12);
            v = **o->f8->f8;
            v->data[v->idx]->f1c = 1;
        } else {
            fn_8239FF60(m->f2dc, 0x11);
        }
    }
}
