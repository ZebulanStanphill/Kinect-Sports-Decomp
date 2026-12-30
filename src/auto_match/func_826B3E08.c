typedef struct Value_826B3E08 {
    unsigned char type;
    char data[15];
} Value_826B3E08;

typedef struct String_826B3E08 {
    const char *text; /* 0x0 */
    int pad4;
    int refs; /* 0x8 */
    int padc;
    unsigned int length; /* 0x10 */
} String_826B3E08;

typedef struct Object_826B3E08 Object_826B3E08;

typedef struct ObjectVtbl_826B3E08 {
    void *slots0[2];
    int (*GetKind)(Object_826B3E08 *self); /* 0x8 */
    void *slots1[1];
    unsigned char (*FindMember)(Object_826B3E08 *self, void *env, String_826B3E08 **name,
                                Value_826B3E08 *out); /* 0x10 */
    void *slots2[16];
    void *(*GetRoot)(Object_826B3E08 *self, int arg); /* 0x54 */
    void *slots3[37];
    void *(*GetMember)(Object_826B3E08 *self, String_826B3E08 **name, int first); /* 0xec */
} ObjectVtbl_826B3E08;

struct Object_826B3E08 {
    ObjectVtbl_826B3E08 *vtbl;
};

typedef struct State_826B3E08 {
    char pad0[8];
    String_826B3E08 *emptyString; /* 0x8 */
    char padc[0xbc];
    String_826B3E08 *thisName; /* 0xc8 */
    char padcc[0x38];
    char names[4]; /* 0x104 */
} State_826B3E08;

typedef struct Env_826B3E08 {
    char pad0[0x74];
    Object_826B3E08 *target; /* 0x74 */
    State_826B3E08 *state;   /* 0x78 */
    unsigned char version;   /* 0x7c */
} Env_826B3E08;

typedef struct Scope_826B3E08 {
    char *object;
    unsigned int flags;
} Scope_826B3E08;

typedef struct ScopeList_826B3E08 {
    Scope_826B3E08 *data;
    unsigned int count;
} ScopeList_826B3E08;

typedef struct PathArgs_826B3E08 {
    String_826B3E08 **path;     /* 0x0 */
    Value_826B3E08 *result;     /* 0x4 */
    ScopeList_826B3E08 *scopes; /* 0x8 */
    void **outObject;           /* 0xc */
    Value_826B3E08 *outValue;   /* 0x10 */
} PathArgs_826B3E08;

typedef struct Tokenizer_826B3E08 {
    const char *cur;
    const char *end;
    const char *seps;
    String_826B3E08 *name;
} Tokenizer_826B3E08;

typedef struct Lookup_826B3E08 {
    String_826B3E08 **name;
    Value_826B3E08 *out;
    ScopeList_826B3E08 *scopes;
    int a;
    int b;
    int c;
} Lookup_826B3E08;

extern const char *lbl_83155AA0[2];

extern void fn_826944C8(String_826B3E08 *s);
extern Object_826B3E08 *fn_82695370(Value_826B3E08 *v, Env_826B3E08 *env);
extern void fn_826959C8(Value_826B3E08 *v);
extern void fn_82695FA0(Value_826B3E08 *dst, Value_826B3E08 *src);
extern void fn_82696330(Value_826B3E08 *v);
extern void fn_82696480(Value_826B3E08 *dst, void *object);
extern unsigned int fn_82696610(Value_826B3E08 *v, Env_826B3E08 *env, Object_826B3E08 *object,
                                Value_826B3E08 *out);
extern Object_826B3E08 *fn_82696AD0(Value_826B3E08 *v, Env_826B3E08 *env);
extern unsigned char fn_826A18A8(void *names, String_826B3E08 **name, int caseSensitive);
extern unsigned char fn_826A8C78(Tokenizer_826B3E08 *tok, char *delim);
extern Value_826B3E08 *fn_826B3660(Value_826B3E08 *out, Env_826B3E08 *env, Value_826B3E08 *v);
extern unsigned char fn_826B3798(Env_826B3E08 *env, Lookup_826B3E08 *lookup);
extern void *fn_826BD868(Object_826B3E08 *object);

static __forceinline void ClearValue(Value_826B3E08 *v)
{
    fn_826959C8(v);
    v->type = 0;
}

static __forceinline void Release(String_826B3E08 *s)
{
    if (--s->refs == 0) {
        fn_826944C8(s);
    }
}

static __forceinline void AssignString(String_826B3E08 **dst, String_826B3E08 *src)
{
    src->refs++;
    Release(*dst);
    *dst = src;
}

static __forceinline void ResetOutputs(PathArgs_826B3E08 *args)
{
    Value_826B3E08 *value = args->outValue;

    if (value != 0) {
        ClearValue(value);
    }
    if (args->outObject != 0) {
        *args->outObject = 0;
    }
}

static __forceinline unsigned char IsNumberType(unsigned char type)
{
    return type == 3 || type == 4;
}

static __forceinline unsigned char IsFunctionType(unsigned char type)
{
    return type == 8 || type == 11;
}

static __forceinline unsigned char IsEmptyType(unsigned char type)
{
    return type == 0 || type == 10;
}

static __forceinline unsigned char IsSpriteKind(int kind)
{
    return kind >= 2 && kind <= 5;
}

static __forceinline unsigned char IsSpecialName(Env_826B3E08 *env, String_826B3E08 **name)
{
    return env->state->thisName == *name || fn_826A18A8(env->state->names, name, env->version > 6);
}

static __forceinline unsigned char IsWithScope(Scope_826B3E08 *scope)
{
    return (unsigned char)(scope->flags >> 31);
}

