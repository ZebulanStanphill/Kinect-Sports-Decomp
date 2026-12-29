typedef struct Rect_827773D8 {
    float x1, y1, x2, y2;
} Rect_827773D8;

typedef struct Glyph_827773D8 Glyph_827773D8;
typedef struct Font_827773D8 Font_827773D8;

typedef struct GlyphVtable_827773D8 {
    void *pad[5];
    void (*bounds)(Glyph_827773D8 *, Rect_827773D8 *);
} GlyphVtable_827773D8;

struct Glyph_827773D8 {
    GlyphVtable_827773D8 *vt;
    Rect_827773D8 bounds;
    char pad[16];
    unsigned char flags, hinted;
};

typedef struct FontVtable_827773D8 {
    void *pad[4];
    unsigned char (*canHint)(Font_827773D8 *, unsigned, unsigned);
    void *pad1;
    Glyph_827773D8 *(*glyph)(Font_827773D8 *, unsigned, unsigned);
    void *pad2[5];
    void (*bounds)(Font_827773D8 *, unsigned, Rect_827773D8 *);
} FontVtable_827773D8;

struct Font_827773D8 {
    FontVtable_827773D8 *vt;
    char pad[16];
    unsigned flags;
};

typedef struct Handle_827773D8 {
    char pad[12];
    Font_827773D8 *font;
} Handle_827773D8;

typedef struct Key_827773D8 {
    Handle_827773D8 *handle;
    unsigned short index;
    unsigned char size, flags;
} Key_827773D8;

typedef struct Node_827773D8 {
    struct Node_827773D8 *next, *prev;
    Key_827773D8 key;
    Glyph_827773D8 *glyph;
} Node_827773D8;

typedef struct Pool_827773D8 {
    char pad[12];
    Node_827773D8 *freeList;
    void *allocator;
} Pool_827773D8;

typedef struct Entry_827773D8 {
    Key_827773D8 key;
    Node_827773D8 *node;
} Entry_827773D8;

typedef struct Cache_827773D8 {
    void *heap;
    char pad[4];
    char listener[16];
    unsigned char lock, pad1, warn;
    char pad2[0x8e0 - 0x1b];
    void *fonts;
    Pool_827773D8 pool;
    Node_827773D8 *head, *tail;
    unsigned *table;
    char pad3[0x9c0 - 0x904];
    unsigned capacity;
} Cache_827773D8;

extern void *fn_82774D50(void *, Handle_827773D8 **);
extern void fn_82774538(void *, void *, Handle_827773D8 **, unsigned);
extern void fn_8276CAF8(Handle_827773D8 *, void *);
extern Entry_827773D8 *fn_827751C0(void *, Key_827773D8 *);
extern void fn_82760448(Glyph_827773D8 *);
extern void fn_826D6630(void *, const char *, ...);
extern void fn_82761DE8(Glyph_827773D8 *);
extern void fn_82774DB8(void *, Key_827773D8 *);
extern void fn_827742D0(Node_827773D8 *, unsigned);
extern Node_827773D8 *fn_82774BD0(Pool_827773D8 *);
extern void *fn_8267B890(void *, unsigned, unsigned);
extern Glyph_827773D8 *fn_82762AE0(void *, unsigned);
extern void fn_82776370(Cache_827773D8 *, Glyph_827773D8 *, Glyph_827773D8 *, Rect_827773D8 *, unsigned char,
                        unsigned char);
extern void fn_82777378(void *, Key_827773D8 *, Node_827773D8 **);

static __forceinline void detach(Node_827773D8 *node)
{
    node->next->prev = node->prev;
    node->prev->next = node->next;
}

static __forceinline void pushFront(Node_827773D8 *c, Node_827773D8 *node)
{
    node->next = c->next;
    node->prev = c;
    c->next->prev = node;
    c->next = node;
}

static __forceinline void setKeyE(Key_827773D8 *k, unsigned char size, unsigned short index,
                                  Handle_827773D8 *h, unsigned char flags)
{
    k->size = size;
    k->handle = h;
    k->index = index;
    k->flags = (unsigned char)(flags & 3);
}

static __forceinline void setKey(Key_827773D8 *k, Handle_827773D8 *h, unsigned index, unsigned size,
                                 unsigned flags)
{
    k->handle = h;
    k->index = (unsigned short)index;
    k->size = (unsigned char)size;
    k->flags = (unsigned char)(flags & 3);
}

