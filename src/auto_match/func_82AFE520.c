struct Container_82AFE520;

typedef union EntryFlags_82AFE520 {
    unsigned int word;

    struct {
        unsigned int reserved : 1;
        unsigned int pinned : 1;
        unsigned int unused : 30;
    } bits;
} EntryFlags_82AFE520;

typedef struct Entry_82AFE520 {
    EntryFlags_82AFE520 flags;
    struct Entry_82AFE520 *nextPrimary;
    struct Entry_82AFE520 *nextSecondary;
    struct Container_82AFE520 *secondaryOwner;
    struct Container_82AFE520 *primaryOwner;
} Entry_82AFE520;

typedef union ContainerFlags_82AFE520 {
    unsigned int word;

    struct {
        unsigned int reserved : 7;
        unsigned int dirty : 1;
        unsigned int indexed : 1;
        unsigned int unused : 23;
    } bits;
} ContainerFlags_82AFE520;

typedef union Range_82AFE520 {
    unsigned int word;

    struct {
        unsigned short flagsAndCount;
        unsigned short start;
    } halves;
} Range_82AFE520;

typedef struct Container_82AFE520 {
    Entry_82AFE520 *primary;
    Entry_82AFE520 *secondary;
    ContainerFlags_82AFE520 flags;
    unsigned int reserved;
    Range_82AFE520 range;
} Container_82AFE520;

typedef struct Chunk_82AFE520 {
    unsigned int reserved[2];
    unsigned int count;
    unsigned int capacity;
    Container_82AFE520 *items[];
} Chunk_82AFE520;

typedef struct Pool_82AFE520 {
    unsigned int taggedChunk;
    unsigned int flags;
} Pool_82AFE520;

typedef struct Context_82AFE520 {
    char padding[0x28c];
    int format;
    char padding290[4];
    Pool_82AFE520 *pool;
    char padding298[0x2c4 - 0x298];
    Container_82AFE520 **table;
} Context_82AFE520;

extern void fn_82AD1B28(Container_82AFE520 *);
extern Chunk_82AFE520 *fn_82AD6090(Pool_82AFE520 *, int);
extern unsigned short fn_82ADD120(Container_82AFE520 *);
extern void fn_82AFA378(Context_82AFE520 *, Container_82AFE520 *);
extern void fn_82B0FC78(Context_82AFE520 *, Container_82AFE520 *);
extern void fn_82B8AC10(Context_82AFE520 *, Container_82AFE520 *, int, int);

static int HasEntry(Entry_82AFE520 **entry, Entry_82AFE520 **link)
{
    *entry = *link;
    if (*entry != 0) {
        return 1;
    }
    return 0;
}

void fn_82AFE520(Context_82AFE520 *context, Container_82AFE520 *source, Container_82AFE520 *destination,
                 unsigned int mapping, unsigned char includePinned, unsigned char refresh)
{
    Entry_82AFE520 **link = &source->primary;
    Entry_82AFE520 *entry;

    while (HasEntry(&entry, link)) {
        unsigned int flags = entry->flags.word;
        if ((flags & 0xe000000) == 0 &&
            (includePinned != 0 || (unsigned char)entry->flags.bits.pinned == 0 ||
             (flags & 0x1ffe000) != 0)) {
            Entry_82AFE520 **previous = &entry->primaryOwner->primary;
            Entry_82AFE520 *current;
            for (current = *previous; current != entry; current = *previous) {
                previous = &current->nextPrimary;
            }
            *previous = entry->nextPrimary;
            entry->nextPrimary = destination->primary;
            destination->primary = entry;
            entry->primaryOwner = destination;
        }
        if (*link == entry) {
            link = &entry->nextPrimary;
        }
    }

    link = &source->secondary;
    while (HasEntry(&entry, link)) {
        Container_82AFE520 *owner = entry->primaryOwner;
        if (owner != 0) {
            unsigned int flags = entry->flags.word;
            Entry_82AFE520 **previous;
            Entry_82AFE520 *current;
            if ((flags & 0xe000000) != 0) {
                entry->flags.word =
                    ((((mapping >> (flags >> 10 & 6) & 3) << 2 | mapping >> (flags >> 8 & 6) & 3) << 2 |
                      mapping >> (flags >> 6 & 6) & 3)
                         << 2 |
                     mapping >> (flags >> 4 & 6) & 3)
                        << 5 |
                    (flags & 0xffffe01f);
                fn_82AFA378(context, owner);
            }
            previous = &entry->secondaryOwner->secondary;
            for (current = *previous; current != entry; current = *previous) {
                previous = &current->nextSecondary;
            }
            *previous = entry->nextSecondary;
            entry->nextSecondary = destination->secondary;
            destination->secondary = entry;
            entry->secondaryOwner = destination;
        }
        if (*link == entry) {
            link = &entry->nextSecondary;
        }
    }

    if (refresh != 0) {
        if ((destination->flags.word & 0x3f80) == 0x3700) {
            fn_82B0FC78(context, destination);
        } else {
            fn_82AD1B28(destination);
        }
        destination->flags.bits.dirty = 1;
    }
    if ((unsigned char)destination->flags.bits.indexed == 0 &&
        (unsigned char)source->flags.bits.indexed != 0) {
        destination->flags.bits.indexed = 1;
        if ((source->range.halves.flagsAndCount & 7) != 0) {
            unsigned int index;
            destination->range.halves.start = (unsigned short)source->range.word;
            destination->range.word =
                (source->range.word & 0x70000) | (destination->range.word & 0xfff8ffff);
            for (index = source->range.halves.start;
                 index < (source->range.word >> 16 & 7) + (source->range.word & 0xffff); ++index) {
                if (context->table[index] == source) {
                    context->table[index] = destination;
                }
            }
        } else {
            Pool_82AFE520 *pool;
            Chunk_82AFE520 *chunk;
            destination->range.halves.start = fn_82ADD120(source);
            pool = context->pool;
            if ((pool->flags & 1) == 0) {
                chunk = (Chunk_82AFE520 *)((pool->taggedChunk & ~1u) - 4);
                if (chunk != 0 && chunk->count + 1 <= chunk->capacity) {
                    goto append;
                }
            }
            chunk = fn_82AD6090(pool, 1);
        append:
            {
                Container_82AFE520 **slot = &chunk->items[chunk->count++];
                *slot = destination;
            }
        }
    }
    fn_82AFA378(context, destination);
    fn_82B8AC10(context, source, context->format, 1);
}
