typedef union GASValData_8269FE48 {
    double num;
    int intVal;
} GASValData_8269FE48;

struct GASValue_8269FE48 {
    unsigned char type;
    unsigned char pad[7];
    GASValData_8269FE48 data;

    __forceinline GASValue_8269FE48()
    {
        type = 0;
    }

    __forceinline GASValue_8269FE48(int v)
    {
        type = 4;
        data.intVal = v;
    }

    __forceinline ~GASValue_8269FE48();
    __forceinline void Assign(const GASValue_8269FE48 &rhs);
};

struct GASStringNode_8269FE48 {
    const char *pData;
    int pad4;
    unsigned int refCount;
    int pad0c;
    unsigned int size;
};

struct GASString_8269FE48 {
    GASStringNode_8269FE48 *pNode;

    __forceinline ~GASString_8269FE48();
};

struct GASFunctionObject_8269FE48 {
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
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual int GetNumArgs();
};

struct GASFunctionRef_8269FE48 {
    GASFunctionObject_8269FE48 *func;
    void *localFrame;
    unsigned char flags;

    __forceinline ~GASFunctionRef_8269FE48();
};

struct GASStack_8269FE48 {
    GASValue_8269FE48 *top;       /* +0x00 (env+0x08) */
    GASValue_8269FE48 *pageStart; /* +0x04 (env+0x0c) */
    GASValue_8269FE48 *pageEnd;   /* +0x08 (env+0x10) */
    char pad0c[0x08];
    unsigned int numPages; /* +0x14 (env+0x1c) */

    __forceinline void Push(const GASValue_8269FE48 &v);

    __forceinline int GetTopIndex() const
    {
        return (int)(top - pageStart) + (int)(numPages * 32) - 32;
    }
};

struct GASStringContext_8269FE48 {
    char pad0[0x2a4];
    unsigned char version;
};

struct RefCount_8269FE48 {
    void *vtable;
    int refCount;
};

struct GASEnv_8269FE48 {
    char pad0[0x08];
    GASStack_8269FE48 stack;
    char pad20[0x74 - 0x20];
    RefCount_8269FE48 *target;      /* 0x74 */
    GASStringContext_8269FE48 *psc; /* 0x78 */
};

struct MovieRoot_8269FE48 {
    char pad0[0x9e0];
    void *keyMgr;
};

struct GASObjectIface_8269FE48 {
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
    virtual unsigned char GetMemberRaw(GASStringContext_8269FE48 **psc, const GASString_8269FE48 *name,
                                       GASValue_8269FE48 *val);
};

struct NameHolder_8269FE48 {
    char pad0[0x0c];
    GASStringNode_8269FE48 *name;
};

struct GFxASCharacter_8269FE48 {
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
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual GASEnv_8269FE48 *GetASEnvironment();

    int refCount;
    char pad08[0x68 - 0x08];
    GASObjectIface_8269FE48 asObj; /* 0x68 */
    char pad6c[0x80 - 0x6c];
    NameHolder_8269FE48 *nameHolder; /* 0x80 */
};

struct EventId_8269FE48 {
    unsigned int id;
    unsigned int wcharCode;
    unsigned short keyCode;
    unsigned char asciiCode;
    signed char rollOverCnt;
    unsigned char mouseIndex;
};

extern "C" {
void fn_8267C498(void *obj);
void fn_826824B0(void *obj);
void fn_826826A8(GASStack_8269FE48 *stack);
void fn_82683270(GASStack_8269FE48 *stack, unsigned int count);
void fn_826944C8(GASStringNode_8269FE48 *node);
void fn_82695DA0(GASValue_8269FE48 *dst, const GASValue_8269FE48 *src);
void fn_82695FA0(GASValue_8269FE48 *dst, const GASValue_8269FE48 *src);
void fn_82696330(GASValue_8269FE48 *val);
void fn_82696610(GASValue_8269FE48 *val, GASEnv_8269FE48 *env, GASObjectIface_8269FE48 *obj,
                 GASValue_8269FE48 *out);
GASFunctionRef_8269FE48 *fn_82696B20(GASFunctionRef_8269FE48 *out, GASValue_8269FE48 *val,
                                     GASEnv_8269FE48 *env);
unsigned char fn_8269EA50(GFxASCharacter_8269FE48 *self, EventId_8269FE48 *ev);
void fn_8269EAF0(GFxASCharacter_8269FE48 *self, GASEnv_8269FE48 *env, EventId_8269FE48 *ev);
NameHolder_8269FE48 *fn_8269F500(GFxASCharacter_8269FE48 *self);
MovieRoot_8269FE48 *fn_826A7398(GASEnv_8269FE48 *env);
void fn_826A76D0(GASString_8269FE48 *out, EventId_8269FE48 *ev, GASStringContext_8269FE48 **psc);
unsigned char fn_826A8710(GASEnv_8269FE48 *env);
void fn_826A9138(GASEnv_8269FE48 *env, const char *fmt, ...);
void fn_826AEA50(GASValue_8269FE48 *method, int unused, GASObjectIface_8269FE48 *obj, GASEnv_8269FE48 *env,
                 unsigned int nArgs, int topIndex, const char *name);
void fn_8270ED80(void *keyMgr, unsigned short keyCode, unsigned char asciiCode, unsigned int wcharCode);
}

__forceinline GASValue_8269FE48::~GASValue_8269FE48()
{
    fn_82696330(this);
}

__forceinline void GASValue_8269FE48::Assign(const GASValue_8269FE48 &rhs)
{
    fn_82695FA0(this, &rhs);
}

