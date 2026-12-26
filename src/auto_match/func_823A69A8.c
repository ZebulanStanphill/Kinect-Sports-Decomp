typedef struct Leaf_823A69A8 {
    char pad[0x20];
    float f20;
} Leaf_823A69A8;

typedef struct Entry_823A69A8 {
    Leaf_823A69A8 **tab;
    int p1;
    int p2;
    int p3;
    int idx;
} Entry_823A69A8;

typedef struct Cam_823A69A8 {
    char pad[0x94];
    float f94;
} Cam_823A69A8;

typedef struct Stats_823A69A8 {
    char pad[0xa0];
    unsigned int maxA;
    unsigned int maxB;
    unsigned int minC;
    unsigned int cnt;
    unsigned int sum;
} Stats_823A69A8;

typedef struct World_823A69A8 {
    char pad0[8];
    Entry_823A69A8 ***f8;
    char pad_c[0x2e0 - 0xc];
    Cam_823A69A8 *f2e0;
    char pad_2e4[0x878 - 0x2e4];
    float f878;
    char pad_87c[0x8d4 - 0x87c];
    Stats_823A69A8 st;
} World_823A69A8;

typedef struct Obj_823A69A8 {
    char pad[8];
    World_823A69A8 *w;
} Obj_823A69A8;

static void record_max_b(Stats_823A69A8 *s, unsigned int v)
{
    if (v > s->maxB) {
        s->maxB = v;
    }
}

static void add_sum(Stats_823A69A8 *s, unsigned int v)
{
    s->sum += v;
}

void fn_823A69A8(Obj_823A69A8 *o)
{
    unsigned int v;
    unsigned int t;
    Stats_823A69A8 *s;

    s = &o->w->st;
    v = (int)(**o->w->f8)->tab[(**o->w->f8)->idx]->f20;
    if (v > s->maxA) {
        s->maxA = v;
    }
    if (v != 0) {
        t = o->w->st.minC;
        if (v < t || t == 0) {
            o->w->st.minC = v;
        }
    }
    s = &o->w->st;
    s->cnt = s->cnt + 1;
    record_max_b(&o->w->st, (unsigned int)(o->w->f2e0->f94 * 100.0f));
    add_sum(&o->w->st, (unsigned int)o->w->f878);
}
