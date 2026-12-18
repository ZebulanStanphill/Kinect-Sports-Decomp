typedef struct Node_82267890 Node_82267890;

struct Node_82267890 {
    Node_82267890 *next;
    Node_82267890 *prev;
    struct Ent_82267890 *data;
};

typedef struct Mod_82267890 {
    char pad[0x1d0];
    int cnt;
} Mod_82267890;

typedef struct Ent_82267890 {
    char pad0[0xa0];
    unsigned flags;
    char pada4[0x38];
    Mod_82267890 *m_dc;
    Mod_82267890 *m_e0;
    char pade4[0x428];
    int state;
    char pad510[0x1c];
    int kind;
} Ent_82267890;

typedef struct World_82267890 {
    Node_82267890 *head;
    char pad4[8];

    struct {
        Node_82267890 *head;
        int count;
    } listB;

    char pad14[0x2c];
    int f40;
    char pad44[0x10];
    int f54;
    int f58;
    int f5c;
    int pad60[2];
    void *f68;
    void *f6c;
} World_82267890;

extern void fn_82265538(void *);
extern void fn_82265B10(void *, float);
extern void fn_82266628(void *, int, int);
extern void fn_822841B8(void *, float);
extern void fn_82536590(void *, int);
extern void fn_8265CA20(void *);

void fn_82267890(World_82267890 *w, float dt)
{
    Node_82267890 *hd;
    Node_82267890 *n;
    Node_82267890 *nx;
    Ent_82267890 *o;
    int ok;

    struct {
        Node_82267890 *head;
        int count;
    } *lb;

    w->f40 = 1;
    ok = 1;
    for (n = w->head->next; n != w->head; n = n->next) {
        o = n->data;
        fn_82265B10(o, dt);
        if (w->f54 != 0) {
            if (ok && o->m_dc != 0) {
                ok = 1;
                if (o->state != 2)
                    goto cont1;
            }
            ok = 0;
        }
    cont1:;
    }
    if (w->f54 != 0 && ok) {
        w->f54 = 0;
        for (n = w->head->next; n != w->head; n = n->next) {
            o = n->data;
            if (o->m_dc != 0 && o->m_dc->cnt != 0)
                o->m_dc->cnt = o->m_dc->cnt - 1;
            if (o->m_e0 != 0 && o->m_e0->cnt != 0)
                o->m_e0->cnt = o->m_e0->cnt - 1;
            if (o->state == 4) {
                if ((o->flags & 1) != 0) {
                    fn_82266628(o, 1, 0);
                } else {
                    fn_82266628(o, 3, 2);
                }
                o->state = 3;
            }
        }
    }
    lb = &w->listB;
    for (n = lb->head->next; n != lb->head;) {
        o = n->data;
        fn_82265B10(o, dt);
        if (o->kind == 8) {
            nx = n->next;
            if (n != lb->head) {
                n->prev->next = n->next;
                n->next->prev = n->prev;
                fn_8265CA20(n);
                lb->count = lb->count - 1;
            }
            n = nx;
            fn_82265538(o);
            fn_8265CA20(o);
        } else {
            n = n->next;
        }
    }
    if (w->f58 == 0) {
        if (w->f5c != 0) {
            fn_82536590((char *)w + 0x64, 0);
        }
    } else if (w->f5c == 0) {
        fn_82536590((char *)w + 0x60, 0);
    }
    if (w->f6c != 0) {
        fn_822841B8(w->f6c, dt);
    }
    w->f40 = 0;
    w->f5c = w->f58;
}