static __forceinline Object_826B3E08 *ScopeObject(Scope_826B3E08 *scope)
{
    if (IsWithScope(scope)) {
        return scope->object ? (Object_826B3E08 *)(scope->object + 0x10) : 0;
    }
    return scope->object ? (Object_826B3E08 *)(scope->object + 0x68) : 0;
}

int fn_826B3E08(Env_826B3E08 *env, PathArgs_826B3E08 *args, unsigned char strict, String_826B3E08 **outName)
{
    Value_826B3E08 target;
    Tokenizer_826B3E08 tok;
    char delim;
    char sep;
    const char *text;
    const char *seps;
    int length;
    unsigned char haveTarget;
    int first;
    Value_826B3E08 *outValue;

    if ((*args->path)->length == 0) {
        if (args->result != 0) {
            fn_82696480(args->result, env->target);
        }
        return 1;
    }

    target.type = 0;
    haveTarget = 0;
    seps = ":./";
    text = (*args->path)->text;
    length = (*args->path)->length;
    ResetOutputs(args);
    if (*text == '/') {
        fn_82696480(&target, env->target->vtbl->GetRoot(env->target, 0));
        haveTarget = 1;
        text++;
        length--;
        seps = lbl_83155AA0[0];
        if (args->outValue != 0) {
            fn_82695FA0(args->outValue, &target);
        }
    } else if (*text == '.') {
        seps = lbl_83155AA0[0];
    }

    tok.cur = text;
    tok.end = text + length;
    tok.seps = seps;
    tok.name = env->state->emptyString;
    delim = 0;
    first = 1;
    tok.name->refs++;
    while (fn_826A8C78(&tok, &delim)) {
        if (tok.name->length != 0) {
            Value_826B3E08 member;
            unsigned char found;

            if (outName != 0) {
                AssignString(outName, tok.name);
            }
            found = 0;
            member.type = 0;
            if (target.type == 7 || (!haveTarget && IsSpecialName(env, &tok.name))) {
                Object_826B3E08 *object;

                if (!haveTarget) {
                    if (args->scopes != 0 && args->scopes->count > 0) {
                        Object_826B3E08 *scope = ScopeObject(&args->scopes->data[args->scopes->count - 1]);

                        if (IsSpriteKind(scope->vtbl->GetKind(scope))) {
                            fn_82696480(&target, fn_826BD868(scope));
                        }
                    }
                    if (IsEmptyType(target.type)) {
                        fn_82696480(&target, env->target);
                    }
                    haveTarget = 1;
                }
                object = fn_82695370(&target, env);
                if (object != 0) {
                    void *member_object = object->vtbl->GetMember(object, &tok.name, first);

                    if (member_object != 0) {
                        fn_82696480(&member, member_object);
                        found = 1;
                    }
                }
            }
            if (!found) {
                if (!haveTarget) {
                    Lookup_826B3E08 lookup;

                    lookup.name = &tok.name;
                    lookup.out = &member;
                    lookup.scopes = args->scopes;
                    lookup.a = 0;
                    lookup.b = 0;
                    lookup.c = 0;
                    found = fn_826B3798(env, &lookup);
                } else {
                    if (IsNumberType(target.type) || target.type == 2 || target.type == 5) {
                        Value_826B3E08 converted;

                        fn_82695FA0(&target, fn_826B3660(&converted, env, &target));
                        fn_82696330(&converted);
                    }
                    if (target.type == 6 || target.type == 7 || IsFunctionType(target.type)) {
                        Object_826B3E08 *object = fn_82696AD0(&target, env);

                        if (object == 0) {
                            goto lookedUp;
                        }
                        found = object->vtbl->FindMember(object, env, &tok.name, &member);
                        if (found) {
                            goto lookedUp;
                        }
                    }
                    ClearValue(&member);
                    found = 0;
                }
            }
        lookedUp:
            if (args->outValue != 0) {
                fn_82695FA0(args->outValue, &target);
            }
            if ((strict && member.type != 7) || !found) {
                ClearValue(&target);
                haveTarget = 0;
                if (fn_826A8C78(&tok, &delim)) {
                    ResetOutputs(args);
                    if (outName != 0) {
                        AssignString(outName, env->state->emptyString);
                    }
                }
                fn_82696330(&member);
                break;
            }
            if (member.type == 9) {
                fn_82696610(&member, env, fn_82696AD0(&target, env), &target);
            } else {
                fn_82695FA0(&target, &member);
            }
            haveTarget = found;
            fn_82696330(&member);
        }
        sep = delim;
        if (seps == lbl_83155AA0[0]) {
            if (sep == ':') {
                seps = ":./";
                tok.seps = seps;
                goto checkObject;
            }
        } else if (sep == '.') {
        checkObject:
            if (args->outObject != 0 && target.type == 7) {
                *args->outObject = fn_82695370(&target, env);
            }
        }
        if (sep == '/') {
            tok.seps = lbl_83155AA0[0];
            seps = lbl_83155AA0[0];
        }
        first = 0;
    }

    if (args->outObject != 0 && target.type == 7) {
        *args->outObject = fn_82695370(&target, env);
    }
    outValue = args->outValue;
    if (outValue != 0) {
        unsigned int type = outValue->type;

        if (type != 6 && type != 7 && !IsFunctionType(type)) {
            ClearValue(outValue);
        }
    }
    if (!haveTarget) {
        Release(tok.name);
        fn_82696330(&target);
        return 0;
    }
    if (args->result != 0) {
        fn_82695FA0(args->result, &target);
    }
    Release(tok.name);
    fn_82696330(&target);
    return 1;
}
