struct GASStringNode_826AEC60 {
    char pad00[8];
    unsigned int refCount;
};

struct GASValue_826AEC60 {
    unsigned char type;
    char pad01[3];

    union {
        unsigned char bVal;
        GASStringNode_826AEC60 *pString;
    };

    union {
        double dVal;
        int iVal;
    };

    __forceinline GASValue_826AEC60()
    {
        type = 0;
    }

    __forceinline GASValue_826AEC60(const GASValue_826AEC60 &o);
    __forceinline ~GASValue_826AEC60();
};

struct GASStack_826AEC60 {
    GASValue_826AEC60 *cur;
    GASValue_826AEC60 *begin;
    GASValue_826AEC60 *end;
    GASValue_826AEC60 *last;
    GASValue_826AEC60 **pages;
    unsigned int pageCount;

    __forceinline int GetTopIndex() const
    {
        return (int)(cur - begin) + (int)(pageCount << 5) - 32;
    }

    __forceinline GASValue_826AEC60 *At(unsigned int idx) const
    {
        unsigned int p = pageCount - 1u;
        unsigned int maxIdx = (p << 5) + (unsigned int)(cur - begin);
        GASValue_826AEC60 *res = 0;
        if (idx <= maxIdx)
            res = &pages[idx >> 5][idx & 31];
        return res;
    }
};

struct GlobalContext_826AEC60 {
    char pad00[0x254];
    char stringMgr[4];
};

struct GASEnvironment_826AEC60 {
    char pad00[8];
    GASStack_826AEC60 stack;
    char pad20[0x78 - 0x20];
    GlobalContext_826AEC60 *gc;
};

extern "C" {
void fn_826826A8(GASStack_826AEC60 *stack);
void fn_82683270(GASStack_826AEC60 *stack, int count);
void fn_826944C8(GASStringNode_826AEC60 *node);
GASStringNode_826AEC60 *fn_82694700(void *mgr, const char *s);
GASStringNode_826AEC60 *fn_82694738(void *mgr, const unsigned short *ws);
void fn_82695DA0(GASValue_826AEC60 *dst, const GASValue_826AEC60 *src);
void fn_82695FA0(GASValue_826AEC60 *dst, const GASValue_826AEC60 *src);
void fn_82696330(GASValue_826AEC60 *val);
void fn_826ADE60(GASEnvironment_826AEC60 *env, const char *fmt, ...);
unsigned char fn_826AEA50(void *self, void *p2, void *p3, GASEnvironment_826AEC60 *env, int nArgs, int topIdx,
                          const char *name);
}

__forceinline GASValue_826AEC60::GASValue_826AEC60(const GASValue_826AEC60 &o)
{
    fn_82695DA0(this, &o);
}

__forceinline GASValue_826AEC60::~GASValue_826AEC60()
{
    fn_82696330(this);
}

static __forceinline GASValue_826AEC60 *PushSlot(GASStack_826AEC60 *stack)
{
    stack->cur++;
    if (stack->cur >= stack->end)
        fn_826826A8(stack);
    return stack->cur;
}

static __forceinline void PushDouble(GASStack_826AEC60 *stack, char *&args)
{
    GASValue_826AEC60 *slot;
    double d;
    args = (char *)(((unsigned int)args + 7u) & ~7u) + 8;
    d = *(double *)(args - 8);
    slot = PushSlot(stack);
    if (slot != 0) {
        slot->dVal = d;
        slot->type = 3;
    }
}

static __forceinline void PushStringNode(GASStack_826AEC60 *stack, GASStringNode_826AEC60 *node)
{
    GASValue_826AEC60 *slot;
    node->refCount++;
    slot = PushSlot(stack);
    if (slot != 0) {
        slot->pString = node;
        slot->type = 5;
        node->refCount++;
    }
    if (--node->refCount == 0)
        fn_826944C8(node);
}

