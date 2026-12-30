// Restarts a movie root: releases the levels, character lists, loaders and
// cached state of the current movie, then creates a fresh top-level sprite
// and sends it the load and frame events again.

typedef struct Root_827096D8 Root_827096D8;

typedef struct Object_827096D8 {
    struct ObjectVtbl_827096D8 *vt;
} Object_827096D8;

typedef struct ObjectVtbl_827096D8 {
    void (*vf00)(Object_827096D8 *self, int flags);
    unsigned char (*vf04)(Object_827096D8 *self);
    void *vf08;
    Object_827096D8 *(*vf0C)(Object_827096D8 *self, int id);
    char pad10[0x44 - 0x10];
    void (*vf44)(Object_827096D8 *self, Root_827096D8 *root);
    unsigned char (*vf48)(Object_827096D8 *self, Root_827096D8 *root);
} ObjectVtbl_827096D8;

typedef struct Def_827096D8 {
    char pad0[0x1c];

    struct {
        char pad0[0xc];
        void *name;
    } *info;
} Def_827096D8;

typedef struct Source_827096D8 {
    struct {
        char pad0[0x48];
        Def_827096D8 *(*vf48)(struct Source_827096D8 *self);
    } *vt;
} Source_827096D8;

typedef struct Event_827096D8 {
    int type;
    unsigned char handled;
    int a8;
    unsigned int level;
} Event_827096D8;

typedef struct Listener_827096D8 {
    struct {
        void *vf00;
        void (*vf04)(struct Listener_827096D8 *self, Root_827096D8 *root, Event_827096D8 *event);
    } *vt;
} Listener_827096D8;

typedef struct Character_827096D8 {
    char pad0[0x78];
    unsigned char unloaded;
} Character_827096D8;

typedef struct Node_827096D8 {
    struct {
        void (*vf00)(struct Node_827096D8 *self, int flags);
        unsigned char (*vf04)(struct Node_827096D8 *self);
    } *vt;
    struct Node_827096D8 *next;
    char pad8[0x8];
    Character_827096D8 *character;
} Node_827096D8;

typedef struct Pending_827096D8 {
    struct Pending_827096D8 *next;
} Pending_827096D8;

typedef struct Shared_827096D8 {
    int refCount;
} Shared_827096D8;

typedef struct Counted_827096D8 {
    char pad0[0x8];
    int refCount;
} Counted_827096D8;

typedef struct Context_827096D8 {
    char pad0[0x8];
    Counted_827096D8 *owner;
} Context_827096D8;

typedef struct Holder_827096D8 {
    int a0;
    int a4;
    int a8;
    int aC;
    int a10;
    Counted_827096D8 *owner;
    int a18;
} Holder_827096D8;

typedef struct Timer_827096D8 {
    char pad0[0xc];
    int aC;
    int a10;
    float a14;
    float a18;
    int a1C;
    unsigned char flags : 5;
    unsigned char state : 3;
    char pad21[0x24 - 0x21];
} Timer_827096D8;

typedef struct RootFlags_827096D8 {
    unsigned int mode0 : 2;
    unsigned int mode1 : 2;
    unsigned int mode2 : 2;
    unsigned int mode3 : 2;
    unsigned int mode4 : 2;
    unsigned int bits22 : 2;
    unsigned int restarting : 1;
    unsigned int bits11 : 8;
    unsigned int loaded : 1;
    unsigned int bits0 : 10;
} RootFlags_827096D8;

struct Root_827096D8 {
    struct {
        char pad0[0x8c];
        void (*vf8C)(Root_827096D8 *self, float time, int flags);
    } *vt;

    char pad4[0x4];
    Object_827096D8 resources;
    char padC[0x14 - 0xc];
    void *heap;
    char lock[0x5c - 0x18];
    char levels[0x60 - 0x5c];
    int levelCount;
    char pad64[0x68 - 0x64];
    Source_827096D8 *source;
    char pad6C[0x104 - 0x6c];
    char cache[0x10c - 0x104];
    struct Listener_827096D8 *listener;
    char pad110[0x944 - 0x110];
    Timer_827096D8 timers[4];
    unsigned int listenerLevels;
    char pad9D8[0x9dc - 0x9d8];
    int a9DC;
    void *a9E0;
    Context_827096D8 *context;
    Holder_827096D8 *holder;
    char pad9EC[0xa00 - 0x9ec];
    void *aA00;
    char padA04[0xac8 - 0xa04];
    unsigned char hasCapture;
    char padAC9[0xacc - 0xac9];
    char capture[0xadc - 0xacc];
    Shared_827096D8 *shared;
    unsigned short aAE0;
    char padAE2[0xaf4 - 0xae2];
    int aAF4;
    int aAF8;
    char padAFC[0xb00 - 0xafc];
    RootFlags_827096D8 flags;
    void *aB04;
    char aB08[0xb20 - 0xb08];
    Pending_827096D8 *pending;
    char padB24[0xb28 - 0xb24];
    Node_827096D8 *unloading;
};

