typedef struct Vec_8235B978 {
    void **begin, **end;
} Vec_8235B978;

typedef struct Groups_8235B978 {
    Vec_8235B978 **begin, **end;
} Groups_8235B978;

typedef struct Record_8235B978 {
    char data[0x1ac];
} Record_8235B978;

typedef struct Database_8235B978 {
    int pad[2];
    Record_8235B978 *first, *last;
    char pad10[16];
    Vec_8235B978 secondary;
    char pad28[0x88 - 0x28];
    Vec_8235B978 primary;
} Database_8235B978;

typedef struct Service_8235B978 {
    void (**vt)(struct Service_8235B978 *);
} Service_8235B978;

typedef struct Slot_8235B978 {
    Service_8235B978 *service;
    char pad[0x420 - 4];
} Slot_8235B978;

typedef struct Context_8235B978 {
    char pad[0x308];
    char *resources;
} Context_8235B978;

typedef struct Setup_8235B978 {
    int pad;
    Context_8235B978 *context;
    Groups_8235B978 *sides;
    char padc[0x20 - 12];
    Groups_8235B978 groups;
    char pad28[0x8c - 0x28];
    char *manager;
    char pad90[0xd4 - 0x90];
    void *display;
    char padd8[0xc04 - 0xd8];
    int count;
    char padc08[0x1ec4 - 0xc08];
    char slots[0x2b20 - 0x1ec4];
    Database_8235B978 *database;
} Setup_8235B978;

typedef struct Visitor_8235B978 {
    void *vt;
    Setup_8235B978 *self;
} Visitor_8235B978;
typedef struct Callback_8235B978 Callback_8235B978;

typedef struct Vt_8235B978 {
    Callback_8235B978 *(*clone)(Callback_8235B978 *, void *);
    void *pad[2];
    void (*destroy)(Callback_8235B978 *, int);
} Vt_8235B978;

typedef void (*Method_8235B978)(void);

struct Callback_8235B978 {
    Vt_8235B978 *vt;
    Method_8235B978 method;
    Database_8235B978 *owner;
    int pad;
    Callback_8235B978 *target;
    int tail;
};

typedef struct Handler_8235B978 {
    void *vt;
    int pad;
    Callback_8235B978 callback;
} Handler_8235B978;

typedef struct Control_8235B978 {
    void *vt;
    unsigned strong, weak, pad;
    Handler_8235B978 handler;
} Control_8235B978;

typedef struct Ref_8235B978 {
    void *object;
    Control_8235B978 *rep;
} Ref_8235B978;

extern int lbl_821B28D4[], lbl_821AC4A4[], lbl_821A8D8C[], lbl_821B28DC[], lbl_821B2914[], lbl_821B288C[];
extern Vt_8235B978 lbl_821B29AC, lbl_821B29C4, lbl_821B29DC, lbl_821B29F4;
extern void fn_8241CAE8(void), fn_8241CC60(void), fn_8241CD48(void), fn_8241CF90(void);
extern void fn_822ABBF0(void *, Visitor_8235B978 *);
extern void fn_82293B48(void *, int);
extern Ref_8235B978 *fn_82365BD8(Ref_8235B978 *, void *);
extern void fn_823B7660(void *, void *, unsigned, Ref_8235B978 *);
extern __declspec(noreturn) void fn_82F622E0(const char *);
extern Control_8235B978 *fn_8265C9E0(unsigned);
extern unsigned char fn_8223AAC0(Control_8235B978 *);
extern void fn_823B77E8(void *, Ref_8235B978 *, int);
extern void fn_8227CB30(void *, Callback_8235B978 *);
extern void fn_82359C18(Callback_8235B978 *);
extern void fn_822315A0(Control_8235B978 *);

static __forceinline Database_8235B978 *Database(Setup_8235B978 *self)
{
    return self->database;
}

static __forceinline Control_8235B978 *NewHandler(void *vt)
{
    Control_8235B978 *rep = fn_8265C9E0(0x30);
    if (rep) {
        Handler_8235B978 *handler = &rep->handler;
        rep->strong = 1;
        rep->weak = 1;
        rep->vt = lbl_821A8D8C;
        if (handler) {
            handler->callback.target = 0;
            handler->vt = vt;
        }
        return rep;
    }
    return 0;
}