__forceinline GASString_8269FE48::~GASString_8269FE48()
{
    GASStringNode_8269FE48 *node = pNode;
    if (--node->refCount == 0) {
        fn_826944C8(node);
    }
}

__forceinline GASFunctionRef_8269FE48::~GASFunctionRef_8269FE48()
{
    if (!(flags & 2) && func != 0) {
        fn_826824B0(func);
    }
    func = 0;
    if (!(flags & 1) && localFrame != 0) {
        fn_826824B0(localFrame);
    }
    localFrame = 0;
}

__forceinline void GASStack_8269FE48::Push(const GASValue_8269FE48 &v)
{
    top++;
    if (top >= pageEnd) {
        fn_826826A8(this);
    }
    if (top != 0) {
        fn_82695DA0(top, &v);
    }
}

template <class T> struct GPtr_8269FE48 {
    T *ptr;

    __forceinline GPtr_8269FE48(T *p) : ptr(p)
    {
        if (p != 0) {
            p->refCount++;
        }
    }

    __forceinline ~GPtr_8269FE48()
    {
        if (ptr != 0) {
            fn_8267C498(ptr);
        }
    }
};

static __forceinline GASFunctionRef_8269FE48 ToFunction(GASValue_8269FE48 &v, GASEnv_8269FE48 *env)
{
    GASFunctionRef_8269FE48 ref;
    fn_82696B20(&ref, &v, env);
    return ref;
}

static __forceinline const char *GetTargetName(GFxASCharacter_8269FE48 *self)
{
    NameHolder_8269FE48 *h = self->nameHolder;
    if ((int)h == 0) {
        h = fn_8269F500(self);
    }
    return h->name->pData;
}

extern "C" bool fn_8269FE48(GFxASCharacter_8269FE48 *self, EventId_8269FE48 *ev)
{
    GPtr_8269FE48<GFxASCharacter_8269FE48> selfRef(self);
    GASEnv_8269FE48 *env = self->GetASEnvironment();
    GPtr_8269FE48<RefCount_8269FE48> targetRef(env->target);

    if (ev->id == 0x40 || ev->id == 0x80) {
        MovieRoot_8269FE48 *root = fn_826A7398(env);
        if (root != 0) {
            fn_8270ED80(root->keyMgr, ev->keyCode, ev->asciiCode, ev->wcharCode);
        }
    }

    GASValue_8269FE48 method;
    int handled = 0;

    if (fn_8269EA50(self, ev) && ev->mouseIndex == 0) {
        fn_8269EAF0(self, env, ev);
        handled = 1;
    }

    GASString_8269FE48 evName;
    fn_826A76D0(&evName, ev, &env->psc);
    if (evName.pNode->size > 0) {
        if (self->asObj.GetMemberRaw(&env->psc, &evName, &method)) {
            if (method.type == 9) {
                GASValue_8269FE48 propVal;
                fn_82696610(&method, env, &self->asObj, &propVal);
                method.Assign(propVal);
            }
            if (method.type != 1) {
                if (env->psc->version == 1) {
                    unsigned int nArgs = 0;
                    bool doCall = true;
                    if (ev->mouseIndex != 0) {
                        GASFunctionRef_8269FE48 func;
                        fn_82696B20(&func, &method, env);
                        if (func.func != 0) {
                            if (func.func->GetNumArgs() < 2) {
                                doCall = false;
                            }
                        }
                    }
                    if (doCall) {
                        handled++;
                        if (fn_826A8710(env)) {
                            const char *tname = GetTargetName(self);
                            GASFunctionRef_8269FE48 func;
                            fn_826A9138(env, "\n!!! ExecuteEvent started '%s' = %p for %s\n",
                                        evName.pNode->pData, fn_82696B20(&func, &method, env)->func, tname);
                        }
                        if (ev->id == 0x2000 || ev->id == 0x4000 || ev->id == 0x8000 || ev->id == 0x10000) {
                            env->stack.Push(GASValue_8269FE48((int)ev->mouseIndex));
                            nArgs = 1;
                        }
                        if (ev->rollOverCnt >= 0 || nArgs != 0) {
                            env->stack.Push(GASValue_8269FE48((int)ev->rollOverCnt));
                            nArgs++;
                        }
                        fn_826AEA50(&method, 0, &self->asObj, env, nArgs, env->stack.GetTopIndex(),
                                    evName.pNode->pData);
                        if (nArgs != 0) {
                            fn_82683270(&env->stack, nArgs);
                        }
                        if (fn_826A8710(env)) {
                            const char *tname = GetTargetName(self);
                            GASFunctionRef_8269FE48 func;
                            fn_826A9138(env, "!!! ExecuteEvent finished '%s' = %p for %s\n\n",
                                        evName.pNode->pData, fn_82696B20(&func, &method, env)->func, tname);
                        }
                    }
                } else if (ev->mouseIndex == 0) {
                    handled++;
                    if (fn_826A8710(env)) {
                        const char *tname = GetTargetName(self);
                        GASFunctionRef_8269FE48 func;
                        fn_826A9138(env, "\n!!! ExecuteEvent started '%s' = %p for %s\n", evName.pNode->pData,
                                    fn_82696B20(&func, &method, env)->func, tname);
                    }
                    fn_826AEA50(&method, 0, &self->asObj, env, 0, env->stack.GetTopIndex() + 1, 0);
                    if (fn_826A8710(env)) {
                        const char *tname = GetTargetName(self);
                        GASFunctionRef_8269FE48 func;
                        fn_826A9138(env, "!!! ExecuteEvent finished '%s' = %p for %s\n\n",
                                    evName.pNode->pData, fn_82696B20(&func, &method, env)->func, tname);
                    }
                }
            }
        }
    }
    return handled != 0;
}
