typedef struct Node_825BDA18 Node_825BDA18;

typedef struct Shared_825BDA18 {
    Node_825BDA18 *node;
    void *ref;
} Shared_825BDA18;

typedef struct Layout_825BDA18 {
    char pad0[0x10];
    Shared_825BDA18 *nodes;
    unsigned int nodeCount;
    char pad18[8];
    unsigned int *ids;
    unsigned int idCount;
} Layout_825BDA18;

struct Node_825BDA18 {
    char pad0[4];
    Shared_825BDA18 shared;
    char padc[0x80];
    Layout_825BDA18 *layout;
    char pad90[0x154];
    void *cached;
    char pad1e8[0x34];
    Shared_825BDA18 *begin;
    Shared_825BDA18 *end;
    char pad224[0xc];
    unsigned int generation;
};

typedef struct Entry_825BDA18 {
    Shared_825BDA18 shared;
    unsigned int index;
    unsigned int generation;
} Entry_825BDA18;

extern Shared_825BDA18 *fn_82365BD8(Shared_825BDA18 *out, const Shared_825BDA18 *source);
extern Shared_825BDA18 *fn_82517978(Shared_825BDA18 *out, Node_825BDA18 *node, void *ref, int retain);
extern Shared_825BDA18 *fn_82522588(Shared_825BDA18 *out, const Shared_825BDA18 *source);
extern void fn_822315A0(void *ref);
extern void *fn_82522D98(unsigned int bytes);
extern void *fn_8265C9E0(unsigned int bytes);
extern void *XMemSet(void *dest, int c, unsigned long count);
extern void fn_825BE288(void *context, Entry_825BDA18 *entry);
extern void *fn_8251F468(void *id, int a, int b, int c, void (*callback)(void *, Entry_825BDA18 *),
                         Entry_825BDA18 *entry, int d, int e);

static __forceinline Entry_825BDA18 *AllocateEntry(void)
{
    Entry_825BDA18 *entry = fn_8265C9E0(sizeof(*entry));
    if (entry) {
        entry->shared.node = 0;
        entry->shared.ref = 0;
        return entry;
    }
    return 0;
}

void fn_825BDA18(Node_825BDA18 *self)
{
    Shared_825BDA18 *it;
    Shared_825BDA18 *end;
    Shared_825BDA18 child;
    Shared_825BDA18 *selfShared;
    unsigned int i;

    if (self->cached == 0) {
        unsigned int bytes = (self->layout->idCount + self->layout->nodeCount) * 4;
        self->cached = fn_82522D98(bytes);
        XMemSet(self->cached, 0, bytes);
    }
    for (it = self->begin, end = self->end; it != end;) {
        fn_82365BD8(&child, it);
        fn_825BDA18(child.node);
        ++it;
        if (child.ref) {
            fn_822315A0(child.ref);
        }
    }
    i = 0;
    if (self->layout->idCount + self->layout->nodeCount != 0) {
        selfShared = &self->shared;
        do {
            Layout_825BDA18 *layout = self->layout;
            void *id;
            Entry_825BDA18 *entry;
            Shared_825BDA18 copy;
            Shared_825BDA18 moved;
            Shared_825BDA18 *source;
            void *oldRef;

            if (i < layout->nodeCount) {
                id = &layout->nodes[i];
            } else {
                id = &layout->ids[i - layout->nodeCount];
            }
            entry = AllocateEntry();
            child.node = 0;
            child.ref = 0;
            fn_82517978(&child, selfShared->node, selfShared->ref, 1);
            source = fn_82522588(&copy, &child);
            moved.node = 0;
            moved.ref = 0;
            if (&moved != source) {
                moved.ref = source->ref;
                source->ref = 0;
                moved.node = source->node;
                source->node = 0;
            }
            oldRef = entry->shared.ref;
            entry->shared.ref = moved.ref;
            entry->shared.node = moved.node;
            if (oldRef) {
                fn_822315A0(oldRef);
            }
            if (copy.ref) {
                fn_822315A0(copy.ref);
            }
            if (child.ref) {
                fn_822315A0(child.ref);
            }
            {
                void (*callback)(void *, Entry_825BDA18 *) = fn_825BE288;
                entry->index = i;
                entry->generation = self->generation;
                fn_8251F468(id, 0, 4, 0, callback, entry, 0, 0);
            }
        } while (++i < self->layout->idCount + self->layout->nodeCount);
    }
}
