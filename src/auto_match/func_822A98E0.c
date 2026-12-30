typedef struct Event_822A98E0 {
    const char *name;
    int kind;
} Event_822A98E0;

typedef struct EventVector_822A98E0 {
    Event_822A98E0 *first;
    Event_822A98E0 *last;
    Event_822A98E0 *end;
} EventVector_822A98E0;

typedef struct ItemData_822A98E0 {
    char name[0xa0];
    unsigned int bit; /* 0xa0 */
} ItemData_822A98E0;

typedef struct Item_822A98E0 {
    ItemData_822A98E0 *data;
    int f4;
    int f8;
    int fC;
} Item_822A98E0;

typedef struct ItemVector_822A98E0 {
    Item_822A98E0 *first;
    Item_822A98E0 *last;
    Item_822A98E0 *end;
} ItemVector_822A98E0;

typedef struct String_822A98E0 {
    union {
        char buf[16];
        const char *ptr;
    } bx;
    unsigned int size;
    unsigned int res;
} String_822A98E0;

typedef struct BitSet_822A98E0 {
    char pad0[8];
    unsigned char *bits;
} BitSet_822A98E0;

typedef struct Ctx_822A98E0 {
    char pad0[0xf0];
    BitSet_822A98E0 *bs;
} Ctx_822A98E0;

typedef struct Self_822A98E0 {
    char pad0[0x38];
    int f38;                     /* 0x38 */
    char pad3c[0x68 - 0x3c];
    int f68;                     /* 0x68 */
    int pad6c;
    String_822A98E0 name;        /* 0x70 */
    int pad88;
    ItemVector_822A98E0 items;   /* 0x8c */
    int pad98;
    EventVector_822A98E0 events; /* 0x9c */
} Self_822A98E0;

typedef struct Source_822A98E0 Source_822A98E0;

typedef struct SourceVtbl_822A98E0 {
    char pad0[0xac];
    void (*GetEvents)(Source_822A98E0 *source, const char **name, EventVector_822A98E0 *out);
} SourceVtbl_822A98E0;

struct Source_822A98E0 {
    SourceVtbl_822A98E0 *vt;
};

extern void fn_822A96A8(Self_822A98E0 *self, unsigned int index, int flag);
extern Ctx_822A98E0 *fn_822A9B80(void);

static __forceinline const char *StringData(const String_822A98E0 *s)
{
    return s->res >= 16 ? s->bx.ptr : s->bx.buf;
}

static __forceinline Event_822A98E0 *CopyEvents(Event_822A98E0 *src, Event_822A98E0 *end,
                                                Event_822A98E0 *dst)
{
    for (; src != end; src++, dst++) {
        *dst = *src;
    }
    return dst;
}

static __forceinline void DestroyEvents(Event_822A98E0 *first, Event_822A98E0 *last)
{
    for (; first != last; first++) {
    }
}

static __forceinline void EraseEvents(EventVector_822A98E0 *vec, Event_822A98E0 *first,
                                      Event_822A98E0 *last)
{
    if (first != last) {
        Event_822A98E0 *newLast = CopyEvents(last, vec->last, first);

        DestroyEvents(newLast, vec->last);
        vec->last = newLast;
    }
}

static __forceinline void ClearEvents(EventVector_822A98E0 *vec)
{
    EraseEvents(vec, vec->first, vec->last);
}

static __forceinline unsigned int EventCount(EventVector_822A98E0 *vec)
{
    Event_822A98E0 *first = vec->first;

    return (unsigned int)(vec->last - first);
}

static __forceinline unsigned int ItemCount(ItemVector_822A98E0 *vec)
{
    Item_822A98E0 *first = vec->first;

    return (unsigned int)(vec->last - first);
}

static __forceinline int StrCmp(const char *a, const char *b)
{
    unsigned char cb = (unsigned char)*b;
    unsigned char ca = (unsigned char)*a;

    while (cb == ca) {
        b++;
        a++;
        if (cb == 0) {
            return 0;
        }
        cb = (unsigned char)*b;
        ca = (unsigned char)*a;
    }
    return cb - ca;
}

static __forceinline int FindItem(Self_822A98E0 *self, const char *name)
{
    unsigned int i;
    unsigned int count;

    if (name != 0) {
        count = ItemCount(&self->items);
        for (i = 0; i < count; i++) {
            if (StrCmp(self->items.first[i].data->name, name) == 0) {
                return (int)i;
            }
        }
    }
    return -1;
}

void fn_822A98E0(Self_822A98E0 *self, Source_822A98E0 *source)
{
    const char *name;
    unsigned int i;

    name = StringData(&self->name);
    ClearEvents(&self->events);
    source->vt->GetEvents(source, &name, &self->events);
    for (i = 0; i < EventCount(&self->events); i++) {
        int kind = self->events.first[i].kind;

        if (kind == 1 || kind == 2) {
            continue;
        }
        if (kind == 3) {
            ItemVector_822A98E0 *items = &self->items;
            unsigned int j;

            for (j = 0; j < ItemCount(items); j++) {
                Item_822A98E0 *item = &items->first[j];

                item->f8 = 0;
                item->fC = 0;
            }
        } else {
            int idx = FindItem(self, self->events.first[i].name);

            if (idx != -1) {
                Item_822A98E0 *item = &self->items.first[idx];

                if (kind == 7) {
                    if (item->fC == 0) {
                        Ctx_822A98E0 *ctx;

                        item->fC = 1;
                        item->f8 = 1;
                        ctx = fn_822A9B80();
                        if (ctx != 0) {
                            unsigned int bit = item->data->bit;

                            if (bit != 0) {
                                BitSet_822A98E0 *bs = ctx->bs;
                                bs->bits[bit >> 3] |= 1 << (bit & 7);
                            }
                        }
                        if (self->f68 != 0) {
                            fn_822A96A8(self, (unsigned int)idx, 0);
                        }
                    } else if (item->f8 == 0 && self->f38 == 0) {
                        item->f8 = 1;
                        if (self->f68 != 0) {
                            fn_822A96A8(self, (unsigned int)idx, 1);
                        }
                    }
                }
            }
        }
    }
}
