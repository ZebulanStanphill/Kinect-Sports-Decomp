struct StringNode_826B1788 {
    const char *text; /* 0x00 */
    void *lower;      /* 0x04 */
    int refCount;     /* 0x08 */
    unsigned int unk0c;
    unsigned int size; /* 0x10 */
};

extern "C" void fn_826944C8(StringNode_826B1788 *node);
extern "C" void fn_82694D70(StringNode_826B1788 *node);
extern "C" int fn_826F5C10(const char *str, char **endPtr, unsigned char caseSensitive);

struct String_826B1788 {
    StringNode_826B1788 *node;

    String_826B1788(StringNode_826B1788 *n) : node(n) { node->refCount++; }

    ~String_826B1788()
    {
        StringNode_826B1788 *n = node;
        if (--n->refCount == 0) {
            fn_826944C8(n);
        }
    }
};

struct Value_826B1788;
extern "C" void fn_82696330(Value_826B1788 *val);

struct Value_826B1788 {
    unsigned char type;
    unsigned char pad01[15];

    Value_826B1788() : type(0) {}
    ~Value_826B1788() { fn_82696330(this); }
};

struct Context_826B1788 {
    unsigned char pad00[0x08];
    StringNode_826B1788 *emptyNode; /* 0x08 */
    unsigned char pad0c[0xe8];
    StringNode_826B1788 *builtinA; /* 0xf4 */
    unsigned int unkF8;
    StringNode_826B1788 *builtinC; /* 0xfc */
    StringNode_826B1788 *builtinB; /* 0x100 */
    unsigned char pad104[0x19c];
    unsigned char *globalObj; /* 0x2a0 */
};

struct TargetVtable_826B1788 {
    void *slots[20];
    unsigned int (*getProp)(void *self, int propId); /* 0x50 */
};

struct ObjBase_826B1788 {
    virtual void pad00() = 0;
    virtual void pad04() = 0;
    virtual void pad08() = 0;
    virtual void pad0c() = 0;
    virtual void pad10() = 0;
    virtual void pad14() = 0;
    virtual void pad18() = 0;
    virtual void pad1c() = 0;
    virtual void pad20() = 0;
    virtual void pad24() = 0;
    virtual void pad28() = 0;
    virtual unsigned char DeleteMember(Context_826B1788 **ctx, String_826B1788 *name,
                                       Value_826B1788 *val) = 0; /* 0x2c */
};

struct ScopeEntry_826B1788 {
    unsigned char *obj; /* 0x00 */
    unsigned int isObj : 1;
    unsigned int padFlags : 31;
};

struct ScopeStack_826B1788 {
    ScopeEntry_826B1788 *data; /* 0x00 */
    int size;                  /* 0x04 */
};

struct FindParams_826B1788 {
    String_826B1788 *name;      /* 0x00 */
    Value_826B1788 *value;      /* 0x04 */
    ScopeStack_826B1788 *stack; /* 0x08 */
    unsigned int unk0c;         /* 0x0c */
    unsigned int unk10;         /* 0x10 */
    unsigned int flags;         /* 0x14 */
};

struct Env_826B1788 {
    unsigned char pad00[0x74];
    unsigned char *target; /* 0x74 */
    Context_826B1788 *ctx; /* 0x78 */
    unsigned char version; /* 0x7c */
};

extern "C" unsigned char fn_826AE0C0(Env_826B1788 *env, FindParams_826B1788 *params);
extern "C" unsigned char fn_826A8AA8(Context_826B1788 **ctx, String_826B1788 *name,
                                     String_826B1788 *path, String_826B1788 *member);
extern "C" unsigned char *fn_826A98D8(Env_826B1788 *env, String_826B1788 *path, int flags);
extern "C" unsigned int fn_826B0F90(Env_826B1788 *env, String_826B1788 *name);

extern "C" unsigned char fn_826B1788(Env_826B1788 *self, String_826B1788 *name,
                                     ScopeStack_826B1788 *stack)
{
    if (name->node->size == 0) {
        return 0;
    }

    String_826B1788 path(self->ctx->emptyNode);
    String_826B1788 member(self->ctx->emptyNode);
    Value_826B1788 val;

    FindParams_826B1788 params;
    params.name = name;
    params.value = &val;
    params.stack = stack;
    params.unk0c = 0;
    params.unk10 = 0;
    params.flags = 4;

    if (fn_826AE0C0(self, &params)) {
        return 1;
    }

    if (fn_826A8AA8(&self->ctx, name, &path, &member)) {
        unsigned char *obj = fn_826A98D8(self, &path, 4);
        if (obj == 0) {
            return 0;
        }
        ObjBase_826B1788 *base = (ObjBase_826B1788 *)(obj + 0x68);
        return base->DeleteMember(&self->ctx, &member, &val);
    }

    if (stack != 0) {
        for (int i = stack->size - 1; i >= 0; i--) {
            ScopeEntry_826B1788 *entry = &stack->data[i];
            ObjBase_826B1788 *base;
            if ((unsigned char)entry->isObj) {
                base = entry->obj != 0 ? (ObjBase_826B1788 *)(entry->obj + 0x10) : 0;
            } else {
                base = entry->obj != 0 ? (ObjBase_826B1788 *)(entry->obj + 0x68) : 0;
            }
            if (base != 0 && base->DeleteMember(&self->ctx, name, &val)) {
                return 1;
            }
        }
    }

    if (fn_826B0F90(self, name)) {
        return 1;
    }

    if (self->target != 0) {
        if (((ObjBase_826B1788 *)(self->target + 0x68))->DeleteMember(&self->ctx, name, &val)) {
            return 1;
        }
    }

    if (self->version > 6) {
        Context_826B1788 *ctx = self->ctx;
        StringNode_826B1788 *n = name->node;
        if (ctx->builtinA == n || ctx->builtinB == n || ctx->builtinC == n) {
            return 1;
        }
    } else {
        if (name->node->lower == 0) {
            fn_82694D70(name->node);
        }
        Context_826B1788 *ctx = self->ctx;
        StringNode_826B1788 *n = name->node;
        void *lower = n->lower;
        if (ctx->builtinA->lower == lower || ctx->builtinB->lower == lower ||
            ctx->builtinC->lower == lower) {
            return 1;
        }
    }

    if (name->node->text[0] == '_') {
        char *endPtr = 0;
        int propId = fn_826F5C10(name->node->text, &endPtr, (unsigned char)(self->version > 6));
        if (propId != -1 && *endPtr == '\0') {
            TargetVtable_826B1788 **target = (TargetVtable_826B1788 **)self->target;
            if ((*target)->getProp(target, propId) != 0) {
                return 1;
            }
        }
    }

    unsigned char *globalObj = (self->ctx)->globalObj;
    if (globalObj != 0) {
        ObjBase_826B1788 *base = (ObjBase_826B1788 *)(globalObj + 0x10);
        if (base->DeleteMember(&self->ctx, name, &val)) {
            return 1;
        }
    }

    return 0;
}
