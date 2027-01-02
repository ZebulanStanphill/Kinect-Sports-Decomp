/* Resolve a variable through the scope stack, activation frame, target and global object. */
typedef unsigned char Byte;

typedef struct {
    const char *text;
} Node;

typedef struct {
    Node *node;
} Name;

typedef struct {
    Byte type;
    char pad[7];

    union {
        double number;
        void *ptr;
    } data;
} Value;
typedef struct Movie Movie;
typedef struct Env Env;
typedef struct Member Member;
typedef struct Object Object;

typedef struct {
    Object *first, *second;
    Byte flags;
} Pair;

typedef struct {
    void *pad[2];
    int (*type)(Member *);
    void *padC;
    Byte (*lookup)(Member *, Movie *, Name *, Value *);
    void *pad14[5];
    void (*set)(Member *, Env *, Name *, Value *, Byte *);
    Byte (*get)(Member *, Env *, Name *, Value *);
    void *pad30[2];
    void (*pair)(Pair *, Member *, Env *);
} VTable;

struct Member {
    VTable *vt;
    void *proto;
};

struct Object {
    char pad[8];
    unsigned refs;
    int padC;
    Member member;
};

typedef struct {
    char pad[0x68];
    Member member;
} Character;

typedef struct {
    void *ptr;
    unsigned flags;
} Scope;

typedef struct {
    Scope *items;
    int count;
} Scopes;

typedef struct {
    Name *name;
    Value *out;
    Scopes *scopes;
    unsigned count;
    Value *owner;
    unsigned flags;
} Query;

typedef struct {
    char pad[0xf4];
    Name self, super;
    char padFC[20];
    Name args, callee, caller;
    char pad11C[0x288 - 0x11c];
    void *heap;
    char pad28C[20];
    Object *global;
} Root;

struct Env {
    Root *root;
    Byte version;
};

typedef struct {
    char pad[8];
    Value *top, *base;
    char pad10[8];
    Value **pages;
    unsigned count;
} Stack;

typedef struct {
    void *pad;
    Object *obj;
} Link;

typedef struct {
    char pad[24];
    Link *link;
    Stack *stack;
    int count;
    unsigned index;
    Value callee, caller;
} Frame;

struct Movie {
    char pad[0x74];
    Character *target;
    Env env;
    char pad80[0x48];
    Frame **frames;
    unsigned depth;
};

extern void *fn_8267B890(void *, unsigned, unsigned);
extern void fn_826824B0(Object *);
extern unsigned fn_82693A98(Name *);
extern Value *fn_82695520(Value *, Character *);
extern void fn_82695FA0(Value *, Value *);
extern Value *fn_826961B0(Value *, Object *);
extern void fn_82696330(Value *);
extern void fn_82696480(Value *, Character *);
extern Member *fn_82696AD0(Value *, Movie *);
extern void fn_82696BC8(Value *, Object *);
extern Byte fn_826A18A8(Name *, Name *, Byte);
extern void fn_826A1F38(Object *, int, Value *);
extern Object *fn_826A2AB8(void *, Movie *);
extern void fn_826A2CB0(Object *, int);
extern void fn_826A87D8(Byte *, Movie *, Query *);
extern void fn_826A9138(Movie *, const char *, ...);
extern Object *fn_826AB790(void *, void *, Member *, Pair *);
extern Byte fn_826AE0C0(Movie *, Query *);
extern Value *fn_826B0F90(Movie *, Name *);
extern void fn_826B2BE8(Movie *, Name *, Value *);
extern void fn_826B35F0(Movie *, Name *, Value *);

static __forceinline Frame *current(Movie *m)
{
    return m->depth ? m->frames[m->depth - 1] : 0;
}

static __forceinline Value *argument(Stack *s, unsigned i)
{
    unsigned end = (s->count - 1) * 32 + (s->top - s->base);
    Value *value = 0;
    if (i <= end)
        value = &s->pages[i >> 5][i & 31];
    return value;
}

static __forceinline Member *member(Scope *scope)
{
    if ((Byte)(scope->flags >> 31))
        return scope->ptr ? &((Object *)scope->ptr)->member : 0;
    return scope->ptr ? &((Character *)scope->ptr)->member : 0;
}

