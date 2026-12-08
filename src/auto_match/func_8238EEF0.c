typedef struct Callable_8238EEF0 Callable_8238EEF0;

typedef struct CallableVt_8238EEF0 {
    void (*slot0)(Callable_8238EEF0 *self);
    void (*call)(Callable_8238EEF0 *self);
} CallableVt_8238EEF0;

struct Callable_8238EEF0 {
    CallableVt_8238EEF0 *vt;
};

typedef struct Element_8238EEF0 {
    int pad[4];
    Callable_8238EEF0 *impl; /* 0x10 */
} Element_8238EEF0;

typedef struct Deque_8238EEF0 Deque_8238EEF0;

struct Deque_8238EEF0 {
    Deque_8238EEF0 **proxy;     /* 0x00 */
    Element_8238EEF0 **map;     /* 0x04 */
    unsigned int mapsize;       /* 0x08 */
    unsigned int off;           /* 0x0c */
    unsigned int size;          /* 0x10 */
};

typedef struct Owner_8238EEF0 {
    char pad[0x7c];
    Deque_8238EEF0 q;           /* 0x7c */
} Owner_8238EEF0;

extern void fn_82359C18(Element_8238EEF0 *e);
extern __declspec(noreturn) void fn_82F63108(void);

void fn_8238EEF0(Owner_8238EEF0 *p)
{
    Deque_8238EEF0 *q;
    Deque_8238EEF0 *c;
    unsigned int idx;
    Element_8238EEF0 *e;

    if (p->q.size != 0) {
        q = &p->q;
        c = 0;
        if (q->proxy != 0) {
            c = *q->proxy;
        }
        idx = q->off;
        if (c->mapsize <= idx) {
            idx -= c->mapsize;
        }
        e = c->map[idx];
        if (e->impl == 0) {
            fn_82F63108();
        }
        e->impl->vt->call(e->impl);
        if (q->size != 0) {
            fn_82359C18(q->map[q->off]);
            if (q->mapsize <= ++q->off) {
                q->off = 0;
            }
            if (--q->size == 0) {
                q->off = 0;
            }
        }
    }
}
