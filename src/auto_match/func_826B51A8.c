typedef struct Value_826B51A8 {
    unsigned char type;
    char data[15];
} Value_826B51A8;

typedef struct Object_826B51A8 {
    const char *text;
    int pad4;
    int refs;
    int padc;
    void *target;
} Object_826B51A8;

typedef struct Stack_826B51A8 {
    Value_826B51A8 *top;
    Value_826B51A8 *limit;
} Stack_826B51A8;

typedef struct State_826B51A8 {
    char pad0[8];
    Stack_826B51A8 stack;
    char pad10[0x64];
    void *target;
    char pad78[4];
    unsigned char targetType;
    char pad7d[0x49];
    unsigned char flags;
} State_826B51A8;

typedef struct Action_826B51A8 {
    State_826B51A8 *state;
    void *defaultTarget;
    char pad8[0x18];
    void *scope;
    char log[0x10];
    unsigned char mode;
    unsigned char pad35;
    unsigned char flags;
} Action_826B51A8;

extern void fn_82681838(Value_826B51A8 *, Object_826B51A8 **);
extern void fn_826827F8(Stack_826B51A8 *);
extern void fn_826944C8(Object_826B51A8 *);
extern void *fn_82695370(Value_826B51A8 *, State_826B51A8 *);
extern Value_826B51A8 *fn_82695DA0(Value_826B51A8 *, const Value_826B51A8 *);
extern void fn_82696330(Value_826B51A8 *);
extern Object_826B51A8 **fn_82696D38(Object_826B51A8 **, const Value_826B51A8 *, State_826B51A8 *, int, int);
extern Object_826B51A8 **fn_82697210(Object_826B51A8 **, const Value_826B51A8 *, State_826B51A8 *);
extern Object_826B51A8 **fn_82697248(Object_826B51A8 **, const Value_826B51A8 *, State_826B51A8 *,
                                     unsigned char);
extern unsigned char fn_8269A418(void *);
extern void fn_826ABE30(void *, const char *, ...);
extern void fn_826B44A0(State_826B51A8 *, Object_826B51A8 **, Value_826B51A8 *, void *, void **, int, int);

static __forceinline void Release(Object_826B51A8 *object)
{
    if (--object->refs == 0)
        fn_826944C8(object);
}

void fn_826B51A8(Action_826B51A8 *self)
{
    void *target = 0;
    Object_826B51A8 *name;
    Object_826B51A8 *displayName;
    Object_826B51A8 *converted;
    Object_826B51A8 *resolved;
    Value_826B51A8 value;
    Value_826B51A8 result;
    void *movie;
    State_826B51A8 *state;
    Stack_826B51A8 *stack;
    unsigned char flags;

    fn_82695DA0(&value, self->state->stack.top);
    if (value.type != 5 && value.type != 7) {
        fn_82681838(&value, fn_82697248(&converted, &value, self->state, self->mode));
        Release(converted);
    }
    if (value.type == 5) {
        int empty;

        fn_82696D38(&resolved, &value, self->state, -1, 0);
        empty = resolved->target == 0;
        Release(resolved);
        if ((unsigned char)empty) {
            movie = self->defaultTarget;
            target = movie;
            goto checkTarget;
        } else {
            void *scope = self->scope;
            result.type = 0;
            fn_82696D38(&name, self->state->stack.top, self->state, -1, 0);
            fn_826B44A0(self->state, &name, &result, scope, &target, 0, 0);
            Release(name);
            fn_82696330(&result);
        }
    } else if (value.type == 7) {
        State_826B51A8 *script = self->state;
        Value_826B51A8 *top = script->stack.top;
        movie = fn_82695370(top, script);
        target = movie;
        goto checkTarget;
    }

    movie = target;
checkTarget:
    if (movie == 0) {
        if ((self->flags & 0x80) != 0) {
            fn_82697210(&displayName, &value, self->state);
            fn_826ABE30(self->log, "Error: SetTarget2(tellTarget) with invalid target '%s'.\n",
                        displayName->text);
            Release(displayName);
        }
        state = self->state;
        movie = self->defaultTarget;
        flags = state->flags | 0x40;
    } else {
        state = self->state;
        flags = state->flags & ~0x40;
    }
    state->target = movie;
    state->flags = flags;
    state->targetType = fn_8269A418(movie);

    stack = &self->state->stack;
    fn_82696330(stack->top);
    if (--stack->top < stack->limit)
        fn_826827F8(stack);
    fn_82696330(&value);
}