extern "C" unsigned char fn_826AEC60(void *self, void *p2, void *p3, GASEnvironment_826AEC60 *env,
                                     const char *pFmt, char *args, const char *pName)
{
    int nArgs = 0;
    unsigned char res;

    if (pFmt != 0) {
        GASStack_826AEC60 *stack = &env->stack;
        const char *p = pFmt;
        int startTop = stack->GetTopIndex();
        char c = *p++;

        while (c != 0) {
            if (c == '%') {
                c = *p++;
                if (c == 'd') {
                    GASValue_826AEC60 *slot;
                    int *pVal;
                    args = (char *)(((unsigned int)args + 7u) & ~7u) + 8;
                    pVal = (int *)(args - 4);
                    slot = PushSlot(stack);
                    if (slot != 0) {
                        int val = *pVal;
                        slot->type = 4;
                        slot->iVal = val;
                    }
                } else if (c == 'u') {
                    GASValue_826AEC60 tmp;
                    GASValue_826AEC60 *slot = PushSlot(stack);
                    if (slot != 0)
                        fn_82695DA0(slot, &tmp);
                } else if (c == 'n') {
                    GASValue_826AEC60 *slot = PushSlot(stack);
                    if (slot != 0)
                        slot->type = 1;
                } else if (c == 'b') {
                    GASValue_826AEC60 *slot;
                    int raw;
                    unsigned char bv;
                    args = (char *)(((unsigned int)args + 7u) & ~7u) + 8;
                    raw = *(int *)(args - 4);
                    bv = (raw != 0);
                    slot = PushSlot(stack);
                    if (slot != 0) {
                        slot->bVal = bv;
                        slot->type = 2;
                    }
                } else if (c == 'f') {
                    PushDouble(stack, args);
                } else if (c == 'h') {
                    c = *p++;
                    if (c == 'f') {
                        PushDouble(stack, args);
                    } else {
                        fn_826ADE60(env, "Error: InvokeParsed('%s','%s') - invalid format '%%h%c'\n", pName,
                                    pFmt, c);
                    }
                } else if (c == 's') {
                    const char *s;
                    GASStringNode_826AEC60 *node;
                    args = (char *)(((unsigned int)args + 7u) & ~7u) + 8;
                    s = *(const char **)(args - 4);
                    node = fn_82694700(env->gc->stringMgr, s);
                    PushStringNode(stack, node);
                } else if (c == 'l') {
                    c = *p++;
                    if (c == 's') {
                        const unsigned short *ws;
                        GASStringNode_826AEC60 *node;
                        args = (char *)(((unsigned int)args + 7u) & ~7u) + 8;
                        ws = *(const unsigned short **)(args - 4);
                        node = fn_82694738(env->gc->stringMgr, ws);
                        PushStringNode(stack, node);
                    } else {
                        fn_826ADE60(env, "Error: InvokeParsed('%s','%s') - invalid format '%%l%c'\n", pName,
                                    pFmt, c);
                    }
                } else {
                    fn_826ADE60(env, "Error: InvokeParsed('%s','%s') - invalid format '%%%c'\n", pName, pFmt,
                                c);
                }
            } else {
                fn_826ADE60(env, "Error: InvokeParsed('%s','%s') - invalid char '%c'\n", pName, pFmt, c);
            }

            while ((c = *p) != 0 && (c == ' ' || c == '\t' || c == ','))
                ++p;
            c = *p++;
        }

        nArgs = stack->GetTopIndex() - startTop;
        {
            int half = nArgs >> 1;
            int i;
            for (i = 0; i < half; ++i) {
                unsigned int idxLo = (unsigned int)(startTop + 1 + i);
                int hi = startTop + nArgs - i;
                GASValue_826AEC60 *pHi = stack->At((unsigned int)hi);
                GASValue_826AEC60 *pLo = stack->At(idxLo);
                {
                    GASValue_826AEC60 tmp(*pLo);
                    fn_82695FA0(pLo, pHi);
                    fn_82695FA0(pHi, &tmp);
                }
            }
        }
    }

    res = fn_826AEA50(self, p2, p3, env, nArgs, env->stack.GetTopIndex(), pName);
    fn_82683270(&env->stack, nArgs);
    return res;
}
