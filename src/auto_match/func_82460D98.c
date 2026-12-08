typedef struct { int first; int second; } Pair_82460D98;
typedef struct { char pad[0x20]; int counter; } Ctx_82460D98;
typedef struct { char pad[0x110]; Ctx_82460D98 *ctx; } G_82460D98;
typedef struct {
    char pad0[0x54];
    int state;
    char pad1[0xb4 - 0x58];
    int cur1;
    int cur2;
    int id1;
    int id2;
} Obj_82460D98;
extern G_82460D98 *fn_8249ABC0();
extern Ctx_82460D98 *fn_8249D980(Ctx_82460D98 *, int);
extern void fn_8249DA08(Ctx_82460D98 *, int);
extern void fn_824BF8A8(void *, Pair_82460D98 *);

void fn_82460D98(Obj_82460D98 *o)
{
    int v = 1;
    Ctx_82460D98 *c;
    Pair_82460D98 p;
    int n;

    switch (o->state) {
    case 0:
    case 2:
    case 4:
    case 6:
    case 7:
    case 8:
    case 9:
        v = 0;
        break;
    case 1:
    case 3:
    case 5:
        v = 1;
    }
    if (o->cur1 != v) {
        c = fn_8249ABC0()->ctx;
        if (o->id1 != -1) {
            c = fn_8249D980(c, o->id1);
            o->id1 = -1;
        }
        if (v == 0) {
            n = c->counter;
            p.first = 0;
            c->counter = n + 1;
            p.second = n;
            fn_824BF8A8(c, &p);
            o->id1 = n;
        }
        o->cur1 = v;
    }
    if (o->cur2 != v) {
        c = fn_8249ABC0()->ctx;
        if (o->id2 != -1) {
            fn_8249DA08(c, o->id2);
            o->id2 = -1;
        }
        if (v == 0) {
            n = c->counter;
            p.first = 0;
            c->counter = n + 1;
            p.second = n;
            fn_824BF8A8((char *)c + 0x10, &p);
            o->id2 = n;
        }
        o->cur2 = v;
    }
}
