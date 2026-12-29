typedef struct Rect_827064B8 {
    float x1, y1, x2, y2;
} Rect_827064B8;

typedef struct Slot_827064B8 {
    unsigned a, b, c, d, e;
    float position[2];
    unsigned index;
    unsigned char flags;
} Slot_827064B8;

typedef struct Queue_827064B8 {
    struct {
        void *data;
        unsigned count, capacity;
    } lists[6];

    unsigned current, head, tail, reserved, serial;
    void *heap;
} Queue_827064B8;

typedef struct String_827064B8 {
    int pad[2];
    unsigned refs;
} String_827064B8;

typedef struct Pool_827064B8 {
    int pad[2];
    String_827064B8 *empty;
} Pool_827064B8;

typedef struct Dictionary_827064B8 {
    int data[2];

    struct {
        int fields[3];
        String_827064B8 *name;
        int index;
    } entry;
} Dictionary_827064B8;

typedef struct Iface_827064B8 {
    void *vtable;
} Iface_827064B8;

typedef struct Base_827064B8 {
    int refs;
    Iface_827064B8 iface;
} Base_827064B8;

typedef struct Listener_827064B8 {
    void *vtable;
    Base_827064B8 baseRef;
    unsigned fields[4];
    void *source;
} Listener_827064B8;

typedef struct Movie_827064B8 {
    void *vtable;
    Base_827064B8 baseRef;
    int padC;
    struct Movie_827064B8 **handle;
    void *heap;
    char base[0x44];
    int list[5];
    void *links[2];
    unsigned view[10];
    float scale[2];
    int mode;
    float ratio;
    float sx, sy, tx, ty;
    int enabled, reserved;
    Rect_827064B8 bounds, clip;
    float matrix[6];
    char *source;
    void *objects[5];
    Listener_827064B8 *listener;
    int field11c;
    unsigned field120, field124, field128;
    char pad12c[4];
    unsigned __int64 clock;
    float elapsed, rate;
    int frame;
    char pad144[0x7d0];
    unsigned field914, field918;
    char pad91c[32];
    unsigned colorMode;
    unsigned char color[4];
    Slot_827064B8 slots[4];
    unsigned field9d4, field9d8, field9dc;
    void *state;
    Pool_827064B8 *pool;
    Dictionary_827064B8 *dictionary;
    char pad9ec[4];
    unsigned char flag;
    char pad9f1[15];
    unsigned fieldA00, fieldA04, fieldA08;
    unsigned char flags[2];
    float points[6];
    void *map;
    Queue_827064B8 queue;
    unsigned values[6];
    unsigned __int64 start, delta;
    unsigned fields[4];
    unsigned char paused;
    unsigned settings[5];
    unsigned short fieldAE0;
    Rect_827064B8 viewport;
    unsigned fieldAF4, fieldAF8, fieldAFC;
    unsigned options, fieldB04;
    void *service;
    unsigned data[4];
    float threshold;
    unsigned fieldB20, fieldB24, fieldB28;
    unsigned __int64 counters[9];
    unsigned fieldB78;
    unsigned __int64 total;
    unsigned fieldB88, fieldB8c;
} Movie_827064B8;

extern unsigned lbl_82005928[], lbl_8200DE70[], lbl_8200DE58[], lbl_8200DBB8[], lbl_8200DC10[],
    lbl_8200DBFC[];
extern float lbl_8200DE20;
extern void fn_826AE490(void *);
extern void fn_8268CC00(float *);
extern void *fn_8267B890(void *, unsigned, void *);
extern char *fn_826DA948(void *, int);
extern void fn_8267C4F0(void *);
extern void *fn_8270EE10(void *);
extern void fn_8267C498(void *);
extern Pool_827064B8 *fn_826BC870(void *, Movie_827064B8 *);
extern unsigned __int64 fn_826933E8(void);

static __forceinline void clearRect(Rect_827064B8 *r)
{
    r->x1 = 0;
    r->y1 = 0;
    r->x2 = 0;
    r->y2 = 0;
}

