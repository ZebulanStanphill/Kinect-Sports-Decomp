extern "C" {
typedef struct Source_82BED938 Source_82BED938;

typedef struct Buffer_82BED938 {
    char reserved[8];
    void *data;
    unsigned size;
} Buffer_82BED938;
typedef struct Item_82BED938 Item_82BED938;

typedef struct ItemMethods_82BED938 {
    void *reserved;
    Source_82BED938 *(*source)(Item_82BED938 *);
    Buffer_82BED938 *(*buffer)(Item_82BED938 *);
} ItemMethods_82BED938;

struct Item_82BED938 {
    ItemMethods_82BED938 *methods;
};

typedef struct SourceMethods_82BED938 {
    void *reserved;
    unsigned (*key)(Source_82BED938 *);
    int (*write)(Source_82BED938 *, Buffer_82BED938 *);
} SourceMethods_82BED938;

struct Source_82BED938 {
    SourceMethods_82BED938 *methods;
};

typedef struct Entry_82BED938 {
    char reserved[28];
    char *name;
} Entry_82BED938;
typedef struct Clock_82BED938 Clock_82BED938;

typedef struct ClockMethods_82BED938 {
    void *reserved;
    unsigned __int64 (*now)(Clock_82BED938 *);
} ClockMethods_82BED938;

struct Clock_82BED938 {
    ClockMethods_82BED938 *methods;
};

typedef struct Manager_82BED938 {
    char reserved[8];
    void *context;
    char entries[0x34];
    unsigned capacity, used;
    int full;
    Clock_82BED938 *clock;
    int state;
} Manager_82BED938;

extern void *fn_82BE56B0(unsigned);
extern Buffer_82BED938 *fn_82BF6D38(void *, unsigned, int);
extern void fn_82BE8D50(void *);
extern unsigned fn_82BECC20(Manager_82BED938 *);
extern int fn_82BF7540(void *, unsigned *, Entry_82BED938 **);
extern int fn_82BEC958(char *, unsigned);
extern int fn_82BECDF0(Entry_82BED938 *, char *);
extern void *fn_82BF7DC8(void *, unsigned, void *, char *);
extern int fn_82BECB18(Manager_82BED938 *, void *);
extern void fn_82BECDA0(Entry_82BED938 *, Source_82BED938 *, unsigned __int64, unsigned);
extern int fn_82BED560(Manager_82BED938 *);
extern void *fn_82BF7C38(void *, unsigned, void *, char *, Buffer_82BED938 *);
extern Entry_82BED938 *fn_82BECCB8(void *, Manager_82BED938 *, Source_82BED938 *, unsigned __int64, unsigned);
extern int fn_82BF7890(void *, unsigned *, Entry_82BED938 *);

static __forceinline unsigned __int64 Sum(unsigned __int64 x, unsigned __int64 y, unsigned __int64 z)
{
    return x + y + z;
}

int fn_82BED938(Manager_82BED938 *mgr, Item_82BED938 *item)
{
    Source_82BED938 *source;
    Buffer_82BED938 *stream, *buffer;
    unsigned size, extra, key;
    unsigned __int64 total;
    Entry_82BED938 *found, *entry;
    char *namePtr;
    void *mem, *job;
    int result;
    if (mgr->state == 2)
        return 0;
    if (!item)
        return 0;
    source = item->methods->source(item);
    if (!source)
        return 0;
    if (mgr->full)
        return 0;
    mem = fn_82BE56B0(28);
    result = 0;
    stream = mem ? fn_82BF6D38(mem, 512, 1) : 0;
    if (!stream)
        return 0;
    if (!source->methods->write(source, stream)) {
        fn_82BE8D50(stream);
        return 0;
    }
    buffer = item->methods->buffer(item);
    size = stream->size;
    extra = buffer ? buffer->size : 0;
    fn_82BE8D50(stream);
    total = Sum(size, extra, fn_82BECC20(mgr));
    if (total > mgr->capacity) {
        mgr->full = 1;
        goto done;
    }
    found = 0;
    key = source->methods->key(source);
    if (fn_82BF7540(mgr->entries, &key, &found)) {
        entry = found;
        if (buffer && buffer->data && buffer->size) {
            if (!entry->name || !*entry->name) {
                char name[260] = {0};
                if (!fn_82BEC958(name, key) || !fn_82BECDF0(entry, name))
                    goto done;
            }
        } else if (entry->name && *entry->name) {
            mem = fn_82BE56B0(20);
            if (mem) {
                namePtr = entry->name;
                job = fn_82BF7DC8(mem, key, mgr->context, namePtr);
            } else
                job = 0;
            if (!job)
                goto done;
            if (fn_82BECB18(mgr, job))
                fn_82BE8D50(job);
            else {
                fn_82BE8D50(job);
                goto done;
            }
        }
        fn_82BECDA0(entry, source, mgr->clock->methods->now(mgr->clock), buffer ? buffer->size : 0);
    } else {
        mem = fn_82BE56B0(32);
        entry = mem ? fn_82BECCB8(mem, mgr, source, mgr->clock->methods->now(mgr->clock),
                                  buffer ? buffer->size : 0)
                    : 0;
        if (!entry)
            goto done;
        if (buffer && buffer->data && buffer->size) {
            char name[260] = {0};
            if (!fn_82BEC958(name, key)) {
                fn_82BE8D50(entry);
                goto done;
            }
            if (!fn_82BECDF0(entry, name)) {
                fn_82BE8D50(entry);
                goto done;
            }
        }
        if (!fn_82BF7890(mgr->entries, &key, entry)) {
            fn_82BE8D50(entry);
            goto done;
        }
    }
    if (!fn_82BED560(mgr))
        goto done;
    if (buffer && buffer->data && buffer->size) {
        mem = fn_82BE56B0(24);
        if (mem) {
            namePtr = entry->name;
            job = fn_82BF7C38(mem, key, mgr->context, namePtr, buffer);
        } else
            job = 0;
        if (!job)
            goto done;
        if (fn_82BECB18(mgr, job))
            fn_82BE8D50(job);
        else {
            fn_82BE8D50(job);
            goto done;
        }
    }
    result = 1;
done:
    return result;
}
}
