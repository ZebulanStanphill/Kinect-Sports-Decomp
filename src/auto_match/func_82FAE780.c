typedef struct Pair_82FAE780 {
    int a;
    int b;
} Pair_82FAE780;

typedef struct Obj_82FAE780 {
    char pad[0xa0];
    char table[4];
} Obj_82FAE780;

extern int fn_82FFF750(Obj_82FAE780 *obj);
extern Pair_82FAE780 *fn_830298E8(void *table);

int fn_82FAE780(Obj_82FAE780 *self)
{
    Pair_82FAE780 z = { 0, 0 };
    Pair_82FAE780 *p;

    p = fn_830298E8(self->table);
    if (p != 0) {
        *p = z;
        p = fn_830298E8(self->table);
        if (p != 0) {
            *p = z;
            return fn_82FFF750(self);
        }
    }
    return 0x34;
}
