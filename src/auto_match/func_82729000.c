typedef struct Resource_82729000 {
    char pad[8];
    unsigned int refs;
} Resource_82729000;

typedef struct Variant_82729000 Variant_82729000;

typedef struct VariantVTable_82729000 {
    void *slots[2];
    int (*kind)(Variant_82729000 *);
} VariantVTable_82729000;

struct Variant_82729000 {
    const VariantVTable_82729000 *vtable;
};

typedef struct Movie_82729000 {
    char pad[0x68];
    Variant_82729000 variant;
    char pad6c[0x7c];
    Resource_82729000 *resource;
} Movie_82729000;

typedef struct Direct_82729000 {
    Resource_82729000 resource;
    char pad[4];
    Variant_82729000 variant;
} Direct_82729000;

typedef struct State_82729000 {
    char pad[8];
    Variant_82729000 *variant;
    char padc[0xc];
    void *context;
    int count;
} State_82729000;

typedef struct Entry_82729000 {
    unsigned int first;
    unsigned int second;
    unsigned int third;
    unsigned char flags;
} Entry_82729000;

typedef struct Entries_82729000 {
    Entry_82729000 entries[5];
    unsigned char mask;
} Entries_82729000;

extern void fn_826824B0(Resource_82729000 *);
extern void fn_826944C8(Resource_82729000 *);
extern int fn_826957D0(State_82729000 *, int);
extern void fn_82696D38(Resource_82729000 **, int, void *, int, int);
extern int fn_82722540(Resource_82729000 **);
extern const Entries_82729000 *fn_82724448(Resource_82729000 *);
extern void fn_82726250(Resource_82729000 *, const Entries_82729000 *);
extern Entry_82729000 *fn_82728778(Entry_82729000 *, State_82729000 *, int, const Entry_82729000 *);

void fn_82729000(State_82729000 *self)
{
    Resource_82729000 *resource;
    unsigned char mask;
    Variant_82729000 *variant;
    variant = self->variant;
    if (variant == 0) {
        return;
    }
    if (variant->vtable->kind(variant) == 4) {
        Movie_82729000 *movie;
        Resource_82729000 *initial;
        mask = 0;
        variant = self->variant;
        movie = variant ? (Movie_82729000 *)((char *)variant - 0x68) : 0;
        initial = movie->resource;
        if ((int)initial != 0) {
            initial->refs = (initial->refs + 1) & 0x8fffffffu;
        }
        resource = movie->resource;
    } else if (self->variant->vtable->kind(self->variant) == 13) {
        Direct_82729000 *direct;
        mask = 0;
        variant = self->variant;
        direct = variant ? (Direct_82729000 *)((char *)variant - 0x10) : 0;
        if (direct != 0) {
            direct->resource.refs = (direct->resource.refs + 1) & 0x8fffffffu;
        }
        resource = &direct->resource;
    } else {
        return;
    }
    if (resource != 0) {
        if (self->count >= 1) {
            Resource_82729000 *ref;
            void *context = self->context;
            int name = fn_826957D0(self, 0);
            int index;
            fn_82696D38(&ref, name, context, -1, 0);
            index = fn_82722540(&ref);
            if (index < 5) {
                const Entries_82729000 *old = fn_82724448(resource);
                Entries_82729000 list;
                Entry_82729000 value;
                Entry_82729000 *entry;
                Entry_82729000 *updated;
                int i;
                for (i = 0; i < 5; ++i) {
                    list.entries[i].third = 0;
                    list.entries[i].second = 0;
                    list.entries[i].first = 0;
                    list.entries[i].flags = 0;
                }
                list.mask = mask;
                if (old != 0) {
                    for (i = 0; i < 5; ++i) {
                        unsigned int first = old->entries[i].first;
                        unsigned int second = old->entries[i].second;
                        unsigned int third = old->entries[i].third;
                        unsigned char flags = old->entries[i].flags;
                        list.entries[i].first = first;
                        list.entries[i].second = second;
                        list.entries[i].third = third;
                        list.entries[i].flags = flags;
                    }
                    mask = old->mask;
                    list.mask = mask;
                }
                entry = &list.entries[index];
                updated = fn_82728778(&value, self, 1, entry);
                {
                    unsigned int second = updated->second;
                    unsigned int third = updated->third;
                    unsigned int first = updated->first;
                    unsigned char flags = updated->flags;
                    list.mask = mask | (1 << index);
                    entry->first = first;
                    entry->second = second;
                    entry->third = third;
                    entry->flags = flags;
                }
                fn_82726250(resource, &list);
            }
            {
                Resource_82729000 *held = ref;
                if (--held->refs == 0) {
                    fn_826944C8(held);
                }
            }
        }
        fn_826824B0(resource);
    }
}