static __forceinline void initializeQueue(Queue_827064B8 *q, void *heap)
{
    unsigned i;
    for (i = 0; i < 6; i++) {
        q->lists[i].count = 0;
        q->lists[i].capacity = 0;
        q->lists[i].data = 0;
    }
    q->heap = heap;
    q->current = 1;
    q->head = 0;
    q->serial = 1;
    q->tail = 1;
    q->reserved = 0;
}

static __forceinline void setOptions(unsigned *options, unsigned mask)
{
    *options |= mask;
}

static __forceinline void initHeader(void **vt, Base_827064B8 *base, void *primary)
{
    base->refs = 1;
    base->iface.vtable = lbl_82005928;
    *vt = primary;
}

static __forceinline void initPoint(float *p)
{
    p[1] = 0;
    p[0] = 0;
}

static __forceinline void initSlot(Slot_827064B8 *slot)
{
    slot->a = 0;
    slot->b = 0;
    slot->c = 0;
    initPoint(slot->position);
    slot->index = 0;
    slot->e = 0;
    slot->d = 0;
    slot->flags &= 7;
}

static __forceinline void initView(unsigned *view, float *scale)
{
    scale[1] = 1.0f;
    scale[0] = 1.0f;
    view[0] = 0;
    view[3] = 0;
    view[2] = 0;
    view[5] = 1;
    view[4] = 1;
    view[9] = 0;
    view[8] = 0;
    view[7] = 0;
    view[6] = 0;
    view[1] = 0;
}

