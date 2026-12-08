struct Placeholder_82363490 {
    char unused;
};

struct Bound_82363490 {
    void (*fn)();
    void *obj;
    Placeholder_82363490 arg;
};

struct Callable_82363490 {
    const void *vt;
    Bound_82363490 bound;
};

struct Holder_82363490 {
    const void *vt;
    void *value;
};

struct Func_82363490 {
    union {
        double align;
        Callable_82363490 c;
        Holder_82363490 h;
    } u;

    void *ptr;
};

struct Pair_82363490 {
    void *ptr;
    void *owner;
};

struct Track_82363490 {
    unsigned int *items;
    char pad04[0x0c];
    int index; /* 0x10 */
};

struct Entry_82363490 {
    char pad000[0x10];
    unsigned int id; /* 0x10 */
    char pad014[0x0c];
    char data[0x20c]; /* 0x20 */
    int state;        /* 0x22c */
};

struct EntrySlot_82363490 {
    Entry_82363490 *entry;
    int extra;
};

struct Sink_82363490 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void Set(unsigned int a, unsigned int b);
};

struct Starter_82363490 {
    virtual void v0();
    virtual void Start();
};

struct Device_82363490 {
    virtual void v0();
    virtual void Begin();
    virtual Sink_82363490 *GetSink();
    virtual Starter_82363490 *GetStarter();
};

struct Watch_82363490 {
    char pad000[0x1d0];
    int armed; /* 0x1d0 */
};

struct Block_82363490 {
    unsigned int flags; /* 0x6b0 */
    char pad004[0x50];
    Pair_82363490 conn; /* 0x704 */
    int a;              /* 0x70c */
    int b;              /* 0x710 */
    int c;              /* 0x714 */
};

struct Level_82363490 {
    float level; /* 0x444 */
    int mode;    /* 0x448 */
};

struct Game_82363490 {
    char pad000[0x08];
    Track_82363490 ***tracks; /* 0x08 */
    char pad00c[0x24];
    EntrySlot_82363490 *entries; /* 0x30 */
    char pad034[0x3e8 - 0x34];
    int busy;                /* 0x3e8 */
    Device_82363490 *device; /* 0x3ec */
    char pad3f0[0x18];
    char players[0x3c];   /* 0x408 */
    Level_82363490 state; /* 0x444 */
    char pad44c[0x538 - 0x44c];
    char fader[0x10];      /* 0x538 */
    char toggle[0x160];    /* 0x548 */
    char watcher[4];       /* 0x6a8 */
    Watch_82363490 *watch; /* 0x6ac */
    Block_82363490 block;  /* 0x6b0 */
    char pad718[0x788 - 0x718];
    void *pending; /* 0x788 */
    char pad78c[8];
    int ready; /* 0x794 */
    char pad798[0x820 - 0x798];
    char source[4]; /* 0x820 */
};

extern "C" {
extern char lbl_821B7CC4[];
extern char lbl_821B2C5C[];
void fn_82404B68();
unsigned int fn_822ABA88(unsigned int id, int flag);
void fn_82458748(void *players, unsigned int id);
void fn_82363BF0(Game_82363490 *self, int a, int b, unsigned int id0, unsigned int id1);
void fn_824048B0(Block_82363490 *block, int side, unsigned int id);
Pair_82363490 *fn_824563F0(Pair_82363490 *out, void *src, Func_82363490 *f);
void fn_823F2E20(Pair_82363490 *dst, Pair_82363490 *p);
void fn_822315A0(void *owner);
void fn_82456250(void *toggle, int on);
void fn_82458DC8(void *fader, float value);
void fn_82490FC8(void *pending);
void fn_824550A8(void *watcher);
int fn_82364FF0(Game_82363490 *self);
void fn_823599A8(Game_82363490 *self, Func_82363490 *f);
void fn_82359C18(Func_82363490 *f);
void *fn_824CCD80(unsigned int id);
void fn_825603C8(void *obj, void *data, int on);
}

static __forceinline void Reset(Level_82363490 *s, float level)
{
    s->level = level;
    s->mode = -1;
}

static __forceinline void Activate(Entry_82363490 *e)
{
    if (e->state != 1) {
        fn_825603C8(fn_824CCD80(e->id), e->data, 1);
        e->state = 1;
    }
}

static __forceinline void Bind(Func_82363490 &f, const void *vt, void (*fn)(), void *obj)
{
    Bound_82363490 b;
    b.fn = fn;
    b.obj = obj;
    f.u.c.vt = vt;
    f.u.c.bound = b;
    f.ptr = &f.u.c;
}

extern "C" void fn_82363490(Game_82363490 *self)
{
    Func_82363490 h;
    Track_82363490 *t0 = (*self->tracks)[0];
    Track_82363490 *t1 = (*self->tracks)[1];
    unsigned int id0 = fn_822ABA88(t0->items[t0->index], 0);
    unsigned int id1 = fn_822ABA88(t1->items[t1->index], 0);
    fn_82458748(self->players, id0);
    fn_82458748(self->players, id1);
    fn_82363BF0(self, 0, 1, id0, id1);
    fn_82363BF0(self, 1, 0, id1, id0);
    self->device->GetSink()->Set(id0, id1);
    self->device->GetStarter()->Start();
    Block_82363490 *block = &self->block;
    block->flags = 0;
    block->a = 0;
    block->b = 0;
    block->c = 0;
    fn_824048B0(block, 0, id0);
    fn_824048B0(block, 1, id1);
    {
        Func_82363490 f;
        Bind(f, lbl_821B7CC4, fn_82404B68, block);
        {
            Pair_82363490 result;
            fn_823F2E20(&block->conn, fn_824563F0(&result, self->source, &f));
            if (result.owner)
                fn_822315A0(result.owner);
        }
    }
    block->flags |= 0x800;
    self->device->Begin();
    fn_82456250(self->toggle, 1);
    fn_82458DC8(self->fader, 0.0f);
    Reset(&self->state, 0.0f);
    if (self->pending)
        fn_82490FC8(self->pending);
    fn_824550A8(self->watcher);
    self->watch->armed = 1;
    self->ready = fn_82364FF0(self);
    {
        h.u.h.vt = lbl_821B2C5C;
        h.u.h.value = self;
        h.ptr = &h.u.h;
        fn_823599A8(self, &h);
        fn_82359C18(&h);
    }
    if (fn_82364FF0(self)) {
        Activate(self->entries[0].entry);
        Activate(self->entries[1].entry);
    }
    self->busy = 0;
}
