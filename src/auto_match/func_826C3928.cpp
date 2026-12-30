struct Value_826C3928 {
    unsigned char type;
    unsigned char pad1[0x0f];
};

struct Object_826C3928;
struct Invocation_826C3928;

struct ObjectVTable_826C3928 {
    void *pad0[2];
    int (*getKind)(Object_826C3928 *); /* 0x08 */
    void *padC[7];
    void (*invoke)(Object_826C3928 *, Invocation_826C3928 *, void *, const char *); /* 0x28 */
};

struct Object_826C3928 {
    ObjectVTable_826C3928 *vtable;
};

struct RefBase_826C3928 {
    ObjectVTable_826C3928 *vtable;
    int field4;
    unsigned int refCount;
    int fieldC;
    Object_826C3928 asObj; /* 0x10 */
};

struct CharObj_826C3928 {
    int field0;
    int refCount; /* 0x04 */
};

struct Stack_826C3928 {
    Value_826C3928 *top;   /* 0x00 (env+0x08) */
    Value_826C3928 *base;  /* 0x04 (env+0x0c) */
    Value_826C3928 *limit; /* 0x08 (env+0x10) */
    int padC[2];
    int page; /* 0x14 (env+0x1c) */
};

struct Env_826C3928 {
    int pad0[2];
    Stack_826C3928 stack; /* 0x08 */
};

struct FnCall_826C3928 {
    void *vtable;
    Value_826C3928 *result; /* 0x04 */
    char *fnObj;            /* 0x08 */
    RefBase_826C3928 *fn;   /* 0x0c */
    void *closure;          /* 0x10 */
    int pad14;
    Env_826C3928 *env; /* 0x18 */
    int argCount;      /* 0x1c */
};

extern "C" {
extern const unsigned char lbl_8200579C[];
void fn_826959C8(Value_826C3928 *);
Value_826C3928 *fn_826957D0(FnCall_826C3928 *, int);
Object_826C3928 *fn_82696AD0(Value_826C3928 *, Env_826C3928 *);
CharObj_826C3928 *fn_826BD868(Object_826C3928 *);
void fn_826828D8(Invocation_826C3928 *);
void fn_826824B0(void *);
void fn_82695FA0(Value_826C3928 *, Value_826C3928 *);
void fn_82696330(Value_826C3928 *);
void fn_8267C498(CharObj_826C3928 *);
}

static __forceinline void AddRef_826C3928(RefBase_826C3928 *obj)
{
    obj->refCount = (obj->refCount + 1) & 0x8fffffff;
}

static __forceinline int GetTopIndex_826C3928(Env_826C3928 *env)
{
    return (int)(env->stack.top - env->stack.base) + env->stack.page * 32 - 32;
}

struct Invocation_826C3928 {
    const void *vtable;
    Value_826C3928 *result;
    Object_826C3928 *receiver;
    unsigned int fieldC;
    unsigned int field10;
    unsigned char flags;
    Env_826C3928 *env;
    int argCount;
    int firstArgIndex;

    __forceinline Invocation_826C3928(Value_826C3928 *res, Object_826C3928 *recv, Env_826C3928 *e, int nArgs,
                                      int firstIdx)
        : vtable(lbl_8200579C), result(res), receiver(recv)
    {
        flags = 0;
        fieldC = 0;
        field10 = 0;
        env = e;
        argCount = nArgs;
        firstArgIndex = firstIdx - 4;
    }

    __forceinline ~Invocation_826C3928()
    {
        fn_826828D8(this);
    }
};

extern "C" void fn_826C3928(FnCall_826C3928 *call)
{
    Value_826C3928 *retVal = call->result;
    RefBase_826C3928 *refObj = 0;
    CharObj_826C3928 *charObj = 0;
    Object_826C3928 *target = 0;
    int nArgs = 0;
    Value_826C3928 result;

    fn_826959C8(retVal);
    retVal->type = 0;

    if (call->argCount >= 1) {
        target = fn_82696AD0(fn_826957D0(call, 0), call->env);
        if (target != 0) {
            int kind = target->vtable->getKind(target);
            if ((unsigned char)(kind >= 2 && kind <= 5)) {
                CharObj_826C3928 *c = fn_826BD868(target);
                if (c != 0) {
                    c->refCount++;
                }
                charObj = c;
            } else {
                RefBase_826C3928 *r = (RefBase_826C3928 *)((char *)target - 0x10);
                if (r != 0) {
                    AddRef_826C3928(r);
                }
                refObj = r;
            }
        }
    }

    if (call->argCount >= 2) {
        nArgs = call->argCount - 1;
    }

    result.type = 0;
    if (call->fn != 0) {
        Env_826C3928 *env = call->env;
        Invocation_826C3928 inv(&result, target, env, nArgs, GetTopIndex_826C3928(env));
        call->fn->vtable->invoke((Object_826C3928 *)call->fn, &inv, call->closure, 0);
    } else {
        RefBase_826C3928 *fn = call->fnObj != 0 ? (RefBase_826C3928 *)(call->fnObj - 0x10) : 0;
        if (fn != 0) {
            AddRef_826C3928(fn);
        }
        {
            Env_826C3928 *env = call->env;
            Invocation_826C3928 inv(&result, target, env, nArgs, GetTopIndex_826C3928(env));
            fn->vtable->invoke((Object_826C3928 *)fn, &inv, 0, 0);
        }
        fn_826824B0(fn);
    }

    fn_82695FA0(call->result, &result);
    fn_82696330(&result);
    if (charObj != 0) {
        fn_8267C498(charObj);
    }
    if (refObj != 0) {
        fn_826824B0(refObj);
    }
}
