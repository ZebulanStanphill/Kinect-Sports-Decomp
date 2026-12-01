typedef struct StringNode_826AA010 {
    const char *text;
    void *manager;
    int refCount;
} StringNode_826AA010;

typedef struct Character_826AA010 Character_826AA010;

typedef struct Vtable_826AA010 {
    void *reserved[71];
    unsigned char (*findIndex)(Character_826AA010 *, const char *, int *, int);
} Vtable_826AA010;

struct Character_826AA010 {
    const Vtable_826AA010 *vtable;
};

typedef struct Environment_826AA010 {
    char pad00[0x74];
    Character_826AA010 *target;
} Environment_826AA010;

typedef struct Value_826AA010 {
    unsigned char type;
} Value_826AA010;

extern void fn_82696D38(StringNode_826AA010 **, const Value_826AA010 *, Environment_826AA010 *, int, int);
extern unsigned int fn_82693A98(StringNode_826AA010 **);
extern unsigned int fn_82693B08(StringNode_826AA010 **, int);
extern StringNode_826AA010 **fn_826949A8(StringNode_826AA010 **, StringNode_826AA010 **, int, int);
extern Character_826AA010 *fn_826A98D8(Environment_826AA010 *, StringNode_826AA010 **, unsigned int);
extern void fn_826944C8(StringNode_826AA010 *);
extern double fn_826972E0(const Value_826AA010 *, Environment_826AA010 *);

static __forceinline void Release(StringNode_826AA010 *node)
{
    if (--node->refCount == 0)
        fn_826944C8(node);
}

unsigned char fn_826AA010(void *self, Environment_826AA010 *environment, const Value_826AA010 *value,
                          Character_826AA010 **owner, int *index)
{
    unsigned char type = value->type;
    Character_826AA010 *target = environment->target;
    unsigned char success = 0;

    if (type == 5) {
        StringNode_826AA010 *name;
        int length;
        int i;
        fn_82696D38(&name, value, environment, -1, 0);
        length = fn_82693A98(&name);
        for (i = 0; i < length; ++i) {
            if (fn_82693B08(&name, i) == ':') {
                StringNode_826AA010 *path;
                fn_826949A8(&path, &name, 0, i);
                target = fn_826A98D8(environment, &path, 0);
                if (target != 0) {
                    if (i < length) {
                        StringNode_826AA010 *suffix;
                        StringNode_826AA010 *newName = *fn_826949A8(&suffix, &name, i + 1, length + 1);
                        ++newName->refCount;
                        Release(name);
                        name = newName;
                        Release(suffix);
                        Release(path);
                        break;
                    }
                    target = 0;
                }
                Release(path);
            }
        }
        if (target != 0 && target->vtable->findIndex(target, name->text, index, 1))
            success = 1;
        Release(name);
    } else if (type != 6) {
        unsigned char numeric = type == 3 || type == 4;
        if (numeric) {
            *index = (int)(fn_826972E0(value, environment) - 1.0);
            success = 1;
        }
    }
    if (success && owner != 0)
        *owner = target;
    return success;
}
