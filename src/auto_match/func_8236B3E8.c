typedef struct Src_8236B3E8 {
    char pad[0xc];
    float xc;
} Src_8236B3E8;

typedef struct Target_8236B3E8 {
    char pad[0x18];
    unsigned char x18;
    char pad19[3];
    float x1c;
    float x20;
} Target_8236B3E8;

typedef struct Ent_8236B3E8 {
    char pad[0x260];
    int x260;
    char pad264[0x50];
    Src_8236B3E8 *x2b4;
    char pad2b8[0xa8];
    Target_8236B3E8 *x360;
} Ent_8236B3E8;

typedef struct Handle_8236B3E8 {
    Ent_8236B3E8 *ent;
    void *ref;
} Handle_8236B3E8;

typedef struct Item_8236B3E8 {
    int a, b;
} Item_8236B3E8;

typedef struct Mgr_8236B3E8 {
    char pad[0x30];
    Item_8236B3E8 *begin;
    Item_8236B3E8 *end;
    char pad38[0xf6c];
    int xfa4;
    char padfa8[0x38];
    int *xfe0;
    char padfe4[0x24];
    int x1008;
} Mgr_8236B3E8;

extern float lbl_82191EA0[];
extern char lbl_83296BC0[];
extern char lbl_83296BD0[];
extern Handle_8236B3E8 *fn_82522588(Handle_8236B3E8 *, Item_8236B3E8 *);
extern void fn_822315A0(void *);
extern int fn_82535298(int *, int, void *, void *);
extern void fn_82536288(int *);

static __forceinline void setTarget(Target_8236B3E8 *t, float a, float b)
{
    t->x18 = 1;
    t->x1c = a;
    t->x20 = b;
}

static __forceinline int isSet(int *p)
{
    return p ? *p != 0 : 0;
}

void fn_8236B3E8(Mgr_8236B3E8 *m)
{
    Item_8236B3E8 *it;
    float k;
    Handle_8236B3E8 h;
    int tmp;
    it = m->begin;
    if (it != m->end) {
        k = lbl_82191EA0[0x4a];
        for (; it != m->end; it++) {
            Ent_8236B3E8 *e = fn_82522588(&h, it)->ent;
            int v;
            Src_8236B3E8 *s = e->x2b4;
            if (s != 0 && e->x360 != 0) {
                setTarget(e->x360, s->xc, k);
            }
            e->x260 = e->x260 < 1 ? 1 : e->x260;
            if (h.ref != 0)
                fn_822315A0(h.ref);
        }
    }
    if (isSet(&m->x1008)) {
        tmp = m->x1008;
        tmp = fn_82535298(&tmp, *m->xfe0, lbl_83296BC0, lbl_83296BD0);
        fn_82536288(&tmp);
    }
    m->xfa4 = 1;
}
