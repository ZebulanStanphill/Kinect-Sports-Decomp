struct Container_82AFE7E0;

typedef union EntryFlags_82AFE7E0 {
    unsigned int word;

    struct {
        unsigned int reserved : 1;
        unsigned int pinned : 1;
        unsigned int pad2 : 2;
        unsigned int kind : 3;
        unsigned int range : 12;
        unsigned int swizzle : 8;
        unsigned int pad27 : 4;
        unsigned int flag31 : 1;
    } bits;
} EntryFlags_82AFE7E0;

typedef struct Entry_82AFE7E0 {
    EntryFlags_82AFE7E0 flags;
    struct Entry_82AFE7E0 *nextPrimary;
    struct Entry_82AFE7E0 *nextSecondary;
    struct Container_82AFE7E0 *secondaryOwner;
    struct Container_82AFE7E0 *primaryOwner;
} Entry_82AFE7E0;

typedef union ContainerFlags_82AFE7E0 {
    unsigned int word;

    struct {
        unsigned int reserved : 7;
        unsigned int dirty : 1;
        unsigned int indexed : 1;
        unsigned int pad9 : 1;
        unsigned int count : 3;
        unsigned int pad13 : 2;
        unsigned int mode : 3;
        unsigned int type : 7;
        unsigned int pad25 : 2;
        unsigned int mask : 4;
        unsigned int pad31 : 1;
    } bits;
} ContainerFlags_82AFE7E0;

typedef struct Link_82AFE7E0 {
    struct Container_82AFE7E0 **prevNext;
    struct Container_82AFE7E0 *next;
} Link_82AFE7E0;

typedef struct Container_82AFE7E0 {
    Entry_82AFE7E0 *primary;
    Entry_82AFE7E0 *secondary;
    ContainerFlags_82AFE7E0 flags;
    unsigned int reserved;
    unsigned int range;
    unsigned int pad14[2];
    int key;
    unsigned int pad20;
    Link_82AFE7E0 link;
    Entry_82AFE7E0 *items[4];
} Container_82AFE7E0;

typedef struct Chunk_82AFE7E0 {
    unsigned int reserved[2];
    unsigned int count;
    unsigned int capacity;
    Container_82AFE7E0 *items[1];
} Chunk_82AFE7E0;

typedef struct Pool_82AFE7E0 {
    unsigned int taggedChunk;
    unsigned int flags;
} Pool_82AFE7E0;

typedef struct Context_82AFE7E0 {
    char padding[0x294];
    Pool_82AFE7E0 *pool;
} Context_82AFE7E0;

extern void *fn_82AD18C0(Context_82AFE7E0 *, Container_82AFE7E0 *, int);
extern Entry_82AFE7E0 *fn_82AD1978(Container_82AFE7E0 *, void *);
extern void fn_82AD1B28(Container_82AFE7E0 *);
extern void fn_82AD20C0(Container_82AFE7E0 *, Entry_82AFE7E0 *, Context_82AFE7E0 *);
extern Chunk_82AFE7E0 *fn_82AD6090(Pool_82AFE7E0 *, int);
extern unsigned short fn_82ADD120(Container_82AFE7E0 *);
extern void fn_82AF04D0(Container_82AFE7E0 *, Context_82AFE7E0 *);
extern void fn_82AFA378(Context_82AFE7E0 *, Container_82AFE7E0 *);
extern void fn_82AFE520(Context_82AFE7E0 *, Container_82AFE7E0 *, Container_82AFE7E0 *, unsigned int,
                        unsigned char, unsigned char);
extern void fn_82B0FC78(Context_82AFE7E0 *, Container_82AFE7E0 *);
extern Container_82AFE7E0 *fn_82B84350(Context_82AFE7E0 *, int, int);
extern unsigned char fn_82B85910(Container_82AFE7E0 *, Container_82AFE7E0 *);
extern void fn_82B8D488(Context_82AFE7E0 *, Container_82AFE7E0 *, Container_82AFE7E0 *, int);

