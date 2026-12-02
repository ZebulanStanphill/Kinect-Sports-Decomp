typedef struct Obj_824BC050 {
    char pad[0x100];
    unsigned *tab;
} Obj_824BC050;

#define CLR(K) \
    { \
        if (self->tab[idx + (K)] != 0) \
            self->tab[idx + (K)] = 0; \
    }

void fn_824BC050(Obj_824BC050 *self, unsigned slot, int flag)
{
    int idx;
    if (flag != 0) {
        if (self->tab[0x22f])
            self->tab[0x22f] = 0;
        if (self->tab[0x230])
            self->tab[0x230] = 0;
        if (self->tab[0x233])
            self->tab[0x233] = 0;
        if (self->tab[0x234])
            self->tab[0x234] = 0;
        return;
    }
    switch (slot) {
    case 3:
        idx = 0x5d;
        break;
    case 2:
        idx = 0x3e;
        break;
    case 1:
        idx = 0x1f;
        break;
    case 0:
        idx = 0;
        break;
    default:
        return;
    }
    CLR(0x1b2);
    CLR(0x1b3);
    CLR(0x1b4);
    CLR(0x1b5);
    CLR(0x1b6);
    CLR(0x1b7);
    CLR(0x1b8);
    CLR(0x1b9);
    CLR(0x1ba);
    CLR(0x1bb);
    CLR(0x1bc);
    CLR(0x1bd);
    CLR(0x1be);
    CLR(0x1bf);
    CLR(0x1c0);
    CLR(0x1c1);
    CLR(0x1c2);
    CLR(0x1c3);
    CLR(0x1c4);
    CLR(0x1c5);
    CLR(0x1c6);
    CLR(0x1c8);
    CLR(0x1c7);
    CLR(0x1c9);
}
