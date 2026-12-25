struct Value_826BF938 {
    unsigned char type;
    unsigned char pad[3];
    unsigned char boolean;
    unsigned char storage[11];
};

struct Rep_826BF938 {
    unsigned int pad[2];
    int references; /* 0x08 */
};

struct Text_826BF938 {
    Rep_826BF938 *rep;
};

struct Weak_826BF938 {
    void *object;
    void *extra;
    unsigned char flags;
};

struct Global_826BF938 {
    char pad0[0x288];
    int depth; /* 0x288 */
};

struct Context_826BF938 {
    Global_826BF938 *global; /* 0x00 */
};

struct Env_826BF938 {
    char pad0[0x78];
    Context_826BF938 context; /* 0x78 */
};

struct PropFlags_826BF938 {
    unsigned char flags;

    PropFlags_826BF938(unsigned char f = 0) : flags(f)
    {
    }
};

struct Handler_826BF938 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void invoke(Context_826BF938 *, const Text_826BF938 &, const Value_826BF938 &,
                        const PropFlags_826BF938 &);
};

struct Call_826BF938 {
    unsigned int reserved;
    Value_826BF938 *result;    /* 0x04 */
    Handler_826BF938 *handler; /* 0x08 */
    unsigned char pad[0x0c];
    Env_826BF938 *environment; /* 0x18 */
    int count;                 /* 0x1c */
};

extern "C" {
Value_826BF938 *fn_826957D0(Call_826BF938 *, unsigned int);
Weak_826BF938 *fn_82696B20(Weak_826BF938 *, const Value_826BF938 *, Env_826BF938 *);
void fn_82696D38(Text_826BF938 *, const Value_826BF938 *, Env_826BF938 *, int, char);
void fn_826C3768(Weak_826BF938 *, const Weak_826BF938 *);
void *fn_826A73B0(Env_826BF938 *);
void fn_826962C8(Value_826BF938 *, Weak_826BF938 *, Weak_826BF938 *, int, void *);
void fn_826959C8(Value_826BF938 *);
void fn_826944C8(Rep_826BF938 *);
void fn_82696330(Value_826BF938 *);
void fn_826824B0(void *);
}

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

extern "C" void fn_826BF938(Call_826BF938 *self)
{
    Value_826BF938 *result;

    if (self->count >= 2) {
        Text_826BF938 name;
        {
            Env_826BF938 *env = self->environment;
            const Value_826BF938 *arg = fn_826957D0(self, 0);
            fn_82696D38(&name, arg, env, -1, 0);
        }
        Weak_826BF938 object;
        {
            Env_826BF938 *env = self->environment;
            fn_82696B20(&object, fn_826957D0(self, 1), env);
        }
        if (object.object != 0) {
            Weak_826BF938 target;
            target.flags = 0;
            target.object = 0;
            target.extra = 0;
            if (self->count >= 3 && IsObject(fn_826957D0(self, 2))) {
                Weak_826BF938 temp;
                Env_826BF938 *env = self->environment;
                fn_826C3768(&target, fn_82696B20(&temp, fn_826957D0(self, 2), env));
                ReleaseWeak(&temp);
            }
            Value_826BF938 value;
            Env_826BF938 *env = self->environment;
            int depth = env->context.global->depth;
            fn_826962C8(&value, &object, &target, depth, fn_826A73B0(env));
            self->handler->invoke(&self->environment->context, name, value, PropFlags_826BF938(0));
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
        Rep_826BF938 *rep = name.rep;
        if (--rep->references == 0)
            fn_826944C8(rep);
    } else {
        result = self->result;
        fn_826959C8(result);
        result->type = 2;
        result->boolean = 0;
    }
}