static int HasEntry(Entry_82AFE7E0 **entry, Entry_82AFE7E0 **link)
{
    *entry = *link;
    if (*entry != 0) {
        return 1;
    }
    return 0;
}

static int NotNull(Entry_82AFE7E0 *entry)
{
    if (entry != 0) {
        return 1;
    }
    return 0;
}

static int NonZero(unsigned int value)
{
    if (value != 0) {
        return 1;
    }
    return 0;
}

static int Below(unsigned int value, unsigned int limit)
{
    if (value < limit) {
        return 1;
    }
    return 0;
}

static __forceinline Link_82AFE7E0 *LinkOf(Container_82AFE7E0 *container)
{
    return &((Container_82AFE7E0 *)((unsigned int)container & ~1u))->link;
}

static Container_82AFE7E0 *FindOther(Entry_82AFE7E0 *entry)
{
    for (; NotNull(entry); entry = entry->nextSecondary) {
        Container_82AFE7E0 *owner = entry->primaryOwner;
        if (owner != 0 && (owner->flags.word & 0x3f80) == 0x3700 && (entry->flags.word & 0xe000000) != 0) {
            return owner;
        }
    }
    return 0;
}

static __forceinline void AddToPool(Pool_82AFE7E0 *pool, Container_82AFE7E0 *container)
{
    Chunk_82AFE7E0 *chunk;
    if ((pool->flags & 1) == 0) {
        chunk = (Chunk_82AFE7E0 *)((pool->taggedChunk & ~1u) - 4);
        if (chunk != 0 && chunk->count + 1 <= chunk->capacity) {
            goto append;
        }
    }
    chunk = fn_82AD6090(pool, 1);
append:
    {
        Container_82AFE7E0 **slot = &chunk->items[chunk->count++];
        *slot = container;
    }
}

static __forceinline void Unlink(Entry_82AFE7E0 *entry)
{
    Entry_82AFE7E0 **previous = &entry->secondaryOwner->secondary;
    Entry_82AFE7E0 *current;
    for (current = *previous; current != entry; current = *previous) {
        previous = &current->nextSecondary;
    }
    *previous = entry->nextSecondary;
}

