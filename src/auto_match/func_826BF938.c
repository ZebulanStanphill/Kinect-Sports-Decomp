typedef struct {
    unsigned char type;
    unsigned char pad[3];
    unsigned char boolean;
    unsigned char storage[11];
} Value_826BF938;

typedef struct {
    unsigned int pad[2];
    int references; /* 0x08 */
} Rep_826BF938;

typedef struct {
    Rep_826BF938 *rep;
} Text_826BF938;

typedef struct {
    void *object;
    void *extra;
    unsigned char flags;
} Weak_826BF938;

typedef struct {
    char pad0[0x288];
    int depth; /* 0x288 */
} Global_826BF938;

typedef struct {
    Global_826BF938 *global; /* 0x00 */
} Context_826BF938;

typedef struct {
    char pad0[0x78];
    Context_826BF938 context; /* 0x78 */
} Env_826BF938;

typedef struct Handler_826BF938 Handler_826BF938;

typedef struct {
    void *slots[10];
    void (*invoke)(Handler_826BF938 *, Context_826BF938 *, Text_826BF938 *, Value_826BF938 *, unsigned char *);
} Vtable_826BF938;

struct Handler_826BF938 {
    const Vtable_826BF938 *vtable;
};

typedef struct {
    unsigned int reserved;
    Value_826BF938 *result;    /* 0x04 */
    Handler_826BF938 *handler; /* 0x08 */
    unsigned char pad[0x0c];
    Env_826BF938 *environment; /* 0x18 */
    int count;                 /* 0x1c */
} Call_826BF938;

extern Value_826BF938 *fn_826957D0(Call_826BF938 *, unsigned int);
extern Weak_826BF938 *fn_82696B20(Weak_826BF938 *, const Value_826BF938 *, Env_826BF938 *);
extern void fn_82696D38(Text_826BF938 *, const Value_826BF938 *, Env_826BF938 *, int, char);
extern void fn_826C3768(Weak_826BF938 *, const Weak_826BF938 *);
extern void *fn_826A73B0(Env_826BF938 *);
extern void fn_826962C8(Value_826BF938 *, Weak_826BF938 *, Weak_826BF938 *, int, void *);
extern void fn_826959C8(Value_826BF938 *);
extern void fn_826944C8(Rep_826BF938 *);
extern void fn_82696330(Value_826BF938 *);
extern void fn_826824B0(void *);

static __forceinline unsigned char IsObject(const Value_826BF938 *value)
{
    return value->type == 8 || value->type == 11;
}

static __forceinline void ReleaseWeak(Weak_826BF938 *weak)
{
    if ((weak->flags & 2) == 0 && weak->object != 0)
        fn_826824B0(weak->object);
    weak->object = 0;
    if ((weak->flags & 1) == 0 && weak->extra != 0)
        fn_826824B0(weak->extra);
    weak->extra = 0;
}

void fn_826BF938(Call_826BF938 *self)
{
    Value_826BF938 *result;
    Env_826BF938 *environment;
    unsigned char handled;
    Text_826BF938 name;
    Weak_826BF938 target;
    Weak_826BF938 object;
    Weak_826BF938 temp;
    Value_826BF938 value;
    int depth;

    if (self->count >= 2) {

        environment = self->environment;
        {
            const Value_826BF938 *argument = fn_826957D0(self, 0);
            fn_82696D38(&name, argument, environment, -1, 0);
        }
        environment = self->environment;
        fn_82696B20(&object, fn_826957D0(self, 1), environment);
        if (object.object != 0) {
            target.flags = 0;
            target.object = 0;
            target.extra = 0;
            if (self->count >= 3 && IsObject(fn_826957D0(self, 2))) {
                environment = self->environment;
                fn_826C3768(&target, fn_82696B20(&temp, fn_826957D0(self, 2), environment));
                ReleaseWeak(&temp);
            }
            environment = self->environment;
            depth = environment->context.global->depth;
            fn_826962C8(&value, &object, &target, depth, fn_826A73B0(environment));
            handled = 0;
            self->handler->vtable->invoke(self->handler, &self->environment->context, &name, &value, &handled);
            result = self->result;
            fn_826959C8(result);
            result->type = 2;
            result->boolean = 1;
            fn_82696330(&value);
            ReleaseWeak(&target);
        } else {
            result = self->result;
            fn_826959C8(result);
            result->boolean = 0;
            result->type = 2;
        }
        ReleaseWeak(&object);
        {
            Rep_826BF938 *rep = name.rep;
            if (--rep->references == 0)
                fn_826944C8(rep);
        }
    } else {
        result = self->result;
        fn_826959C8(result);
        result->type = 2;
        result->boolean = 0;
    }
}
