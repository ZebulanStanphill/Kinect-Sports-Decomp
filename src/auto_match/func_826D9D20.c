typedef struct {
    int kind;
    unsigned id;
} Key;

typedef struct {
    unsigned value;
    Key key;
    int pad;
} Entry;

typedef struct {
    int pad;
    unsigned name;
    Key key;
    int tail;
} Export;

typedef struct {
    char pad[12];
    Entry entries[1];
} Table;

typedef struct {
    char pad[12];
    Export entries[1];
} Names;

typedef struct {
    Table **owner;
    int index;
} Iterator;

typedef struct {
    Names **owner;
    int index;
} NameIter;

typedef struct {
    char pad[116];
    int mode;
    char pad78[52];
    char lock[28];
    Table *table;
    Names *names;
} Library;

typedef struct {
    char pad[32];
    Library *library;
} Definition;

typedef struct {
    unsigned (**vt)();
} Object;

typedef struct {
    Object **items;
    unsigned count, capacity;
} List;

typedef struct {
    char pad[12];
    Definition *def;
    char pad10[8];
    char bindings[48];
    List watchers;
    char lock[28];
} State;

typedef struct {
    char pad[28];
    State *state;
} Movie;

typedef struct {
    void (**vt)();
} Visitor;

extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern void fn_8267BE38(void *);
extern void fn_82686EE8(Iterator *, Table **);
extern void fn_82687EE0(Object **, unsigned);
extern unsigned char fn_826A8E58(void *, void *);
extern Object *fn_826D7C00(Key *, void *);
extern void fn_826D8750(List *, List *, unsigned);
extern void fn_826D9448(List *, Object **);
extern void fn_8273CF58(Iterator *);
extern void fn_827A58A8(NameIter *);
extern void fn_827A5B10(NameIter *, Names **);

static __forceinline unsigned char matches(Object *obj, unsigned flags)
{
    unsigned char accept = 0;
    if (obj) {
        int sub = obj->vt[2](obj) & 255;
        int type = (obj->vt[2](obj) >> 8) & 255;
        switch (type) {
        case 1:
            if (sub == 1) {
                if (flags & 2)
                    accept = 1;
            } else if (sub == 2) {
                if (flags & 4)
                    accept = 1;
            }
            break;
        case 2:
            if (flags & 1)
                accept = 1;
            break;
        case 4:
            if (flags & 16)
                accept = 1;
            break;
        case 131:
            if (flags & 8)
                accept = 1;
            break;
        case 132:
            if (flags & 32)
                accept = 1;
            break;
        }
    }
    return accept;
}

void fn_826D9D20(Movie *m, Visitor *visitor, unsigned flags)
{
    struct {
        unsigned value, pad;
        NameIter last;

        union {
            Iterator first;
            NameIter n;
        };

        Iterator end;

        union {
            Iterator it;
            List list;
        };
    } work;

    if (flags & 0x803f) {
        Library *lib = m->state->def->library, *locked = 0;
        if (lib->mode < 2) {
            locked = lib;
            RtlEnterCriticalSection(lib->lock);
        }
        fn_82686EE8(&work.first, &m->state->def->library->table);
        work.end.owner = 0;
        work.end.index = 0;
        work.it = work.first;
        if (!fn_826A8E58(&work.it, &work.end)) {
            work.end.owner = 0;
            work.end.index = 0;
            do {
                int index = work.it.index;
                Table **owner = work.it.owner;
                Entry *e = &(*owner)->entries[index];
                Object *obj = fn_826D7C00(&e->key, m->state->bindings);
                if (matches(obj, flags)) {
                    char *name = 0;
                    fn_827A5B10(&work.n, &m->state->def->library->names);
                    work.last.owner = 0;
                    work.last.index = 0;
                    if (!fn_826A8E58(&work.n, &work.last)) {
                        Key *key = &(*owner)->entries[index].key;
                        int kind = key->kind;
                        do {
                            Export *item = &(*work.n.owner)->entries[work.n.index];
                            unsigned char same = item->key.kind == kind && item->key.id == key->id;
                            if (same) {
                                name = (char *)(item->name & ~3u) + 8;
                                break;
                            }
                            fn_827A58A8(&work.n);
                            work.last.owner = 0;
                            work.last.index = 0;
                        } while (!fn_826A8E58(&work.n, &work.last));
                    }
                    {
                        void (*visit)() = visitor->vt[1];
                        work.value = (*owner)->entries[index].value;
                        visit(visitor, m, obj, &work.value, name);
                    }
                }
                fn_8273CF58(&work.it);
            } while (!fn_826A8E58(&work.it, &work.end));
        }
        if (locked)
            RtlLeaveCriticalSection(locked->lock);
    }
    if (flags & 0x8000) {
        unsigned i, size;
        Object **items;
        void *cs = m->state->lock;
        items = 0;
        size = 0;
        work.list.items = 0;
        work.list.count = 0;
        work.list.capacity = 0;
        RtlEnterCriticalSection(cs);
        if (m->state->watchers.count) {
            fn_826D8750(&work.list, &work.list, m->state->watchers.count);
            size = work.list.count;
            items = work.list.items;
        }
        if (m->state->watchers.count > 0) {
            i = 0;
            do {
                fn_826D9448(&work.list, &m->state->watchers.items[i]);
            } while (++i < m->state->watchers.count);
            size = work.list.count;
            items = work.list.items;
        }
        RtlLeaveCriticalSection(cs);
        for (i = 0; i < size; i++) {
            Object *watcher = items[i];
            if ((int)watcher)
                watcher->vt[23](watcher, visitor, flags);
        }
        fn_82687EE0(items, size);
        fn_8267BE38(items);
    }
}
