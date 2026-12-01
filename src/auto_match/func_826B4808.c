typedef struct StringNode_826B4808 {
    const char *text;   /* 0x00 */
    int unk04;          /* 0x04 */
    int refCount;       /* 0x08 */
    unsigned int flags; /* 0x0C */
} StringNode_826B4808;

typedef struct Value_826B4808 {
    unsigned char type; /* 0x00 */
    char pad1[0xF];
} Value_826B4808;

typedef struct Environment_826B4808 {
    char pad0[8];
    int refCount; /* 0x08 */
} Environment_826B4808;

typedef struct Lookup_826B4808 {
    StringNode_826B4808 **name; /* 0x00 */
    Value_826B4808 *value;      /* 0x04 */
    int arg;                    /* 0x08 */
    int unk0C;                  /* 0x0C */
    Value_826B4808 *target;     /* 0x10 */
    int unk14;                  /* 0x14 */
} Lookup_826B4808;

typedef struct Path_826B4808 {
    int data[6];
} Path_826B4808;

typedef struct State_826B4808 {
    char pad0[0xB00];
    unsigned int flags; /* 0xB00 */
} State_826B4808;

typedef struct StateSource_826B4808 StateSource_826B4808;

typedef struct StateSourceVtbl_826B4808 {
    void *slots[16];
    State_826B4808 *(*GetState)(StateSource_826B4808 *self); /* 0x40 */
} StateSourceVtbl_826B4808;

struct StateSource_826B4808 {
    StateSourceVtbl_826B4808 *vtbl;
};

typedef struct Holder_826B4808 {
    char pad0[8];
    Environment_826B4808 *environment; /* 0x08 */
} Holder_826B4808;

typedef struct Movie_826B4808 Movie_826B4808;

typedef struct MovieVtbl_826B4808 {
    void *slot0;
    unsigned char (*IsVerbose)(Movie_826B4808 *self); /* 0x04 */
} MovieVtbl_826B4808;

struct Movie_826B4808 {
    MovieVtbl_826B4808 *vtbl; /* 0x00 */
    char pad4[0x70];
    StateSource_826B4808 *stateSource; /* 0x74 */
    Holder_826B4808 *holder;           /* 0x78 */
};

typedef struct Target_826B4808 Target_826B4808;

typedef struct TargetVtbl_826B4808 {
    void *slots[3];
    void (*SetMember)(Target_826B4808 *self, Movie_826B4808 *movie, Environment_826B4808 **environment,
                      int path, unsigned char *flag); /* 0x0C */
} TargetVtbl_826B4808;

struct Target_826B4808 {
    TargetVtbl_826B4808 *vtbl;
};

extern int fn_82695DA0(Path_826B4808 *out, int path);
extern void fn_82697210(StringNode_826B4808 **out, int path, Movie_826B4808 *movie);
extern void fn_82696330(void *value);
extern void fn_826A9138(Movie_826B4808 *self, const char *format, ...);
extern void fn_826944C8(void *node);
extern unsigned char fn_826A73F8(StringNode_826B4808 **name);
extern void fn_826B3E08(Movie_826B4808 *self, Lookup_826B4808 *lookup, int flags,
                        Environment_826B4808 **environment);
extern Target_826B4808 *fn_82696AD0(Value_826B4808 *value, Movie_826B4808 *movie);
extern void fn_826ADE60(Movie_826B4808 *self, const char *format, ...);
extern void fn_826B1B88(Movie_826B4808 *self, StringNode_826B4808 **name, int path, int arg);

static __forceinline void Release(void *object, int *refCount)
{
    if (--*refCount == 0) {
        fn_826944C8(object);
    }
}

static __forceinline unsigned char IsUnset(Value_826B4808 *value)
{
    return value->type == 0 || value->type == 10;
}

int fn_826B4808(Movie_826B4808 *self, StringNode_826B4808 **name, int path, int arg, unsigned char logErrors)
{
    StringNode_826B4808 *pathText;

    if ((unsigned char)((self->stateSource->vtbl->GetState(self->stateSource)->flags >> 2) & 1)) {
        Path_826B4808 temp;

        fn_82697210(&pathText, fn_82695DA0(&temp, path), self);
        fn_82696330(&temp);
        fn_826A9138(self, "-------------- %s = %s\n", (*name)->text, pathText->text);
        Release(pathText, &pathText->refCount);
    }
    if ((unsigned char)(((*name)->flags >> 25) & 1) || !fn_826A73F8(name)) {
        fn_826B1B88(self, name, path, arg);
        return 1;
    }
    {
        Environment_826B4808 *environment;
        Value_826B4808 target;
        Value_826B4808 value;
        Lookup_826B4808 lookup;

        lookup.name = name;
        target.type = 0;
        lookup.value = &value;
        lookup.arg = arg;
        environment = self->holder->environment;
        environment->refCount++;
        lookup.unk0C = 0;
        lookup.target = &target;
        lookup.unk14 = 0;
        value.type = 0;
        fn_826B3E08(self, &lookup, 0, &environment);
        if (!IsUnset(&target)) {
            Target_826B4808 *object = fn_82696AD0(&target, self);

            if (object != 0) {
                unsigned char flag = 0;

                object->vtbl->SetMember(object, self, &environment, path, &flag);
                fn_82696330(&value);
                Release(environment, &environment->refCount);
                fn_82696330(&target);
                return 1;
            }
        } else if (logErrors && self->vtbl->IsVerbose(self)) {
            fn_826ADE60(self, "Error: SetVariable failed: can't resolve the path \"%s\"\n", (*name)->text);
        }
        fn_82696330(&value);
        Release(environment, &environment->refCount);
        fn_82696330(&target);
        return 0;
    }
}
