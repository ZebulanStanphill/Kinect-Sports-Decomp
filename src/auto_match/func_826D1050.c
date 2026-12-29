typedef struct {
    void *a, *b;
    unsigned char flags;
} Pair;

typedef struct {
    int code, key;
    unsigned short index;
    signed char a, b, c, d;
} Event;
typedef struct Obj Obj;

struct Obj {
    void *(**vt)(Obj *);
    int refs;
};

typedef struct {
    int pad, type;
    Obj *obj, *other;
    Event event;
    Pair pair;
    int pad2c;
    void *buf;
    int size, capacity, extra;
} Action;

typedef struct {
    int pad[2];
    int refs;
    int padc;
    unsigned length;
} String;

typedef struct {
    char pad[120];
    void *global;
} Context;

typedef struct {
    int pad[2];
    void *node;
    int padc[3];
    Context *ctx;
} Call;

extern int fn_826957D0(Call *, int);
extern void fn_82696D38(String **, int, Context *, int, int);
extern unsigned char fn_826B0F10(void *, void *, String **, Pair *);
extern Obj *fn_826BD928(void *);
extern void fn_8269A858(Obj *, void *);
extern void fn_8267C498(Obj *);
extern void fn_826F75B8(Action *, void *);
extern void fn_826CECC8(Action *);
extern void fn_826C3768(Pair *, Pair *);
extern void fn_826944C8(String *);
extern void fn_826824B0(void *);

static __forceinline void initEvent(Event *e, int code)
{
    e->code = code;
    e->key = 0;
    e->index = 0;
    e->a = 0;
    e->b = -1;
    e->c = 0;
    e->d = 0;
}

static __forceinline void initPair(Pair *p)
{
    p->flags = 0;
    p->a = 0;
    p->b = 0;
}

static __forceinline Obj *getObj(Call *p)
{
    Obj *obj = fn_826BD928(p->node);
    if (obj)
        obj->refs++;
    return obj;
}

static __forceinline void setup(Action *a, Obj *obj, int type)
{
    a->obj = 0;
    a->other = 0;
    initEvent(&a->event, 0);
    initPair(&a->pair);
    a->buf = 0;
    a->size = 0;
    a->capacity = 0;
    a->pad = 0;
    a->type = type;
    if (obj)
        obj->refs++;
    if (a->obj)
        fn_8267C498(a->obj);
    a->obj = obj;
    if (a->other)
        fn_8267C498(a->other);
    a->other = 0;
}

static __forceinline void dispatch(Action *a, Obj *obj)
{
    a->extra = 0;
    fn_826F75B8(a, obj->vt[16](obj));
    fn_826CECC8(a);
}

void fn_826D1050(Call *p)
{
    Context *ctx = p->ctx;
    void *global = ctx->global;

    String *s, *str;

    struct {
        Event e;
        Pair pair;
    } temp;

    Action first, second, fallback;
    initPair(&temp.pair);
    {
        int arg = fn_826957D0(p, 0);
        fn_82696D38(&s, arg, ctx, -1, 0);
    }
    if (s->length) {
        Obj *obj;
        if (fn_826B0F10(global, &p->ctx->global, &s, &temp.pair)) {
            obj = getObj(p);
            fn_8269A858(obj, temp.pair.a ? (char *)temp.pair.a + 16 : 0);
            initEvent(&temp.e, 0x40000);
            setup(&first, obj, 2);
            first.event = temp.e;
            dispatch(&first, obj);
            setup(&second, obj, 3);
            fn_826C3768(&second.pair, &temp.pair);
            dispatch(&second, obj);
        } else {
            obj = getObj(p);
            initEvent(&temp.e, 0x40000);
            setup(&fallback, obj, 2);
            fallback.event = temp.e;
            dispatch(&fallback, obj);
        }
        fn_8267C498(obj);
    }
    str = s;
    if (--str->refs == 0)
        fn_826944C8(str);
    if (!(temp.pair.flags & 2) && temp.pair.a)
        fn_826824B0(temp.pair.a);
    temp.pair.a = 0;
    if (!(temp.pair.flags & 1) && temp.pair.b)
        fn_826824B0(temp.pair.b);
}