void fn_82AFE7E0(Context_82AFE7E0 *context, Container_82AFE7E0 *source, unsigned int component,
                 Container_82AFE7E0 *destination)
{
    Entry_82AFE7E0 **head;
    Entry_82AFE7E0 **link;
    Entry_82AFE7E0 *entry;
    Container_82AFE7E0 *other;
    unsigned int mapping;
    unsigned char simple;

    if ((unsigned char)source->flags.bits.mode == 1) {
        fn_82AFE520(context, source, destination, 0, 0, 1);
        return;
    }

    head = &source->secondary;
    simple = 1;
    for (entry = source->secondary; NotNull(entry); entry = entry->nextSecondary) {
        int kind;
        if (entry->primaryOwner != 0 && (kind = entry->flags.bits.kind) != 0 && --kind != 0) {
            simple = 0;
            break;
        }
    }

    other = 0;
    mapping = 0;
    if (!simple) {
        other = FindOther(source->secondary);
        if (other == 0) {
            Container_82AFE7E0 *created;
            Link_82AFE7E0 *a;
            Link_82AFE7E0 *b;
            Entry_82AFE7E0 **item;
            unsigned int bits;

            created = fn_82B84350(context, source->key, 0);
            other = created;
            a = LinkOf(source);
            b = LinkOf(created);
            b->next = a->next;
            LinkOf(a->next)->prevNext = &b->next;
            b->prevNext = &a->next;
            a->next = (Container_82AFE7E0 *)((char *)b - 0x24);

            item = created->items;
            for (bits = source->flags.bits.mask; NonZero(bits); bits -= bits & ~(bits - 1)) {
                void *value = fn_82AD18C0(context, source, 31 - _CountLeadingZeros(bits & ~(bits - 1)));
                *item++ = fn_82AD1978(created, value);
            }
            if ((unsigned char)source->flags.bits.indexed != 0) {
                created->flags.bits.indexed = 1;
                *((unsigned short *)&created->range + 1) = fn_82ADD120(source);
                AddToPool(context->pool, created);
            }
        }
        {
            unsigned int i;
            for (i = 0; Below(i, other->flags.bits.count); i++) {
                Entry_82AFE7E0 *item = other->items[i];
                if (item->secondaryOwner == source) {
                    unsigned int shift = (item->flags.bits.swizzle & 3) * 2;
                    mapping = (mapping & ~(3 << shift)) | (i << shift);
                }
            }
        }
        {
            unsigned int slot = mapping >> (component * 2) & 3;
            void *value;
            fn_82AFA378(context, other->items[slot]->secondaryOwner);
            value = fn_82AD18C0(context, destination, 0);
            fn_82AD20C0(other, other->items[slot], context);
            other->items[mapping >> (component * 2) & 3] = fn_82AD1978(other, value);
        }
    }

    for (entry = source->primary; NotNull(entry); entry = entry->nextPrimary) {
        unsigned int flags = entry->flags.word;
        if ((flags & 0xe000000) == 0 &&
            ((unsigned char)entry->flags.bits.pinned == 0 || (flags & 0x1ffe000) != 0)) {
            fn_82AD1978(destination, entry);
        }
    }

    link = head;
    while (HasEntry(&entry, link)) {
        Container_82AFE7E0 *owner = entry->primaryOwner;
        if (owner != 0) {
            int kind = entry->flags.bits.kind;
            if (kind != 0 && owner != other) {
                unsigned int used = 0;
                unsigned int i;
                for (i = 0; i < entry->flags.bits.kind; i++) {
                    used |= 1 << (entry->flags.bits.swizzle >> (i * 2) & 3);
                }
                if ((1 << component) & used) {
                    if (--kind == 0) {
                        Unlink(entry);
                        entry->nextSecondary = destination->secondary;
                        destination->secondary = entry;
                        entry->secondaryOwner = destination;
                        entry->flags.bits.swizzle = 0xe4;
                    } else {
                        unsigned int swizzle;
                        if (other != 0 && fn_82B85910(other, owner) != 0) {
                            fn_82B8D488(context, other, owner, 0);
                        }
                        Unlink(entry);
                        entry->nextSecondary = other->secondary;
                        other->secondary = entry;
                        swizzle = entry->flags.bits.swizzle;
                        entry->secondaryOwner = other;
                        entry->flags.bits.swizzle =
                            (((mapping >> (swizzle >> 5 & 6) & 3) << 2 | mapping >> (swizzle >> 3 & 6) & 3)
                                 << 2 |
                             mapping >> (swizzle >> 1 & 6) & 3)
                                << 2 |
                            mapping >> ((swizzle & 3) << 1) & 3;
                        entry->flags.bits.flag31 = 0;
                    }
                    fn_82AFA378(context, owner);
                }
            }
        }
        if (*link == entry) {
            link = &entry->nextSecondary;
        }
    }

    fn_82AF04D0(source, context);
    fn_82AD1B28(source);
    fn_82AD1B28(destination);
    destination->flags.bits.dirty = 1;
    if (other != 0) {
        fn_82B0FC78(context, other);
        other->flags.bits.dirty = 1;
    }
    if ((unsigned char)destination->flags.bits.indexed == 0 &&
        (unsigned char)source->flags.bits.indexed != 0) {
        unsigned int range;
        destination->flags.bits.indexed = 1;
        range = source->range;
        if ((range & 0x70000) != 0) {
            *((unsigned short *)&destination->range + 1) = (unsigned short)(range + component);
        } else {
            *((unsigned short *)&destination->range + 1) = fn_82ADD120(source);
        }
        destination->range &= 0xfff8ffff;
        AddToPool(context->pool, destination);
    }
    if (other != 0) {
        fn_82AFA378(context, other);
    }
    fn_82AFA378(context, destination);
    fn_82AFA378(context, source);
}
