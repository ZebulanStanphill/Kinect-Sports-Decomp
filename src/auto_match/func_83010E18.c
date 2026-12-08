struct Res_83010E18;
typedef struct ResVt_83010E18 {
    int pad0[2];
    void (*release)(struct Res_83010E18 *);                 /* 0x08 */
    int padc[7];
    void (*f28)(struct Res_83010E18 *, void *);             /* 0x28 */
} ResVt_83010E18;

typedef struct Res_83010E18 {
    ResVt_83010E18 *vt;
    char pad4[0xc];
    int group;        /* 0x10 */
    unsigned typ;     /* 0x14 */
} Res_83010E18;

struct Ent_83010E18;
typedef struct EntVt_83010E18 {
    void (*dtor)(struct Ent_83010E18 *, int);
} EntVt_83010E18;

typedef struct Ent_83010E18 {
    EntVt_83010E18 *vt;
    int p4;
    Res_83010E18 *res;   /* 0x08 */
    char padc[8];
    int time;            /* 0x14 */
    char pad18[0x10];
    unsigned key;        /* 0x28 */
    char pad2c[4];
    int refs;            /* 0x30 */
} Ent_83010E18;

typedef struct Node_83010E18 {
    struct Node_83010E18 *next;
    int p4;
    Ent_83010E18 *ent;
} Node_83010E18;

typedef struct It2_83010E18 {
    Node_83010E18 *n;
    Node_83010E18 *prev;
} It2_83010E18;

typedef struct List_83010E18 {
    Node_83010E18 *head;   /* 0x00 */
    Node_83010E18 *tail;   /* 0x04 */
    Node_83010E18 *free;   /* 0x08 */
    int pad[2];
    int count;             /* 0x14 */
} List_83010E18;

typedef struct Obj_83010E18 {
    char pad[0x50];
    List_83010E18 list;    /* 0x50 */
    char pad68[8];
    Node_83010E18 *map;    /* 0x70 */
    char pad74[0x1c];
    int now;               /* 0x90 */
} Obj_83010E18;

extern int fn_83019E38(void *map, int key, Ent_83010E18 **item);
extern void fn_82FF5198(unsigned, int);
extern void fn_83032FE8(void *);
extern void fn_82FA5190(void *, void *);
extern unsigned lbl_83264304;
extern void *lbl_831BC768;

static __forceinline It2_83010E18 erase_83010E18(List_83010E18 *l, It2_83010E18 it)
{
    It2_83010E18 r;

    r.n = it.n->next;
    r.prev = it.prev;
    if (it.n == l->head) {
        l->head = r.n;
    } else {
        it.prev->next = r.n;
    }
    if (it.n == l->tail) {
        l->tail = it.prev;
    }
    it.n->next = l->free;
    l->free = it.n;
    l->count--;
    return r;
}

void fn_83010E18(Obj_83010E18 *o, unsigned key)
{
    Node_83010E18 *n;
    Ent_83010E18 *e;
    Res_83010E18 *r = 0;
    It2_83010E18 it;

    for (n = o->map; n != 0; n = n->next) {
        e = n->ent;
        if (e->key == key && (r->typ & 0xffffff00) != 0x5010000) {
            e->refs++;
        }
    }
    it.n = o->list.head;
    it.prev = 0;
    while (it.n != 0) {
        e = it.n->ent;
        r = e->res;
        if (e->key == key && (r->typ & 0xffffff00) != 0x5010000) {
            {
                Ent_83010E18 *tmp = e;
                e->refs = 0;
                e->time = o->now;
                if (fn_83019E38(&o->map, r->group, &tmp) != 1) {
                    int buf[18];
                    int t;
                    buf[0] = 0;
                    t = e->res->typ >> 8;
                    if (t == 0x4011 || t == 0x5011) {
                        if (t != 0x4011)
                            fn_83032FE8(e->res);
                        e->res->vt->f28(e->res, buf);
                    }
                    fn_82FF5198(lbl_83264304, e->key);
                    e->res->vt->release(e->res);
                    {
                        void *heap = lbl_831BC768;
                        e->vt->dtor(e, 0);
                        fn_82FA5190(heap, e);
                    }
                }
            }
            it = erase_83010E18(&o->list, it);
        } else {
            it.prev = it.n;
            it.n = it.n->next;
        }
    }
}
