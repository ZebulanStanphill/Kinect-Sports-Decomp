typedef struct Config_822AC078 {
    int pad00;
    int enabled; /* 0x04 */
    void *sub;   /* 0x08 */
} Config_822AC078;

typedef struct Arg3_822AC078 {
    char pad00[0x90];
    Config_822AC078 *config; /* 0x90 */
} Arg3_822AC078;

typedef struct Slot_822AC078 {
    int mode; /* 0x00 */
    char pad04[0x2c];
    int copied; /* 0x30 */
    char pad34[0xc];
    char buf[1000]; /* 0x40 */
} Slot_822AC078;

typedef struct Arg2_822AC078 {
    char pad00[0x48];
    Slot_822AC078 *slot; /* 0x48 */
} Arg2_822AC078;

typedef struct Self_822AC078 {
    char pad00[0x10];
    int index; /* 0x10 */
} Self_822AC078;

typedef struct Vec_822AC078 {
    void **first;
    void **last;
    void **end;
} Vec_822AC078;

typedef struct Pool_822AC078 {
    char pad00[0x10];
    Vec_822AC078 items; /* 0x10 */
    char pad1c[0x14];
    unsigned int cursor; /* 0x30 */
} Pool_822AC078;

typedef struct Holder_822AC078 {
    char pad00[0x08];
    void *owner; /* 0x08 */
} Holder_822AC078;

typedef struct Ref_822AC078 {
    Holder_822AC078 *ptr;
    void *rep;
} Ref_822AC078;

typedef struct Entry_822AC078 {
    char pad00[0x88];
    char dataA[0x3e8]; /* 0x88 */
    int hasA;          /* 0x470 */
    char pad474;
    char dataB[0x3e8]; /* 0x475 */
    char pad85d[3];
    int hasB;   /* 0x860 */
    void *item; /* 0x864 */
} Entry_822AC078;

typedef struct Node_822AC078 {
    struct Node_822AC078 *next; /* 0x00 */
    char pad04[0x10];
    Entry_822AC078 *entry; /* 0x14 */
} Node_822AC078;

typedef struct PlayerIter_822AC078 {
    void *owner;
    Node_822AC078 *node;
} PlayerIter_822AC078;

typedef struct Map_822AC078 {
    int pad00;
    Node_822AC078 *head; /* 0x04 */
} Map_822AC078;

extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void fn_822315A0(void *rep);
extern void fn_82248B90(Node_822AC078 **it);
extern Pool_822AC078 *fn_8225C590(void);
extern void *fn_823AB158(Entry_822AC078 *entry);
extern void *fn_82511928(void);
extern Ref_822AC078 *fn_825138E0(Ref_822AC078 *out, void *mgr, int kind);
extern unsigned char fn_8288B760(Entry_822AC078 *entry);
extern Map_822AC078 *fn_8288F948(void *list, int kind);
extern void *fn_828A12E8(void *owner);
extern unsigned char fn_828AD740(void *sub);
extern void *lbl_83297810;

static __forceinline int HasNext(Node_822AC078 *node, void *owner)
{
    if (node != fn_8288F948(fn_828A12E8(owner), 1)->head) {
        return 1;
    }
    return 0;
}

static __forceinline unsigned int VecSize(const Vec_822AC078 *v)
{
    return (unsigned int)(v->last - v->first);
}

static __forceinline void **VecAt(Vec_822AC078 *v, unsigned int idx)
{
    return v->first + idx;
}

static __forceinline void *NextFallback(void)
{
    Pool_822AC078 *pool = fn_8225C590();
    if (pool->cursor < VecSize(&pool->items)) {
        void *res = *VecAt(&pool->items, pool->cursor);
        pool->cursor++;
        return res;
    }
    return 0;
}

void *fn_822AC078(Self_822AC078 *self, Arg2_822AC078 *arg2, Arg3_822AC078 *arg3)
{
    Config_822AC078 *cfg = arg3->config;

    if (cfg->enabled != 0) {
        int wantActive;
        void *mgr;
        Ref_822AC078 ref;
        void *result;

        if (cfg->sub == 0 || (self->index != 0 && self->index != 1)) {
            return NextFallback();
        }

        wantActive = (fn_828AD740(cfg->sub) != 0) ? (self->index == 0) : (self->index == 1);
        mgr = lbl_83297810 != 0 ? lbl_83297810 : fn_82511928();
        fn_825138E0(&ref, mgr, 1);

        if (ref.ptr != 0) {
            PlayerIter_822AC078 iter;
            void *owner = ref.ptr->owner;
            Entry_822AC078 *found = 0;
            Node_822AC078 *node;
            iter.owner = owner;
            node = fn_8288F948(fn_828A12E8(owner), 1)->head->next;
            iter.node = node;
            while (HasNext(node, owner)) {
                found = node->entry;
                if ((wantActive != 0 && fn_8288B760(found) != 0) ||
                    (wantActive == 0 && fn_8288B760(found) == 0)) {
                    Slot_822AC078 *slot = arg2->slot;
                    void *src;
                    if (slot->mode == 0) {
                        src = found->hasA != 0 ? found->dataA : 0;
                    } else {
                        src = found->hasB != 0 ? found->dataB : 0;
                    }
                    if (src != 0) {
                        memcpy(slot->buf, src, 1000);
                        arg2->slot->copied = 1;
                    }
                    break;
                }
                fn_82248B90(&iter.node);
                node = iter.node;
                owner = iter.owner;
            }
            if (wantActive == 0 && found != 0 && fn_8288B760(found) == 0) {
                if (arg2->slot->mode == 0) {
                    result = fn_823AB158(found);
                } else {
                    result = found->item;
                }
                if (result != 0) {
                    goto release;
                }
            }
        }

        {
            void *fb = NextFallback();
            if (ref.rep != 0) {
                fn_822315A0(ref.rep);
            }
            return fb;
        }

    release:
        if (ref.rep != 0) {
            fn_822315A0(ref.rep);
        }
        return result;
    }
    return 0;
}
