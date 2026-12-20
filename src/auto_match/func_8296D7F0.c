typedef struct Ent_8296D7F0 {
    char pad0[8];
    unsigned f8;
    char padc[8];
    unsigned f14;
    char pad18[0x18];
    unsigned f30;
    char pad34[4];
    unsigned f38;
} Ent_8296D7F0;

typedef struct Grp_8296D7F0 {
    unsigned flag;
    unsigned n1;
    unsigned *arr1;
    unsigned n2;
    unsigned *arr2;
} Grp_8296D7F0;

typedef struct Obj_8296D7F0 {
    char pad0[8];
    unsigned n1;
    unsigned n2;
    int pad10;
    Ent_8296D7F0 **ents;
    Grp_8296D7F0 **grps;
} Obj_8296D7F0;

static __forceinline unsigned Map(Obj_8296D7F0 *o, unsigned v)
{
    unsigned r;
    if (v != 0xffffffff)
        r = o->ents[v]->f30;
    else
        r = 0xffffffff;
    return r;
}

int fn_8296D7F0(Obj_8296D7F0 *o)
{
    Obj_8296D7F0 *self = o;
    unsigned i, j;
    for (i = 0; i < self->n1; i++) {
        Ent_8296D7F0 *e = self->ents[i];
        e->f8 = Map(self, e->f8);
        e->f14 = Map(self, e->f14);
        e->f38 = Map(self, e->f38);
    }
    for (i = 0; i < self->n2; i++) {
        Grp_8296D7F0 *g = self->grps[i];
        if (g->flag != 0) {
            for (j = 0; j < g->n1; j++) {
                g->arr1[j] = Map(o, g->arr1[j]);
            }
            for (j = 0; j < g->n2; j++) {
                g->arr2[j] = Map(self, g->arr2[j]);
            }
        }
    }
    return 0;
}
