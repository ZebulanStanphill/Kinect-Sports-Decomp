typedef struct Entry {
    int key;
    void *vtable;
    int count, index;
    void *data;
} Entry;

typedef struct State {
    float scale, step;
    int list0[4], list1[4];
    int count, minValue, maxValue;
    float scaleX, scaleY, offsetX, offsetY;
    unsigned char dirty;
} State;

typedef struct Cache {
    int capacity;
    int fields[21];
    char pad[0x18];
} Cache;

typedef struct Renderer {
    int header[5];
    float x, y;
    int fields[7];
    Entry entries[32];
    int lists[13];
    State state;
    char bounds[0x6c];
    char table[0x300];
    Cache cache;
    char tail[0x8c];
    int count;
} Renderer;

extern char lbl_82016254[];
extern float lbl_8201629C, lbl_82016298;
extern void fn_827B3DB8(void *);
extern void fn_827B5460(void *, float, float, float);
extern void fn_827B83E8(void *);

Renderer *fn_827B9178(Renderer *self)
{
    int i;
    Entry *p;
    Cache *cache;
    self->x = 0.0f;
    self->y = 0.0f;
    self->header[0] = 0;
    self->header[1] = 0;
    self->header[2] = 0;
    self->header[3] = 0;
    self->header[4] = 0;
    self->fields[0] = 0;
    self->fields[1] = 0;
    self->fields[2] = 0;
    self->fields[3] = 0;
    self->fields[4] = 0;
    self->fields[5] = 0;
    self->fields[6] = 0;
    p = self->entries;
    for (i = 0; i < 32; i++, p++) {
        p->vtable = lbl_82016254;
        p->count = 0;
        p->index = -1;
    }
    self->lists[0] = 0;
    self->lists[1] = 0;
    self->lists[2] = 0;
    self->lists[3] = 0;
    self->lists[4] = 0;
    self->lists[5] = 0;
    self->lists[6] = 0;
    self->lists[7] = 0;
    self->lists[8] = 0;
    self->lists[9] = 0;
    self->lists[10] = 0;
    self->lists[11] = 0;
    self->lists[12] = 0;
    {
        State *s = &self->state;

        self->state.scale = 1.0f;
        self->state.step = 0.0625f;
        self->state.list0[0] = 0;
        self->state.list0[1] = 0;
        self->state.list0[2] = 0;
        self->state.list0[3] = 0;
        self->state.list1[0] = 0;
        self->state.list1[1] = 0;
        self->state.list1[2] = 0;
        self->state.list1[3] = 0;
        s->count = 0;
        s->minValue = 0x7fffffff;
        s->maxValue = -0x7fffffff;
        s->scaleX = 1.0f;
        s->scaleY = 1.0f;
        s->offsetX = 0.0f;
        s->offsetY = 0.0f;
        s->dirty = 0;
    }
    fn_827B3DB8(self->bounds);
    fn_827B5460(self->table, 0.5f, lbl_82016298, lbl_8201629C);
    cache = &self->cache;
    self->cache.capacity = 1024;
    cache->fields[0] = 0;
    cache->fields[1] = 0;
    cache->fields[2] = 0;
    cache->fields[3] = 0;
    cache->fields[4] = 0;
    cache->fields[5] = 0;
    cache->fields[6] = 0;
    cache->fields[7] = 0;
    cache->fields[8] = 0;
    cache->fields[9] = 0;
    cache->fields[10] = 0;
    cache->fields[11] = 0;
    cache->fields[12] = 0;
    cache->fields[13] = 0;
    cache->fields[14] = 0;
    cache->fields[15] = 0;
    cache->fields[16] = 0;
    cache->fields[17] = 0;
    cache->fields[18] = 0;
    cache->fields[19] = 0;
    cache->fields[20] = 0;
    fn_827B83E8(self->tail);
    self->count = 0;
    for (i = 0; i < 32; i++) {
        self->entries[i].key = 0;
        self->entries[i].data = 0;
    }
    return self;
}
