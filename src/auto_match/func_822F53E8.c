typedef struct Target_822F53E8 {
    char pad0[0x18c];
    int f18c;
    int f190;
    char pad194[0x1a0 - 0x194];
    int f1a0;
} Target_822F53E8;

typedef struct Inner_822F53E8 {
    char pad0[0x20];
    unsigned int f20;
} Inner_822F53E8;

typedef struct Mid_822F53E8 {
    char pad0[0x114];
    Inner_822F53E8 *f114;
} Mid_822F53E8;

typedef struct Obj_822F53E8 {
    char pad0[0xc];
    Mid_822F53E8 *fc;
    char pad10[0x24 - 0x10];
    int f24;
} Obj_822F53E8;

extern unsigned int fn_822C1928(unsigned int base, const char *name, int a, int len);

static int HasF190_822F53E8(Target_822F53E8 *s)
{
    return s->f1a0 != 0 && s->f190 != 0;
}

static int IsReady_822F53E8(Target_822F53E8 *s)
{
    return (s->f1a0 != 0 && s->f18c != 0) || HasF190_822F53E8(s);
}

int fn_822F53E8(Obj_822F53E8 *o, Target_822F53E8 *s)
{
    int ready = IsReady_822F53E8(s);
    if (o->f24 != 0 && !ready) {
        return 0;
    }
    return fn_822C1928(o->fc->f114->f20 + 4, "tumble_", 0, 7) == -1;
}