void fn_8267BE38(void *block);
void *fn_8267B890(void *heap, unsigned int size, int flags);
void fn_8267C498(void *sprite);
void fn_8267C4C8(Def_827096D8 *def);
void fn_8267C4F0(Object_827096D8 *object);
void fn_82687270(Def_827096D8 *def);
void fn_8269A608(Shared_827096D8 *shared);
void fn_826AAB20(void *lock);
void fn_826B2290(Context_827096D8 *context, int flag);
void fn_826BBF30(Context_827096D8 *context, Root_827096D8 *root);
void fn_826CD508(void *capture, int flags);
void fn_826CDDC0(void *sprite, int flags);
void fn_826CE3B0(void *level);
void *fn_826D4148(void *mem, void *name, Def_827096D8 *def, Root_827096D8 *root, void *parent,
                  unsigned int *id, int flags);
void fn_826EA050(Context_827096D8 *context);
void fn_826F5DE0(Root_827096D8 *root);
void fn_826F6E48(void *table, void *heap);
void fn_826F6E98(Root_827096D8 *root);
void *fn_826F6FA8(Root_827096D8 *root, int index);
void fn_826FB150(void *cache);
void fn_826FC7A0(Pending_827096D8 *pending);
void fn_826FE988(void *levels, int count);
void fn_82703030(Holder_827096D8 *holder, int flags);
void fn_82703090(Root_827096D8 *root, int level, void *sprite);
void fn_827043C0(Root_827096D8 *root, int level);
void fn_82704BC0(void *block);
void fn_82705900(Root_827096D8 *root, void *sprite);
void fn_8270EB60(void *loader);

static __forceinline void SendEvent(Root_827096D8 *root, int type, unsigned int level)
{
    Listener_827096D8 *listener;
    Event_827096D8 event;

    event.handled = 0;
    event.type = type;
    event.a8 = 0;
    event.level = level;
    listener = root->listener;
    listener->vt->vf04(listener, root, &event);
}

static __forceinline void InitList(int *list)
{
    list[0] = 0;
    list[1] = 0;
    list[2] = 0;
}

static __forceinline void InitPair(Holder_827096D8 *holder)
{
    holder->a0 = 0;
    holder->a4 = 0;
}

static __forceinline void SetOwner(Counted_827096D8 **ref, Counted_827096D8 *owner)
{
    *ref = owner;
    owner->refCount++;
}

static __forceinline Holder_827096D8 *InitHolder(Holder_827096D8 *holder, Context_827096D8 *context)
{
    holder->a4 = 0;
    holder->aC = 0;
    holder->a10 = 0;
    holder->a0 = 0;
    holder->a8 = 0;
    holder->owner = context->owner;
    holder->owner->refCount++;
    holder->a18 = 0;
    return holder;
}

static __forceinline void SetRestarting(RootFlags_827096D8 *flags, unsigned int restarting)
{
    flags->restarting = restarting;
}

static __forceinline void SetLoaded(RootFlags_827096D8 *flags, unsigned int loaded)
{
    flags->loaded = loaded;
}

static __forceinline void ReleaseShared(Shared_827096D8 **ref)
{
    Shared_827096D8 *shared = *ref;

    if (shared != 0) {
        if (--shared->refCount <= 0) {
            fn_8269A608(shared);
            fn_8267BE38(shared);
        }
    }
    *ref = 0;
}

static __forceinline void SetMode0(RootFlags_827096D8 *flags, unsigned int mode)
{
    flags->mode0 = mode;
}

static __forceinline void SetMode1(RootFlags_827096D8 *flags, unsigned int mode)
{
    flags->mode1 = mode;
}

static __forceinline void SetMode2(RootFlags_827096D8 *flags, unsigned int mode)
{
    flags->mode2 = mode;
}

static __forceinline void SetMode3(RootFlags_827096D8 *flags, unsigned int mode)
{
    flags->mode3 = mode;
}

static __forceinline void SetMode4(RootFlags_827096D8 *flags, unsigned int mode)
{
    flags->mode4 = mode;
}

