typedef struct Entry_82A2F770 {
    unsigned char pad[7];
    unsigned char flags;
} Entry_82A2F770;

typedef struct Obj_82A2F770 {
    char pad0[0x30];
    Entry_82A2F770 *entries;      /* 0x30 */
    char pad1[0xa0 - 0x34];
    int a0;                       /* 0xa0 */
    int a4;                       /* 0xa4 */
    char pad2[0xc8 - 0xa8];
    unsigned char count;          /* 0xc8 */
    char pad3;
    unsigned char mode;           /* 0xca */
    char pad4;
    unsigned char busy;           /* 0xcc */
} Obj_82A2F770;

typedef struct Pair_82A2F770 {
    int a;
    int b;
} Pair_82A2F770;

extern int fn_82A2F3F0(Obj_82A2F770 *o, int p2, int *x, int *y,
                       Pair_82A2F770 *t, Pair_82A2F770 *s);
extern int fn_82A2F578(Obj_82A2F770 *o, int p2, unsigned char mode, int *x,
                       int *y, Pair_82A2F770 *t, Pair_82A2F770 *s);

void fn_82A2F770(Obj_82A2F770 *o, int param_2, int param_3, int param_4)
{
    int x;
    int y;
    Pair_82A2F770 t;
    Pair_82A2F770 s = {0};
    unsigned int n;
    unsigned int i;
    Entry_82A2F770 *e;

    o->busy = 1;
    s.a = param_3;
    s.b = param_4;
    if (o->mode == 0) {
        fn_82A2F3F0(o, param_2, &x, &y, &t, &s);
    } else {
        fn_82A2F578(o, param_2, o->mode, &x, &y, &t, &s);
    }
    n = o->count;
    e = o->entries;
    o->busy = 0;
    for (i = 0; i < n; i++) {
        e[i].flags &= 0xf7;
    }
    o->a4 = x + o->a4;
    o->a0 = y + o->a0;
}