Byte fn_826B3798(Movie *m, Query *q)
{

    Value empty, argumentValue;
    Object *global;
    Pair pair;
    Byte status;
    if (!q->out)
        return 0;
    if (q->owner) {
        empty.type = 4;
        empty.data.ptr = 0;
        fn_82695FA0(q->owner, &empty);
        fn_82696330(&empty);
    }
    if (q->scopes) {
        int i;
        for (i = q->scopes->count - 1; i >= 0; --i) {
            Member *obj = member(&q->scopes->items[i]);
            if (!obj)
                return 0;
            if (obj->vt->lookup(obj, m, q->name, q->out)) {
                if (q->owner) {
                    int kind = obj->vt->type(obj);
                    Byte character = kind >= 2 && kind <= 5;
                    if (character)
                        fn_82696480(q->owner, (Character *)((char *)obj - 0x68));
                    else
                        fn_82696BC8(q->owner, (Object *)((char *)obj - 0x10));
                }
                return 1;
            }
        }
    }
    if (!(q->flags & 1)) {
        Value *out = q->out;
        Name *name = q->name;
        Value *local = fn_826B0F90(m, name);
        Byte found;
        if (local && out) {
            fn_82695FA0(out, local);
            found = 1;
        } else
            found = local != 0;
        if (found)
            return 1;
        if (m->env.version >= 5) {
            Env *env = &m->env;
            if (fn_826A18A8(&env->root->args, q->name, m->env.version > 6)) {
                Frame *f = current(m);
                if (f) {
                    void *memory = fn_8267B890(env->root->heap, 72, 0);
                    Object *array = memory ? fn_826A2AB8(memory, m) : 0;
                    int i;
                    Byte calleeFlags;
                    fn_826A2CB0(array, f->count);
                    for (i = 0; i < f->count; ++i)
                        fn_826A1F38(array, i, argument(f->stack, f->index - i));
                    {
                        Name *args = &env->root->args;
                        fn_826B2BE8(m, args, fn_826961B0(&argumentValue, array));
                    }
                    fn_82696330(&argumentValue);
                    calleeFlags = 7;
                    array->member.vt->set(&array->member, &m->env, &env->root->callee, &f->callee,
                                          &calleeFlags);
                    {
                        Byte callerFlags = 7;
                        array->member.vt->set(&array->member, &m->env, &env->root->caller, &f->caller,
                                              &callerFlags);
                    }
                    fn_82696BC8(q->out, array);
                    fn_826824B0(array);
                    return 1;
                }
            } else if (m->env.version >= 6 && fn_826A18A8(&env->root->super, q->name, m->env.version > 6)) {
                Frame *f = current(m);
                if (f) {
                    Link *link = f->link;
                    if (link && link->obj) {
                        Object *obj = link->obj;
                        Object *super;
                        Value self;
                        Query request;
                        void *memory;
                        obj->refs = (obj->refs + 1) & 0x8fffffff;
                        self.type = 0;
                        request.name = &env->root->self;
                        request.out = &self;
                        request.scopes = q->scopes;
                        request.count = 0;
                        request.owner = 0;
                        request.flags = 0;
                        fn_826AE0C0(m, &request);
                        obj->member.vt->pair(&pair, &obj->member, env);
                        memory = fn_8267B890(env->root->heap, 72, 0);
                        if (memory) {
                            void *proto = obj->member.proto;
                            super = fn_826AB790(memory, proto, fn_82696AD0(&self, m), &pair);
                        } else
                            super = 0;
                        fn_82696BC8(q->out, super);
                        fn_826B35F0(m, &env->root->super, q->out);
                        if (!(pair.flags & 2) && pair.first)
                            fn_826824B0(pair.first);
                        pair.first = 0;
                        if (!(pair.flags & 1) && pair.second)
                            fn_826824B0(pair.second);
                        pair.second = 0;
                        fn_82696330(&self);
                        fn_826824B0(obj);
                        if (super)
                            fn_826824B0(super);
                        return 1;
                    }
                }
            }
        }
        if (fn_826A18A8(&m->env.root->self, q->name, m->env.version > 6)) {
            fn_82696480(q->out, m->target);
            return 1;
        }
    }
    if (!m->target)
        return 0;
    if (m->target->member.vt->get(&m->target->member, &m->env, q->name, q->out)) {
        if (q->owner) {
            Value tmp;
            fn_82695520(&tmp, m->target);
            fn_82695FA0(q->owner, &tmp);
            fn_82696330(&tmp);
        }
        return 1;
    }
    global = m->env.root->global;
    if (!(q->flags & 2) && fn_82693A98(q->name) && q->name->node->text[0] == '_') {
        fn_826A87D8(&status, m, q);
        if (status)
            return status == 1;
    }
    if (global && global->member.vt->lookup(&global->member, m, q->name, q->out)) {
        if (q->owner) {
            Value tmp;
            fn_826961B0(&tmp, global);
            fn_82695FA0(q->owner, &tmp);
            fn_82696330(&tmp);
        }
        return 1;
    }
    if (!(q->flags & 4))
        fn_826A9138(m, "GetVariableRaw(\"%s\") failed, returning UNDEFINED.\n", q->name->node->text);
    return 0;
}
