typedef struct Value_82683398 {
    unsigned char type;
    char pad[7];
    double number;
} Value_82683398;

typedef struct Stack_82683398 {
    Value_82683398 *top, *base, *limit;
} Stack_82683398;

typedef struct Node_82683398 {
    int pad[2];
    int refs;
} Node_82683398;

typedef struct Ops_82683398 {
    void *pad[11];
    unsigned char (*get)(void *, void *, Node_82683398 **, Value_82683398 *);
} Ops_82683398;

typedef struct Object_82683398 {
    int pad[2];
    unsigned refs;
    int reserved;
    Ops_82683398 *ops;
} Object_82683398;

typedef struct Globals_82683398 {
    char pad[8];
    char strings[4];
    Node_82683398 *empty;
    char pad2[0x290];
    int root;
} Globals_82683398;

typedef struct Env_82683398 {
    char pad[8];
    Stack_82683398 stack;
    char pad2[0x64];
    Globals_82683398 *globals;
} Env_82683398;

typedef struct MovieOps_82683398 {
    void *pad[23];
    Env_82683398 *(*env)(void *);
} MovieOps_82683398;

typedef struct Movie_82683398 {
    char pad[0x68];
    MovieOps_82683398 **view;
} Movie_82683398;

extern void fn_82681D00(Movie_82683398 *, const Value_82683398 *, Value_82683398 *);
extern void fn_826826A8(Stack_82683398 *);
extern void fn_82695DA0(Value_82683398 *, const Value_82683398 *);
extern void fn_82696330(Value_82683398 *);
extern char *strchr(const char *, int);
extern void *memcpy(void *, const void *, unsigned);
extern Node_82683398 *fn_82694700(void *, const char *);
extern void fn_826944C8(Node_82683398 *);
extern int fn_82696958(Value_82683398 *, int);
extern void fn_826824B0(Object_82683398 *);
extern Object_82683398 *fn_826B32D0(Env_82683398 *, Object_82683398 *, Node_82683398 **, unsigned, int);
extern void fn_82273CD8(void *, int);
extern Value_82683398 *fn_826961B0(Value_82683398 *, Object_82683398 *);
extern void fn_82682D30(Movie_82683398 *, Env_82683398 *, Value_82683398 *, void *);
extern void fn_82683270(Stack_82683398 *, unsigned);

static __forceinline void retain(Object_82683398 *o)
{
    unsigned *pRefs = &o->refs;
    (*pRefs) = ((*pRefs) + 1) & 0x8fffffff;
}

static __forceinline void drop(Node_82683398 *node)
{
    if (!--node->refs)
        fn_826944C8(node);
}

static __forceinline Node_82683398 *intern(char *strings, const char *s)
{
    return fn_82694700(strings + 0x24c, s);
}

void fn_82683398(Movie_82683398 *self, void *out, const char *name, const Value_82683398 *args,
                 unsigned count)
{
    Env_82683398 *env = (*self->view)->env(self->view);
    Object_82683398 *result;
    Value_82683398 arg, value, member;
    Node_82683398 *simple, *last, *key;
    if (name) {
        if (count) {
            int i;

            for (i = count - 1; i > -1; --i) {

                Stack_82683398 *stack = &env->stack;
                arg.type = 0;
                fn_82681D00(self, &args[i], &arg);
                if (++stack->top >= stack->limit)
                    fn_826826A8(stack);
                if (stack->top)
                    fn_82695DA0(stack->top, &arg);
                fn_82696330(&arg);
            }
        }
        if (strchr(name, '.')) {
            Globals_82683398 **ctx = &env->globals;
            Object_82683398 *obj;

            Globals_82683398 *globals = *ctx;
            if (globals->root)
                retain((Object_82683398 *)globals->root);
            obj = (Object_82683398 *)globals->root;
            while (name) {
                const char *dot = strchr(name, '.');
                unsigned len;
                char part[256];

                Object_82683398 *next;
                if (!dot)
                    break;
                len = dot - name + 1;
                ++dot;
                if (len > sizeof(part))
                    len = sizeof(part);
                memcpy(part, name, len - 1);
                part[len - 1] = 0;
                name = dot;
                member.type = 0;
                key = intern((*ctx)->strings, part);
                ++key->refs;
                if (!obj->ops->get(&obj->ops, ctx, &key, &member)) {
                    fn_82273CD8(out, 0);
                    drop(key);
                    fn_82696330(&member);
                    fn_826824B0(obj);
                    return;
                }
                next = (Object_82683398 *)fn_82696958(&member, 0);
                /* Keep one reference for the next iteration and one until the key is released. */
                if ((int)next) {
                    retain(next);
                    retain(next);
                }
                fn_826824B0(obj);
                obj = next;
                drop(key);
                if (next)
                    fn_826824B0(next);
                fn_82696330(&member);
            }
            last = fn_82694700((char *)*ctx + 0x254, name);
            ++last->refs;
            result = fn_826B32D0(env, obj, &last, count, -1);
            drop(last);
            if (obj)
                fn_826824B0(obj);
        } else {
            char *strings;
            strings = (char *)env->globals + 0x254;
            simple = fn_82694700(strings, name);
            ++simple->refs;
            result = fn_826B32D0(env, (Object_82683398 *)env->globals->root, &simple, count, -1);
            drop(simple);
        }
        if (result) {
            fn_82682D30(self, env, fn_826961B0(&value, result), out);
            fn_82696330(&value);
        } else
            fn_82273CD8(out, 0);
        if (count)
            fn_82683270(&env->stack, count);
    } else {
        result = fn_826B32D0(env, (Object_82683398 *)env->globals->root, &env->globals->empty, 0, -1);
        fn_82682D30(self, env, fn_826961B0(&value, result), out);
        fn_82696330(&value);
    }
    if (result)
        fn_826824B0(result);
}
