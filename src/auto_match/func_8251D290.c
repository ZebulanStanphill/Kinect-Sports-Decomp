typedef struct Sp_8251D290 {
    void *p;
    void *rep;
} Sp_8251D290;

typedef struct Vec_8251D290 {
    Sp_8251D290 *b;
    Sp_8251D290 *e;
    Sp_8251D290 *c;
} Vec_8251D290;

typedef struct Scene_8251D290 {
    char pad0[0x14];
    int stack[4];
    int depth;
    char pad28[0xd48 - 0x28];
    unsigned char *dirty;
} Scene_8251D290;

typedef struct Msg_8251D290 {
    int pad0;
    Scene_8251D290 *scene;
    char pad8[0x14];
    int id;
    Vec_8251D290 items;
} Msg_8251D290;

typedef struct Owned_8251D290 {
    char pad0[0x20];
    Vec_8251D290 v;
} Owned_8251D290;

typedef struct State_8251D290 {
    char pad0[0xbc];
    char sub[0x3c];
    int pending;
    int reloaded;
} State_8251D290;

extern State_8251D290 lbl_8326B370;
extern unsigned int lbl_832960A0[];
extern int lbl_8320A898[];
extern void fn_82547650(void);
extern void fn_82645688(int);
extern void fn_82546CC0(void *);
extern void fn_825640F0(void *);
extern void fn_82530620(void);
extern void fn_825611A8(void);
extern Scene_8251D290 *fn_82596960(int *key, int id);
extern Sp_8251D290 *fn_82365BD8(Sp_8251D290 *self, const Sp_8251D290 *other);
extern void fn_8255BA48(unsigned char *dirty, Sp_8251D290 *v);
extern void fn_82488FB8(Vec_8251D290 *v);
extern void fn_822314E8(void *);
extern void fn_8265CA20(void *);

void fn_8251D290(int *p, Msg_8251D290 *m)
{
    int key = *p;
    Owned_8251D290 *old;
    Scene_8251D290 *s;
    int n;
    Vec_8251D290 *items;

    lbl_832960A0[0] = 0;
    if (lbl_8326B370.pending != 0) {
        fn_82547650();
        fn_82645688(lbl_8320A898[0]);
        fn_82546CC0(lbl_8326B370.sub);
        fn_825640F0(lbl_8326B370.sub);
        lbl_8326B370.pending = 0;
        fn_82530620();
        fn_825611A8();
        lbl_8326B370.reloaded = 1;
    } else {
        lbl_8326B370.reloaded = 0;
    }
    m->scene = fn_82596960(&key, m->id);
    items = &m->items;
    if (items->b != items->e) {
        unsigned char *dirty = m->scene->dirty;
        Sp_8251D290 *it;
        *dirty = 1;
        for (it = items->b; it != m->items.e; it++) {
            fn_8255BA48(dirty, fn_82365BD8((Sp_8251D290 *)&key, it));
        }
    }
    fn_82488FB8(items);
    old = *(Owned_8251D290 **)&lbl_832960A0[0x3a];
    *(Owned_8251D290 **)&lbl_832960A0[0x3a] = 0;
    if (old != 0) {
        fn_822314E8(&old->v);
        fn_8265CA20(old);
    }
    if (lbl_832960A0[0x3e] != 0) {
        ((void (*)(Scene_8251D290 *))lbl_832960A0[0x3e])(m->scene);
    }
    s = m->scene;
    n = s->depth;
    if (n <= 0 || s->stack[n - 1] != 2) {
        s->stack[n] = 2;
        s->depth++;
    }
}
