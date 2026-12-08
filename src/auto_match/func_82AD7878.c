typedef struct Obj_82AD7878 Obj_82AD7878;

typedef struct Node_82AD7878 {
    unsigned flags;
    int pad4;
    struct Node_82AD7878 *next;
    int padc;
    Obj_82AD7878 *obj;
} Node_82AD7878;

typedef struct Owner_82AD7878 {
    char pad[0x28];
    unsigned *bits;
} Owner_82AD7878;

struct Obj_82AD7878 {
    int pad0;
    int pad4;
    unsigned flags;
    char padc[0x10];
    Owner_82AD7878 *owner;
};

typedef struct Bucket_82AD7878 {
    int pad0;
    Node_82AD7878 *first;
    char pad8[0x20];
    unsigned next;
} Bucket_82AD7878;

typedef struct Head_82AD7878 {
    int pad0;
    unsigned tag;
} Head_82AD7878;

typedef struct Container_82AD7878 {
    char pad[0x10];
    Head_82AD7878 h[3];
} Container_82AD7878;

typedef struct Key_82AD7878 {
    char pad[0x30];
    unsigned index;
} Key_82AD7878;

typedef struct Arr_82AD7878 {
    int pad0;
    int pad4;
    unsigned count;
    unsigned cap;
    Obj_82AD7878 *data[1];
} Arr_82AD7878;

typedef struct Vec_82AD7878 {
    unsigned tag;
    unsigned flags;
} Vec_82AD7878;

extern Arr_82AD7878 *fn_82AD6090(Vec_82AD7878 *v, int n);

static __forceinline unsigned untag_82AD7878(unsigned v)
{
    return ((v & 1) == 0) ? v : 0;
}

static __forceinline int notNull_82AD7878(Node_82AD7878 *n)
{
    if (n)
        return 1;
    return 0;
}

void fn_82AD7878(void *self, Container_82AD7878 *p, Key_82AD7878 *key, Vec_82AD7878 *out)
{
    Head_82AD7878 *h;
    unsigned cur;
    unsigned v;
    unsigned next;
    Node_82AD7878 *n;

    if ((p->h[0].tag & 1) != 0) {
        if ((p->h[1].tag & 1) != 0) {
            v = p->h[2].tag;
            h = &p->h[2];
        } else {
            v = p->h[1].tag;
            h = &p->h[1];
        }
        cur = untag_82AD7878(v);
    } else {
        h = &p->h[0];
        cur = untag_82AD7878(p->h[0].tag);
    }
    while (cur != 0) {
        do {
            for (n = ((Bucket_82AD7878 *)cur)->first; notNull_82AD7878(n); n = n->next) {
                Obj_82AD7878 *o = n->obj;
                if (o != 0 && (n->flags & 0xe000000) != 0) {
                    unsigned f = o->flags;
                    if ((f & 0x3f80) == 0x3800 && ((f >> 27) & 1) == 0) {
                        unsigned *bs = o->owner->bits;
                        unsigned idx = key->index & 0x7ffff;
                        unsigned *w = bs + (((bs[0] & 0x7ffff) + 31) >> 5);
                        if ((w[(idx >> 5) + 1] & (1 << (idx & 31))) == 0) {
                            Arr_82AD7878 *a;
                            unsigned c;
                            o->flags = f | 0x8000000;
                            if ((out->flags & 1) != 0 ||
                                (a = (Arr_82AD7878 *)((out->tag & ~1u) - 4)) == 0 ||
                                a->count + 1 > a->cap) {
                                a = fn_82AD6090(out, 1);
                            }
                            c = a->count;
                            a->count = c + 1;
                            a->data[c] = o;
                        }
                    }
                }
            }
            next = ((Bucket_82AD7878 *)(cur & ~1u))->next;
            if ((next & 1) != 0)
                break;
            cur = next;
        } while (next != 0);
        if (h == &p->h[2])
            return;
        if (h != &p->h[1] && (p->h[1].tag & 1) == 0) {
            h = &p->h[1];
            v = h->tag;
            if ((v & 1) != 0)
                return;
            cur = v;
        } else {
            h = &p->h[2];
            v = h->tag;
            if ((v & 1) != 0)
                return;
            cur = v;
        }
    }
}
