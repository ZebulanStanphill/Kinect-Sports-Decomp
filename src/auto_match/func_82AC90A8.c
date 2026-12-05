typedef struct Key_82AC90A8 {
    unsigned a : 20;
    unsigned b : 8;
    unsigned c : 4;
} Key_82AC90A8;

typedef struct NodeBits_82AC90A8 {
    unsigned top : 1;
    unsigned marked : 1;
    unsigned pad : 2;
    unsigned kind : 3;
    unsigned rest : 25;
} NodeBits_82AC90A8;

typedef struct Node_82AC90A8 {
    union {
        unsigned flags;
        NodeBits_82AC90A8 bits;
    };

    int pad4;
    struct Node_82AC90A8 *next;
} Node_82AC90A8;

typedef struct Entry_82AC90A8 {
    int pad0;
    Node_82AC90A8 *first;
    unsigned flags;
} Entry_82AC90A8;

extern unsigned int fn_82AC8910(void *set, unsigned int start, int limit);
extern unsigned int fn_82ACA998(void *self, void *other, Entry_82AC90A8 *e);
extern void fn_82AC8ED0(void *out, Key_82AC90A8 key);

static __forceinline int notNull_82AC90A8(Node_82AC90A8 *p)
{
    if (p != 0)
        return 1;
    return 0;
}

static __forceinline unsigned char hasMarked_82AC90A8(Entry_82AC90A8 *e)
{
    Node_82AC90A8 *n;

    for (n = e->first; notNull_82AC90A8(n); n = n->next) {
        if ((n->flags & 0xe000000) != 0) {
            if ((unsigned char)n->bits.marked)
                return 1;
            break;
        }
    }
    return 0;
}

void fn_82AC90A8(char *self, char *other, void *out)
{
    unsigned int idx;
    unsigned int last;
    Entry_82AC90A8 *e;
    Node_82AC90A8 *n;
    Key_82AC90A8 key;

    if (*(void **)(other + 0x58) != 0) {
        idx = fn_82AC8910(*(void **)(other + 0x58), 0, *(int *)(self + 0x2a0));
        if (idx <= *(unsigned int *)(self + 0x29c) - 1) {
            do {
                e = (*(Entry_82AC90A8 ***)(self + 0x2c4))[idx];
                if ((e->flags & 0x3f80) != 0x3980 && hasMarked_82AC90A8(e)) {
                    n = e->first;
                    while (notNull_82AC90A8(n)) {
                        if ((n->flags & 0xe000000) != 0)
                            break;
                        n = n->next;
                    }
                    key.b = n->flags >> 17;
                    key.a = 0;
                    key.c = fn_82ACA998(self, other, e);
                    fn_82AC8ED0(out, key);
                }
                last = *(unsigned int *)(self + 0x29c) - 1;
                if (idx == last) {
                    idx = 0xffffffff;
                } else {
                    idx = fn_82AC8910(*(void **)(other + 0x58), idx + 1, *(int *)(self + 0x2a0));
                }
            } while (idx <= last);
        }
    }
}
