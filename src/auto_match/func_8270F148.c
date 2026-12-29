typedef struct Value_8270F148 {
    unsigned char type;
    double data;
} Value_8270F148;

typedef struct Stack_8270F148 {
    Value_8270F148 *top, *base, *limit;
    int pad[2], pages;
} Stack_8270F148;

typedef struct Env_8270F148 {
    char pad[8];
    Stack_8270F148 stack;
    char pad20[0x58];
    void *pool;
} Env_8270F148;

typedef struct Interface_8270F148 {
    unsigned char (**vtable)(struct Interface_8270F148 *, void *, void *, Value_8270F148 *);
} Interface_8270F148;

typedef struct Object_8270F148 {
    Env_8270F148 *(**vtable)(struct Object_8270F148 *);
    unsigned refs;
    char pad[0x60];
    Interface_8270F148 iface;
} Object_8270F148;

typedef struct Ref_8270F148 {
    char pad[8];
    unsigned int refs;
    int padC;
    Interface_8270F148 iface;
} Ref_8270F148;

typedef struct Function_8270F148 {
    void (**vtable)(struct Function_8270F148 *, void *, void *, int);
} Function_8270F148;

typedef struct Pair_8270F148 {
    Function_8270F148 *func;
    void *context;
    unsigned char flags;
} Pair_8270F148;

typedef struct Call_8270F148 {
    void *vtable;
    Value_8270F148 *result;
    Interface_8270F148 *target;
    Pair_8270F148 pair;
    Env_8270F148 *env;
    int count, index;
} Call_8270F148;

typedef struct Timer_8270F148 {
    Pair_8270F148 callback;
    int ref;
    void *weak, *name;
    Value_8270F148 *args;
    int count, capacity;
    unsigned interval;
    unsigned __int64 next;
    int id, owner;
    unsigned char active, once;
} Timer_8270F148;

typedef struct Movie_8270F148 {
    char pad[0x130];
    unsigned __int64 clock;
} Movie_8270F148;

extern void fn_826C3768(Pair_8270F148 *, Pair_8270F148 *);
extern void fn_826824B0(void *);
extern void fn_8269CEE0(Object_8270F148 **, void *);
extern void fn_8267C498(void *);
extern Object_8270F148 *fn_826F6FA8(Movie_8270F148 *, int);
extern Pair_8270F148 *fn_82696B20(Pair_8270F148 *, Value_8270F148 *, Env_8270F148 *);
extern void fn_82696330(Value_8270F148 *);
extern Object_8270F148 *fn_8269A678(int, Movie_8270F148 *);
extern void fn_826826A8(Stack_8270F148 *);
extern void fn_82695DA0(Value_8270F148 *, Value_8270F148 *);
extern void fn_826828D8(Call_8270F148 *);
extern void fn_82683270(Stack_8270F148 *, int);
extern unsigned __int64 fn_8270EE88(Timer_8270F148 *, unsigned __int64, unsigned __int64);
extern char lbl_8200579C[];
extern float lbl_8200DFF4;

static __forceinline void clearPair(Pair_8270F148 *p)
{
    if (!(p->flags & 2) && p->func)
        fn_826824B0(p->func);
    p->func = 0;
    if (!(p->flags & 1) && p->context)
        fn_826824B0(p->context);
    p->context = 0;
}

static __forceinline Env_8270F148 *getEnv(Movie_8270F148 *movie)
{
    Object_8270F148 *root = fn_826F6FA8(movie, 0);
    return root->vtable[23](root);
}

static __forceinline void incrementRefCount(unsigned *p)
{
    ++*p;
}

static __forceinline void retain(Object_8270F148 *o)
{
    incrementRefCount(&o->refs);
}

static __forceinline Env_8270F148 *objectEnv(Object_8270F148 *o)
{
    return o->vtable[23](o);
}

static __forceinline int stackIndex(Stack_8270F148 *s)
{
    return s->top - s->base + 32 * (s->pages - 1);
}

unsigned char fn_8270F148(Timer_8270F148 *self, Movie_8270F148 *movie, float elapsed)
{
    unsigned __int64 now;
    Pair_8270F148 callback, temp;
    Value_8270F148 value, result;
    Call_8270F148 call;
    unsigned char fired;
    if (!self->active)
        return 0;
    now = movie->clock;
    fired = 0;
    if (now >= self->next) {
        Interface_8270F148 *target = 0;
        Ref_8270F148 *ref = 0;
        Object_8270F148 *obj = 0;
        Env_8270F148 *env = 0;
        callback.flags = 0;
        callback.func = 0;
        callback.context = 0;
        if (self->callback.func)
            fn_826C3768(&callback, &self->callback);
        else {
            Ref_8270F148 *tmp;
            if (self->ref) {
                Ref_8270F148 *p = (Ref_8270F148 *)self->ref;
                p->refs = (p->refs + 1) & 0x8fffffff;
            }
            tmp = (Ref_8270F148 *)self->ref;
            if (tmp)
                tmp->refs = (tmp->refs + 1) & 0x8fffffff;
            ref = tmp;
            if (tmp) {
                fn_826824B0(tmp);
                target = &ref->iface;
            } else {
                Object_8270F148 *weak, *p;
                fn_8269CEE0(&weak, &self->weak);
                p = weak;
                if (p)
                    retain(p);
                if (p)
                    retain(p);
                obj = p;
                if (p) {
                    fn_8267C498(p);
                    fn_8267C498(p);
                    target = &obj->iface;
                    env = objectEnv(obj);
                }
            }
            if (target) {
                value.type = 0;
                if (target->vtable[11](target, &getEnv(movie)->pool, &self->name, &value)) {
                    fn_826C3768(&callback, fn_82696B20(&temp, &value, env));
                    clearPair(&temp);
                }
                fn_82696330(&value);
            }
        }
        if (callback.func) {
            int count, i;
            result.type = 0;
            if (!env) {
                if (self->owner) {
                    Object_8270F148 *owner = fn_8269A678(self->owner, movie);
                    if (owner) {
                        retain(owner);
                        env = objectEnv(owner);
                        fn_8267C498(owner);
                    }
                }
                if (!env)
                    env = getEnv(movie);
            }
            count = self->count;
            if (count > 0) {
                for (i = count - 1; i >= 0; --i) {
                    Value_8270F148 *arg = &self->args[i];
                    Stack_8270F148 *stack = &env->stack;
                    if (++stack->top >= stack->limit)
                        fn_826826A8(stack);
                    if (stack->top)
                        fn_82695DA0(stack->top, arg);
                }
            }
            i = stackIndex(&env->stack);
            call.vtable = lbl_8200579C;
            call.target = target;
            call.pair.flags = 0;
            call.index = i;
            call.pair.func = 0;
            call.pair.context = 0;
            call.env = env;
            call.count = count;
            call.result = &result;
            callback.func->vtable[10](callback.func, &call, callback.context, 0);
            fn_826828D8(&call);
            if (count > 0)
                fn_82683270(&env->stack, count);
            fn_82696330(&result);
        }
        if (self->once)
            self->active = 0;
        else {
            unsigned __int64 step = fn_8270EE88(self, now, (__int64)(lbl_8200DFF4 * elapsed));
            if (step > 0)
                self->next += step;
            else
                self->next = now;
        }
        fired = 1;
        if (obj)
            fn_8267C498(obj);
        if (ref)
            fn_826824B0(ref);
        clearPair(&callback);
    }
    return fired;
}