static __forceinline void Bind(Callback_8235B978 *dst, Vt_8235B978 *vt, Method_8235B978 method,
                               Database_8235B978 *owner)
{
    Callback_8235B978 src;
    src.method = method;
    src.owner = owner;
    src.vt = vt;
    src.target = &src;
    if (dst != &src) {
        if (dst->target) {
            dst->target->vt->destroy(dst->target, dst->target != dst);
            dst->target = 0;
        }
        if (!src.target)
            dst->target = 0;
        else if (src.target == &src)
            dst->target = src.target->vt->clone(src.target, dst);
        else
            dst->target = src.target->vt->clone(src.target, 0);
    }
    if (src.target)
        src.target->vt->destroy(src.target, src.target != &src);
}

static __forceinline void Register(Setup_8235B978 *self, Control_8235B978 *rep, Handler_8235B978 *handler,
                                   int slot)
{
    Ref_8235B978 ref;
    ref.object = 0;
    ref.rep = 0;
    if (rep && fn_8223AAC0(rep)) {
        ref.rep = rep;
        ref.object = handler;
    }
    fn_823B77E8(self->manager, &ref, slot);
}

static __forceinline void AddRange(Setup_8235B978 *self, Vec_8235B978 *items, unsigned slot, unsigned limit,
                                   int offset)
{
    void **it;
    for (it = items->begin; it != items->end; ++it) {
        if (slot < limit) {
            Ref_8235B978 ref;
            void *manager = self->manager;
            fn_823B7660(manager, *it, slot, fn_82365BD8(&ref, self->context->resources + offset));
            ++slot;
        }
    }
}

void fn_8235B978(Setup_8235B978 *self)
{
    Visitor_8235B978 visitor;
    Groups_8235B978 *sides = self->sides;
    Vec_8235B978 **side;
    int n;
    visitor.vt = lbl_821B28D4;
    visitor.self = self;
    for (side = sides->begin; side < sides->end; ++side) {
        Vec_8235B978 *team = *side;
        void **it;
        for (it = team->begin; it < team->end; ++it)
            fn_822ABBF0(*it, &visitor);
    }
    visitor.vt = lbl_821AC4A4;
    for (n = 0; n < self->count; ++n) {
        Service_8235B978 *service = ((Slot_8235B978 *)self->slots)[n].service;
        if (service)
            service->vt[5](service);
    }
    fn_82293B48(self->display, Database(self)->last - Database(self)->first);
    if (self->context) {
        Groups_8235B978 *groups = &self->groups;
        unsigned slot = 0, i;
        Control_8235B978 *a, *b, *c;
        Handler_8235B978 *first, *second, *third;
        Callback_8235B978 cb;
        for (i = 0; i < (unsigned)(groups->end - groups->begin); ++i) {
            Vec_8235B978 *items = groups->begin[i];
            unsigned j;
            for (j = 0; (unsigned)(items->end - items->begin) > j; ++j) {
                char *player;
                if ((unsigned)(items->end - items->begin) <= j)
                    fn_82F622E0("invalid vector<T> subscript");
                player = (char *)items->begin[j];
                if (slot < 4) {
                    Ref_8235B978 ref;
                    void *target = player ? player + 0xf0 : 0;
                    void *manager = self->manager;
                    fn_823B7660(manager, target, slot, fn_82365BD8(&ref, self->context->resources + 0x38));
                    ++slot;
                }
            }
        }
        AddRange(self, &Database(self)->primary, 4, 14, 0x30);
        AddRange(self, &Database(self)->secondary, 14, 24, 0x40);
        a = NewHandler(lbl_821B28DC);
        first = (Handler_8235B978 *)((unsigned)a + 16);
        b = NewHandler(lbl_821B2914);
        second = (Handler_8235B978 *)((unsigned)b + 16);
        c = NewHandler(lbl_821B288C);
        third = (Handler_8235B978 *)((unsigned)c + 16);
        Bind(&first->callback, &lbl_821B29AC, fn_8241CAE8, Database(self));
        Bind(&second->callback, &lbl_821B29C4, fn_8241CC60, Database(self));
        Bind(&third->callback, &lbl_821B29DC, fn_8241CD48, Database(self));
        Register(self, a, first, 0);
        Register(self, b, second, 1);
        Register(self, c, third, 2);
        cb.vt = &lbl_821B29F4;
        cb.method = fn_8241CF90;
        cb.owner = Database(self);
        cb.target = &cb;
        fn_8227CB30(self->manager + 0x38, &cb);
        fn_82359C18(&cb);
        if (c)
            fn_822315A0(c);
        if (b)
            fn_822315A0(b);
        if (a)
            fn_822315A0(a);
    }
}