void fn_827096D8(Root_827096D8 *self)
{
    Def_827096D8 *def;
    Object_827096D8 *resource;
    unsigned char hasResource;
    unsigned int count;
    unsigned int done;
    int level;
    Node_827096D8 *node;
    Pending_827096D8 *pending;
    void *level0;
    Shared_827096D8 *shared;
    Timer_827096D8 *timer;
    int i;
    Holder_827096D8 *holder;
    void *mem;
    void *sprite;
    unsigned int index;
    void *block;

    if (self->source == 0) {
        return;
    }
    def = self->source->vt->vf48(self->source);
    if (def != 0) {
        fn_8267C4C8(def);
    }
    for (level = self->levelCount - 1; level >= 0; level--) {
        fn_827043C0(self, level);
    }
    fn_826FE988(self->levels, 0);

    count = 0;
    for (node = self->unloading; node != 0; node = node->next) {
        node->character->unloaded = 1;
        count++;
    }
    if (count != 0) {
        do {
            done = 0;
            for (node = self->unloading; node != 0; node = node->next) {
                if (node->vt->vf04(node)) {
                    done++;
                }
            }
        } while (count > done);
    }
    while (self->pending != 0) {
        pending = self->pending;
        self->pending = pending->next;
        fn_826FC7A0(pending);
        fn_8267BE38(pending);
    }
    while (self->unloading != 0) {
        node = self->unloading;
        self->unloading = node->next;
        node->vt->vf00(node, 1);
    }
    self->pending = 0;
    self->unloading = 0;
    fn_826F5DE0(self);
    SetRestarting(&self->flags, 1);
    hasResource = 0;
    self->aAF8 = 0;
    self->aAF4 = 0;

    resource = self->resources.vt->vf0C(&self->resources, 27);
    if (resource != 0 && resource->vt->vf48(resource, self)) {
        hasResource = 1;
        resource->vt->vf44(resource, 0);
    }
    fn_8267BE38(self->aB04);
    self->aB04 = 0;
    fn_826FB150(self->cache);
    level0 = fn_826F6FA8(self, 0);
    if (level0 != 0) {
        fn_826CE3B0(level0);
    }
    fn_826EA050(self->context);
    self->a9DC = 0;
    if (self->holder != 0) {
        fn_82703030(self->holder, 1);
    }
    self->holder = 0;
    ReleaseShared(&self->shared);
    if (self->hasCapture & 1) {
        fn_826CD508(self->capture, 0);
        self->hasCapture = 0;
    }
    self->aAE0 = 0;
    SetMode4(&self->flags, 0);
    SetMode3(&self->flags, 0);
    SetMode2(&self->flags, 0);
    SetMode1(&self->flags, 0);
    SetMode0(&self->flags, 0);
    fn_826F6E48(self->aB08, self->heap);

    for (i = 0; i < 4; i++) {
        self->timers[i].a1C = 0;
        self->timers[i].a10 = 0;
        self->timers[i].a18 = 0.0f;
        self->timers[i].a14 = 0.0f;
        self->timers[i].aC = 0;
        self->timers[i].flags = 0;
    }
    fn_826B2290(self->context, 1);
    fn_826AAB20(self->lock);
    fn_826BBF30(self->context, self);

    mem = fn_8267B890(self->heap, sizeof(Holder_827096D8), 0);
    if (mem != 0) {
        holder = InitHolder((Holder_827096D8 *)mem, self->context);
    } else {
        holder = 0;
    }
    self->holder = holder;

    mem = fn_8267B890(self->heap, 0x1d8, 0);
    if (mem != 0) {
        unsigned int id = 0x40000;
        sprite = fn_826D4148(mem, def->info->name, def, self, 0, &id, 0);
    } else {
        sprite = 0;
    }
    if (sprite == 0) {
        goto release;
    }
    if (self->listener != 0) {
        for (index = 0; index < self->listenerLevels; index++) {
            SendEvent(self, 10, index);
            SendEvent(self, 12, index);
        }
    }
    block = self->aA00;
    if (block != 0) {
        fn_82704BC0(block);
        fn_8267BE38(block);
    }
    self->aA00 = 0;
    fn_826CDDC0(sprite, 0);
    fn_82703090(self, 0, sprite);
    fn_826F6E98(self);
    fn_82705900(self, sprite);
    fn_8270EB60(self->a9E0);
    if (hasResource) {
        resource->vt->vf44(resource, self);
    }
    self->vt->vf8C(self, 0.0f, 0);
    SetLoaded(&self->flags, 1);
    fn_826AAB20(self->lock);
    fn_8267C498(sprite);
release:
    if (resource != 0) {
        fn_8267C4F0(resource);
    }
    if (def != 0) {
        fn_82687270(def);
    }
}
