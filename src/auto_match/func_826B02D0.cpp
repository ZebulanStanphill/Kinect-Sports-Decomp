struct Value_826B02D0 {
    unsigned char type;
    char pad1[15];
};

struct StringMgr_826B02D0 {
    char pad0[0x130];
    int protoStr; /* 0x130 */
};

struct Context_826B02D0 {
    StringMgr_826B02D0 *strMgr; /* 0x00 */
};

struct Obj_826B02D0;

struct ObjBase_826B02D0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual unsigned char GetMember(Context_826B02D0 *ctx, void *name, Value_826B02D0 *out); /* 0x2c */
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void SetInterfaces(Context_826B02D0 *ctx, int countOrIdx, Obj_826B02D0 *iface); /* 0x44 */
};

struct Obj_826B02D0 {
    char pad0[0x10];
    ObjBase_826B02D0 base; /* 0x10 */
};

extern "C" void fn_826824B0(Obj_826B02D0 *obj);

struct FuncRef_826B02D0 {
    Obj_826B02D0 *func;   /* 0x00 */
    Obj_826B02D0 *target; /* 0x04 */
    unsigned char flags;  /* 0x08 */
    char pad9[3];

    __forceinline ~FuncRef_826B02D0()
    {
        if ((flags & 2) == 0 && func != 0)
            fn_826824B0(func);
        func = 0;
        if ((flags & 1) == 0 && target != 0)
            fn_826824B0(target);
        target = 0;
    }
};

struct Stack_826B02D0 {
    Value_826B02D0 *top;       /* 0x00 (env+0x08) */
    Value_826B02D0 *pageStart; /* 0x04 (env+0x0c) */
    Value_826B02D0 *pageEnd;   /* 0x08 (env+0x10) */
    Value_826B02D0 *prevTop;   /* 0x0c (env+0x14) */
    Value_826B02D0 **pages;    /* 0x10 (env+0x18) */
    unsigned int numPages;     /* 0x14 (env+0x1c) */
};

struct Env_826B02D0 {
    char pad0[0x8];
    Stack_826B02D0 stack; /* 0x08 */
    char pad20[0x78 - 0x20];
    Context_826B02D0 ctx; /* 0x78 */
};

struct ActionExec_826B02D0 {
    Env_826B02D0 *env; /* 0x00 */
    char pad4[0x24 - 0x4];
    char logger[0x12];     /* 0x24 */
    unsigned char flags36; /* 0x36 */
};

extern "C" {
void fn_82695DA0(Value_826B02D0 *dst, Value_826B02D0 *src);
int fn_82697610(Value_826B02D0 *val, Env_826B02D0 *env);
void fn_82683270(Stack_826B02D0 *stk, unsigned int count);
void fn_82696330(Value_826B02D0 *val);
void fn_82696B20(FuncRef_826B02D0 *out, Value_826B02D0 *val, Env_826B02D0 *env);
Obj_826B02D0 *fn_82696958(Value_826B02D0 *val, Env_826B02D0 *env);
void fn_826ABE30(void *logger, const char *fmt, ...);
}

static __forceinline bool IsFunction(const Value_826B02D0 *v)
{
    return v->type == 8 || v->type == 11;
}

static __forceinline Value_826B02D0 *StackTop(Env_826B02D0 *env, unsigned int idx)
{
    Value_826B02D0 *res = 0;
    unsigned int total =
        (unsigned int)(env->stack.top - env->stack.pageStart) + (env->stack.numPages - 1) * 32;
    if (idx <= total) {
        unsigned int pos = total - idx;
        res = &env->stack.pages[pos >> 5][pos & 31];
    }
    return res;
}

extern "C" void fn_826B02D0(ActionExec_826B02D0 *self)
{
    Value_826B02D0 ctorVal;
    Env_826B02D0 *env;
    Value_826B02D0 *countVal;
    int numIfaces;
    Stack_826B02D0 *stk;

    fn_82695DA0(&ctorVal, self->env->stack.top);
    env = self->env;
    countVal = env->stack.top > env->stack.pageStart ? env->stack.top - 1 : env->stack.prevTop;
    numIfaces = fn_82697610(countVal, env);

    stk = &self->env->stack;
    if (stk->top - 2 < stk->pageStart) {
        fn_82683270(stk, 2);
    } else {
        fn_82696330(stk->top);
        stk->top--;
        fn_82696330(stk->top);
        stk->top--;
    }

    if (IsFunction(&ctorVal)) {
        FuncRef_826B02D0 ctor;
        fn_82696B20(&ctor, &ctorVal, self->env);
        if (ctor.func != 0) {
            Value_826B02D0 protoVal;
            protoVal.type = 0;
            if (ctor.func->base.GetMember(&self->env->ctx, &self->env->ctx.strMgr->protoStr, &protoVal)) {
                Obj_826B02D0 *protoObj = fn_82696958(&protoVal, self->env);
                if (protoObj != 0) {
                    ObjBase_826B02D0 *protoBase = &protoObj->base;
                    int i;
                    protoBase->SetInterfaces(&self->env->ctx, numIfaces, 0);
                    for (i = 0; i < numIfaces; i++) {
                        Value_826B02D0 *elem = StackTop(self->env, (unsigned int)i);
                        if (IsFunction(elem)) {
                            FuncRef_826B02D0 iface;
                            fn_82696B20(&iface, elem, self->env);
                            if (iface.func != 0) {
                                protoBase->SetInterfaces(&self->env->ctx, i, iface.func);
                            }
                        }
                    }
                }
            } else if ((self->flags36 & 0x80) != 0) {
                fn_826ABE30(self->logger, "Error: The constructor function in 'implements' should have "
                                          "'prototype'.\n");
            }
            fn_82696330(&protoVal);
        }
    } else if ((self->flags36 & 0x80) != 0) {
        fn_826ABE30(self->logger, "Error: The parameter of 'implements' should be a function.\n");
    }

    fn_82683270(&self->env->stack, (unsigned int)numIfaces);
    fn_82696330(&ctorVal);
}