Movie_827064B8 *fn_827064B8(Movie_827064B8 *self, void *heap)
{
    unsigned i;
    void *mem, *state;
    char *source;
    Pool_827064B8 *pool;
    Dictionary_827064B8 *dict;
    Listener_827064B8 *listener;
    Movie_827064B8 **handle;
    Rect_827064B8 *clip;
    initHeader(&self->vtable, &self->baseRef, lbl_8200DE70);
    self->baseRef.iface.vtable = lbl_8200DE58;
    self->heap = heap;
    fn_826AE490(self->base);
    self->list[0] = 0;
    self->list[2] = 0;
    self->list[4] = 0;
    self->links[0] = self->links;
    self->links[1] = self->links;
    self->list[1] = 0;
    initView(self->view, self->scale);
    self->mode = 0;
    self->ratio = 1.0f;
    clearRect(&self->bounds);
    clip = &self->clip;
    clearRect(clip);
    fn_8268CC00(self->matrix);
    self->source = 0;
    self->objects[0] = 0;
    self->objects[1] = 0;
    self->objects[4] = 0;
    self->objects[3] = 0;
    self->objects[2] = 0;
    self->listener = 0;
    self->field11c = 0;
    self->field128 = 0;
    self->field914 = 0;
    self->field918 = 0;
    self->color[1] = 0;
    self->color[2] = 0;
    self->color[3] = 0;
    self->colorMode = 0;
    self->color[0] = 255;
    for (i = 0; i < 4; i++) {
        initSlot(&self->slots[i]);
    }
    self->field9d4 = 0;
    {
        unsigned *pField9d8 = &self->field9d8;
        *pField9d8 = 0;
    }
    self->state = 0;
    self->pool = 0;
    self->flag = 0;
    self->fieldA08 = 0;
    self->flags[0] = 0;
    self->flags[1] = 0;
    initPoint(self->points);
    initPoint(self->points + 2);
    initPoint(self->points + 4);
    self->map = 0;
    initializeQueue(&self->queue, heap);
    self->values[0] = 0;
    self->values[1] = 0;
    self->values[2] = 0;
    self->values[3] = 0;
    self->values[4] = 0;
    self->values[5] = 0;
    self->fields[0] = 0;
    self->fields[1] = 0;
    self->fields[2] = 0;
    self->settings[0] = 0;
    {
        unsigned *pSettingsElem = &self->settings[1];
        *pSettingsElem = 0;
    }
    self->settings[2] = 0;
    self->settings[3] = 0;
    self->settings[4] = 0;
    clearRect(&self->viewport);
    self->options = 0;
    self->service = lbl_8200DBB8;
    self->data[0] = 0;
    self->data[1] = 0;
    self->data[2] = 0;
    self->data[3] = 0;
    self->counters[0] = 0;
    self->counters[1] = 0;
    self->counters[2] = 0;
    self->counters[3] = 0;
    self->counters[4] = 0;
    self->counters[5] = 0;
    self->threshold = 0.25f;
    self->counters[6] = 0;
    self->counters[7] = 0;
    self->counters[8] = 0;
    self->fieldB78 = 0;
    self->total = 0;
    self->fieldB88 = 0;
    {
        unsigned *pFieldB8c = &self->fieldB8c;
        *pFieldB8c = 0;
    }
    setOptions(&self->options, 0x80);
    setOptions(&self->options, 0x40000);
    setOptions(&self->options, 0x100);
    self->elapsed = 0;
    self->rate = lbl_8200DE20;
    self->fieldAFC = 0;
    self->fieldAF8 = 0;
    self->fieldAF4 = 0;
    self->clock = 0;
    self->frame = 0;
    self->fieldB20 = 0;
    self->fieldB28 = 0;
    mem = fn_8267B890(self->heap, 56, 0);
    source = mem ? fn_826DA948(mem, 0) : 0;
    if (self->source)
        fn_8267C4F0(self->source);
    self->source = source;
    self->field9dc = 0;
    mem = fn_8267B890(self->heap, 0x678, 0);
    state = mem ? fn_8270EE10(mem) : 0;
    if (self->state)
        fn_8267C498(self->state);
    self->state = state;
    mem = fn_8267B890(self->heap, 0x2ac, 0);
    pool = mem ? fn_826BC870(mem, self) : 0;
    if (self->pool)
        fn_8267C498(self->pool);
    self->pool = pool;
    mem = fn_8267B890(self->heap, 28, 0);
    if (mem) {
        Dictionary_827064B8 *created = mem;
        Pool_827064B8 *owner = self->pool;
        String_827064B8 *empty;
        created->entry.fields[0] = 0;
        created->data[1] = 0;
        created->data[0] = 0;
        created->entry.fields[1] = 0;
        created->entry.fields[2] = 0;
        empty = owner->empty;
        created->entry.name = empty;
        ++empty->refs;
        created->entry.index = 0;
        dict = created;
    } else
        dict = 0;
    self->dictionary = dict;
    mem = fn_8267B890(self->heap, 32, 0);
    if (mem) {
        Listener_827064B8 *created = mem;
        char *iface = self->source ? self->source + 8 : 0;
        initHeader(&created->vtable, &created->baseRef, lbl_8200DC10);
        created->baseRef.iface.vtable = lbl_8200DBFC;
        created->fields[0] = 0;
        created->fields[1] = 0;
        created->fields[2] = 0;
        created->fields[3] = 0;
        created->source = iface;
        listener = created;
    } else
        listener = 0;
    if (self->listener)
        fn_8267C498(self->listener);
    self->sx = 1;
    self->fieldA04 = 0;
    self->ty = 0;
    self->list[3] = 0;
    self->tx = 0;
    self->enabled = 1;
    self->reserved = 0;
    self->paused = 0;
    self->fieldAE0 = 0;
    self->fields[3] = 0;
    self->fieldB04 = 0;
    self->listener = listener;
    self->sy = 1;
    {
        unsigned __int64 ticks = fn_826933E8();
        self->delta = 0;
        self->start = ticks / 1000;
    }
    clearRect(clip);
    self->fieldA00 = 0;
    self->field120 = 0;
    self->field124 = 0;
    handle = fn_8267B890(self->heap, 4, 0);
    if (handle)
        *handle = self;
    else
        handle = 0;
    self->handle = handle;
    self->fieldB24 = 0;
    return self;
}
