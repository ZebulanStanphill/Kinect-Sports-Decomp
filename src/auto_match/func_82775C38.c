typedef struct Link {
    struct Link *prev, *next;
} Link;

typedef struct {
    unsigned size, used, mask;
    void *data;
    void *storage;
    Link entries;
} Cache;

typedef struct {
    float scale, tolerance;
    unsigned values[9];
    int min, max;
    float sx, sy, tx, ty;
    unsigned char valid;
} Settings;

typedef struct {
    void *owner;
    unsigned flags;
    const void *vtable;
    void *context;
    const void *vtable2;
    void *context2;
    unsigned char active, enabled, visible;
    unsigned width, height;
    Cache objects;
    char state[0x7a0];
    unsigned char levels[256];
    unsigned count;
    Cache shapes;
    unsigned mode;
    float sx, sy;
    unsigned quality, columns, rows;
    float factor;
    unsigned limits[4];
    unsigned char dirty;
    Settings primary, secondary;
    unsigned capacity;
    float angle, bias;
    float transform[6];
    char lock[0x1c];
} FontCache;

extern const char lbl_8201533C[], lbl_82015334[];
extern const unsigned lbl_831568D0[];
extern const double lbl_82005710;
extern const float lbl_82015388;
extern void fn_827B9178(void *);
extern void fn_8268CC00(float *);
extern void fn_8267ADA8(void *, int);
extern double tan(double);

static __forceinline void reset(Cache *c)
{
    c->storage = c;
    c->size = 0;
    c->used = 0;
    c->mask = 127;
    c->entries.prev = &c->entries;
    c->data = 0;
    c->entries.next = &c->entries;
}

static __forceinline void initialize(Settings *s)
{
    s->scale = 1.0f;
    s->values[6] = 0;
    s->tolerance = 0.0625f;
    s->values[8] = 0;
    s->values[4] = 0;
    s->values[0] = 0;
    s->values[1] = 0;
    s->values[7] = 0;
    {
        unsigned *value = &s->values[2];
        *value = 0;
    }
    s->values[3] = 0;
    s->values[5] = 0;
    s->min = 0x7fffffff;
    s->sx = 1.0f;
    s->sy = 1.0f;
    s->tx = 0.0f;
    s->ty = 0.0f;
    s->valid = 0;
    s->max = -0x7fffffff;
}

FontCache *fn_82775C38(FontCache *self, void *owner)
{
    const unsigned *threshold;
    unsigned i;
    unsigned level;
    float skew, angle, slope;
    self->owner = owner;
    self->flags = 0;
    self->vtable = lbl_8201533C;
    self->vtable2 = lbl_82015334;
    {
        unsigned char *enabled = &self->enabled;
        *enabled = 1;
    }
    self->width = 1;
    self->visible = 1;
    self->height = 1;
    level = 0;
    self->active = 0;
    reset(&self->objects);
    fn_827B9178(self->state);
    self->count = 0;
    reset(&self->shapes);
    self->mode = 0;
    self->sx = 1.0f;
    self->sy = 1.0f;
    self->quality = 3;
    self->columns = 2;
    self->rows = 2;
    self->factor = 4.0f;
    self->limits[0] = 0;
    self->limits[1] = 0;
    {
        unsigned *limit = &self->limits[2];
        *limit = 0;
    }
    self->limits[3] = 0;
    self->dirty = 0;
    initialize(&self->primary);
    initialize(&self->secondary);
    self->capacity = 512;
    self->angle = 0.3f;
    self->bias = lbl_82015388;
    fn_8268CC00(self->transform);
    fn_8267ADA8(self->lock, 0);
    angle = -self->angle;
    skew = (float)tan(lbl_82005710);
    slope = (float)tan(angle);
    self->transform[0] = 1.0f;
    self->transform[2] = 0.0f;
    self->transform[1] = slope;
    self->transform[3] = skew;
    self->transform[4] = 1.0f;
    self->transform[5] = 0.0f;
    self->context = self;
    self->context2 = self;
    threshold = lbl_831568D0 + 1;
    for (i = 0; i < 256; i++) {
        if (i > *threshold) {
            level++;
            threshold++;
        }
        self->levels[i] = level;
    }
    return self;
}
