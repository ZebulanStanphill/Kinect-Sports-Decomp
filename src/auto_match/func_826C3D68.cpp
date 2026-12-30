struct Value_826C3D68 {
    unsigned char type;
    unsigned char pad1[0x0f];
};

struct Object_826C3D68;
struct Invocation_826C3D68;

struct ObjectVTable_826C3D68 {
    void *pad0[2];
    int (*getKind)(Object_826C3D68 *); /* 0x08 */
    void *padC[7];
    void (*invoke)(Object_826C3D68 *, Invocation_826C3D68 *, void *, const char *); /* 0x28 */
};

struct Object_826C3D68 {
    ObjectVTable_826C3D68 *vtable;
};

struct RefBase_826C3D68 {
    ObjectVTable_826C3D68 *vtable;
    int field4;
    unsigned int refCount;
    int fieldC;
    Object_826C3D68 asObj; /* 0x10 */
};

struct ArrayObj_826C3D68 {
    ObjectVTable_826C3D68 *vtable;
    int field4;
    unsigned int refCount;
    int fieldC;
    Object_826C3D68 asObj; /* 0x10 */
    unsigned char pad14[0x20];
    void **elements; /* 0x34 */
    int size;        /* 0x38 */
};

struct CharObj_826C3D68 {
    int field0;
    int refCount; /* 0x04 */
};

struct Stack_826C3D68 {
    Value_826C3D68 *top;   /* 0x00 (env+0x08) */
    Value_826C3D68 *base;  /* 0x04 (env+0x0c) */
    Value_826C3D68 *limit; /* 0x08 (env+0x10) */
    int padC[2];
    int page; /* 0x14 (env+0x1c) */
};

struct Env_826C3D68 {
    int pad0[2];
    Stack_826C3D68 stack; /* 0x08 */
};

struct FnCall_826C3D68 {
    void *vtable;
    Value_826C3D68 *result; /* 0x04 */
    char *fnObj;            /* 0x08 */
    RefBase_826C3D68 *fn;   /* 0x0c */
    void *closure;          /* 0x10 */
    int pad14;
    Env_826C3D68 *env; /* 0x18 */
    int argCount;      /* 0x1c */
};

extern "C" {
extern const unsigned char lbl_8200579C[];
void fn_826959C8(Value_826C3D68 *);
Value_826C3D68 *fn_826957D0(FnCall_826C3D68 *, int);
Object_826C3D68 *fn_82696AD0(Value_826C3D68 *, Env_826C3D68 *);
CharObj_826C3D68 *fn_826BD868(Object_826C3D68 *);
ArrayObj_826C3D68 *fn_82696958(Value_826C3D68 *, Env_826C3D68 *);
void fn_826826A8(Stack_826C3D68 *);
void fn_82695DA0(Value_826C3D68 *, void *);
void fn_826828D8(Invocation_826C3D68 *);
void fn_826824B0(void *);
void fn_82683270(Stack_826C3D68 *, int);
void fn_82695FA0(Value_826C3D68 *, Value_826C3D68 *);
void fn_82696330(Value_826C3D68 *);
void fn_8267C498(CharObj_826C3D68 *);
}

static __forceinline void AddRef_826C3D68(RefBase_826C3D68 *obj)
{
    obj->refCount = (obj->refCount + 1) & 0x8fffffff;
}

static __forceinline int GetTopIndex_826C3D68(Env_826C3D68 *env)
{
    return (int)(env->stack.top - env->stack.base) + env->stack.page * 32 - 32;
}

struct Invocation_826C3D68 {
    const void *vtable;
    Value_826C3D68 *result;
    Object_826C3D68 *receiver;
    unsigned int fieldC;
    unsigned int field10;
    unsigned char flags;
    Env_826C3D68 *env;
    int argCount;
    int firstArgIndex;

    __forceinline Invocation_826C3D68(Value_826C3D68 *res, Object_826C3D68 *recv, Env_826C3D68 *e, int nArgs,
                                      int firstIdx)
        : vtable(lbl_8200579C), result(res), receiver(recv)
    {
        flags = 0;
        fieldC = 0;
        field10 = 0;
        env = e;
        argCount = nArgs;
        firstArgIndex = firstIdx;
    }

    __forceinline ~Invocation_826C3D68()
    {
        fn_826828D8(this);
    }
};

extern "C" void fn_826C3D68(FnCall_826C3D68 *call)
{
    Value_826C3D68 *retVal = call->result;
    RefBase_826C3D68 *refObj = 0;
    CharObj_826C3D68 *charObj = 0;
    Object_826C3D68 *target = 0;
    int pushed = 0;
    Value_826C3D68 result;

    fn_826959C8(retVal);
    retVal->type = 0;
    ArrayObj_826C3D68 *arrObj = 0;

    if (call->argCount >= 1) {
        target = fn_82696AD0(fn_826957D0(call, 0), call->env);
        if (target != 0) {
            int kind = target->vtable->getKind(target);
            if ((unsigned char)(kind >= 2 && kind <= 5)) {
                CharObj_826C3D68 *c = fn_826BD868(target);
                if (c != 0) {
                    c->refCount++;
                }
                charObj = c;
            } else {
                RefBase_826C3D68 *r = (RefBase_826C3D68 *)((char *)target - 0x10);
                if (r != 0) {
                    AddRef_826C3D68(r);
                }
                refObj = r;
            }
        }
    }

    if (call->argCount >= 2) {
        ArrayObj_826C3D68 *arr = fn_82696958(fn_826957D0(call, 1), call->env);
        if (arr != 0 && arr->asObj.vtable->getKind(&arr->asObj) == 7) {
            arrObj = arr;
            pushed = arr->size;
            AddRef_826C3D68((RefBase_826C3D68 *)arr);
            if (pushed > 0) {
                for (int i = pushed - 1; i >= 0; i--) {
                    Stack_826C3D68 *st = &call->env->stack;
                    void *elem = arr->elements[i];
                    st->top++;
                    if (st->top >= st->limit) {
                        fn_826826A8(st);
                    }
                    if (st->top != 0) {
                        fn_82695DA0(st->top, elem);
                    }
                }
            }
        }
    }

    result.type = 0;
    if (call->fn != 0) {
        Env_826C3D68 *env = call->env;
        Invocation_826C3D68 inv(&result, target, env, pushed, GetTopIndex_826C3D68(env));
        call->fn->vtable->invoke((Object_826C3D68 *)call->fn, &inv, call->closure, 0);
    } else {
        RefBase_826C3D68 *fn = call->fnObj != 0 ? (RefBase_826C3D68 *)(call->fnObj - 0x10) : 0;
        if (fn != 0) {
            AddRef_826C3D68(fn);
        }
        {
            Env_826C3D68 *env = call->env;
            Invocation_826C3D68 inv(&result, target, env, pushed, GetTopIndex_826C3D68(env));
            fn->vtable->invoke((Object_826C3D68 *)fn, &inv, 0, 0);
        }
        fn_826824B0(fn);
    }

    if (pushed > 0) {
        fn_82683270(&call->env->stack, pushed);
    }
    fn_82695FA0(call->result, &result);
    fn_82696330(&result);
    if (arrObj != 0) {
        fn_826824B0(arrObj);
    }
    if (charObj != 0) {
        fn_8267C498(charObj);
    }
    if (refObj != 0) {
        fn_826824B0(refObj);
    }
}
