typedef struct Name_8271F610 {
    int a;
    int b;
    int refcount; /* 0x08 */
} Name_8271F610;

typedef struct Elem_8271F610 {
    unsigned char type;  /* 0x00 */
    Name_8271F610 *name; /* 0x04 */
    int number;          /* 0x08 */
    int w;
} Elem_8271F610;

typedef struct Stack_8271F610 {
    Elem_8271F610 *cur;  /* 0x00 */
    Elem_8271F610 *base; /* 0x04 */
    Elem_8271F610 *end;  /* 0x08 */
    int pad[2];          /* 0x0c */
    int count;           /* 0x14 */
} Stack_8271F610;

typedef struct Env_8271F610 Env_8271F610;
typedef struct Object_8271F610 Object_8271F610;

typedef struct ObjectVt_8271F610 {
    void *pad0[11];
    unsigned char (*GetMember)(Object_8271F610 *self, Env_8271F610 *env, void *name,
                               Elem_8271F610 *out); /* 0x2c */
} ObjectVt_8271F610;

struct Object_8271F610 {
    ObjectVt_8271F610 *vt; /* 0x00 */
};

typedef struct Global_8271F610 {
    char pad0[0x10];
    Object_8271F610 object; /* 0x10 */
} Global_8271F610;

typedef struct Ctx_8271F610 {
    char pad0[0x5c];
    char focusName[4]; /* 0x5c */
    char pad60[0x254 - 0x60];
    char names[0x4c];        /* 0x254 */
    Global_8271F610 *global; /* 0x2a0 */
} Ctx_8271F610;

struct Env_8271F610 {
    Ctx_8271F610 *ctx; /* 0x00 */
};

typedef struct Obj_8271F610 {
    char pad0[8];
    Stack_8271F610 stack; /* 0x08 */
    char pad1[0x58];
    Env_8271F610 env; /* 0x78 */
} Obj_8271F610;

extern void fn_82681728(Name_8271F610 **out, void *table, const char *name);
extern void fn_826826A8(Stack_8271F610 *s);
extern void fn_82683270(Stack_8271F610 *s, int count);
extern void fn_826944C8(Name_8271F610 *n);
extern Elem_8271F610 *fn_82695520(Elem_8271F610 *dst, void *character);
extern void fn_82695DA0(Elem_8271F610 *dst, const Elem_8271F610 *src);
extern void fn_82696330(Elem_8271F610 *value);
extern char *fn_82696958(Elem_8271F610 *value, Obj_8271F610 *self);
extern void fn_82720748(Obj_8271F610 *o, void *target, Name_8271F610 **name, int a, int b);

static __forceinline Elem_8271F610 *Push_8271F610(Stack_8271F610 *s)
{
    Elem_8271F610 *cur = s->cur + 1;

    s->cur = cur;
    if (cur >= s->end) {
        fn_826826A8(s);
    }
    return s->cur;
}

static __forceinline void PushCharacter_8271F610(Obj_8271F610 *self, void *character)
{
    Elem_8271F610 *cur;

    if (character != 0) {
        Elem_8271F610 argument;
        Elem_8271F610 *pushed = fn_82695520(&argument, character);

        cur = Push_8271F610(&self->stack);
        if (cur != 0) {
            fn_82695DA0(cur, pushed);
        }
        fn_82696330(&argument);
    } else {
        cur = Push_8271F610(&self->stack);
        if (cur != 0) {
            cur->type = 1;
        }
    }
}

void fn_8271F610(Obj_8271F610 *self, void *oldFocus, void *newFocus)
{
    Elem_8271F610 listener;
    Name_8271F610 *event;
    char *object;
    void *target;
    int idx;
    Global_8271F610 *global;

    target = 0;
    listener.type = 0;
    global = self->env.ctx->global;
    if (global->object.vt->GetMember(&global->object, &self->env, self->env.ctx->focusName, &listener)) {
        object = fn_82696958(&listener, self);
        target = object != 0 ? object + 0x10 : 0;
        if (target != 0) {
            PushCharacter_8271F610(self, newFocus);
            PushCharacter_8271F610(self, oldFocus);
            {
                Stack_8271F610 *s = &self->stack;

                idx = (int)(s->cur - s->base) + s->count * 32 - 32;
            }
            fn_82681728(&event, self->env.ctx->names, "onSetFocus");
            fn_82720748(self, target, &event, 2, idx);
            {
                Name_8271F610 *n = event;
                if (--n->refcount == 0) {
                    fn_826944C8(n);
                }
            }
            fn_82683270(&self->stack, 2);
        }
    }
    fn_82696330(&listener);
}