static __forceinline void assign(Glyph_827773D8 **slot, Glyph_827773D8 *value)
{
    if (*slot) {
        fn_82761DE8(*slot);
        *slot = value;
    } else {
        *slot = value;
    }
}

static __forceinline Node_827773D8 **lookup(void *table, Key_827773D8 *key)
{
    Entry_827773D8 *entry = fn_827751C0(table, key);
    return entry ? &entry->node : 0;
}

static __forceinline unsigned count(unsigned *table)
{
    unsigned n = (unsigned)table;
    if (n)
        n = *table;
    return n;
}

static __forceinline void setBounds(Rect_827773D8 *dst, float x1, float y1, float x2, float y2)
{
    dst->x1 = x1;
    dst->y1 = y1;
    {
        float *pX2 = &dst->x2;
        *pX2 = x2;
    }
    dst->y2 = y2;
}

static __forceinline void recycle(Pool_827773D8 *pool, Node_827773D8 *old)
{
    Pool_827773D8 *self = pool;
    fn_827742D0(old, 0);
    old->next = self->freeList;
    self->freeList = old;
}

static __forceinline unsigned char hasHints(Font_827773D8 *f)
{
    return (f->flags >> 5) & 1;
}

Glyph_827773D8 *fn_827773D8(Cache_827773D8 *c, Handle_827773D8 *handle, unsigned index, unsigned size,
                            unsigned char bold, unsigned char italic, char *log)
{
    Handle_827773D8 *h = handle;
    Key_827773D8 key, insertKey;
    Node_827773D8 **found, *node;
    Glyph_827773D8 *source, *result;
    Rect_827773D8 bounds;
    unsigned flags;
    void *mem;
    Glyph_827773D8 *glyph2;

    if (!fn_82774D50(&c->fonts, &handle)) {
        fn_82774538(&c->fonts, &c->fonts, &handle, ((unsigned)h >> 6) ^ (unsigned)h);
        fn_8276CAF8(h, c->listener);
    }
    {
        Font_827773D8 *font = h->font;
        if (!hasHints(font) || !font->vt->canHint(font, index, size))
            size = 0;
    }

    flags = (bold ? 2 : 0) | (italic ? 1 : 0);
    setKey(&key, h, index, size, flags);
    found = lookup(&c->table, &key);
    if (found) {
        Node_827773D8 *hit = *found;
        detach(hit);
        pushFront((Node_827773D8 *)&c->head, hit);
        if (c->lock)
            (*found)->key.flags |= 0x80;
        fn_82760448((*found)->glyph);
        return (*found)->glyph;
    }

    source = h->font->vt->glyph(h->font, index, size);
    if (!source)
        return 0;

    if (count(c->table) >= c->capacity) {

        node = c->tail;
        if (node->key.flags & 0x80) {
            if (log && c->warn)
                fn_826D6630(log + 12,
                            "Warning: Increase vector glyph cache capacity - SetMaxVectorCacheSize().\n");
            c->warn = 0;
            result = 0;
            fn_82761DE8(source);
            return result;
        }
        setKeyE(&key, node->key.size, node->key.index, node->key.handle, node->key.flags);
        fn_82774DB8(&c->table, &key);
        detach(node);
        recycle(&c->pool, node);
    }
    node = fn_82774BD0(&c->pool);
    node->key.handle = h;
    node->key.index = (unsigned short)index;
    node->key.size = (unsigned char)size;
    node->key.flags = (unsigned char)flags;
    mem = fn_8267B890(c->heap, 0x44, 0);
    assign(&node->glyph, mem ? fn_82762AE0(mem, 0xf2) : 0);

    bounds.x1 = bounds.x2 = bounds.y2 = bounds.y1 = 0.0f;
    if (source->hinted)
        source->vt->bounds(source, &bounds);
    else
        h->font->vt->bounds(h->font, index, &bounds);
    fn_82776370(c, node->glyph, source, &bounds, bold, italic);
    setBounds(&node->glyph->bounds, bounds.x1, bounds.y1, bounds.x2, bounds.y2);
    node->glyph->flags |= 0x10;
    glyph2 = node->glyph;
    glyph2->flags |= 8;
    node->glyph->hinted = source->hinted;
    pushFront((Node_827773D8 *)&c->head, node);
    setKey(&insertKey, h, index, size, flags);
    fn_82777378(&c->table, &insertKey, &node);
    if (c->lock)
        node->key.flags |= 0x80;
    fn_82760448(node->glyph);
    result = node->glyph;
    fn_82761DE8(source);
    return result;
}
