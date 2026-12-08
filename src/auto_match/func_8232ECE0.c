typedef struct Listener_8232ECE0 Listener_8232ECE0;

typedef struct MemberCall_8232ECE0 {
    void *function; /* 0x0 */
    int adjust;     /* 0x4 */
} MemberCall_8232ECE0;

typedef struct Bound_8232ECE0 {
    MemberCall_8232ECE0 call;  /* 0x00 */
    Listener_8232ECE0 *object; /* 0x08 */
    int pad;
    unsigned __int64 unused; /* 0x10 */
} Bound_8232ECE0;

typedef struct Callback_8232ECE0 {
    unsigned int manager; /* 0x00 */
    int pad;
    Bound_8232ECE0 functor; /* 0x08 */
} Callback_8232ECE0;

typedef struct Owner_8232ECE0 {
    char pad0[0x3c];
    void *dispatcher; /* 0x3c */
} Owner_8232ECE0;

typedef struct Subscription_8232ECE0 {
    int a; /* 0x0 */
    int b; /* 0x4 */
    int c; /* 0x8 */
    char pad0c[0x1c];
} Subscription_8232ECE0;

struct Listener_8232ECE0 {
    void *vtable;                       /* 0x00 */
    int kind;                           /* 0x04 */
    Owner_8232ECE0 *owner;              /* 0x08 */
    int id;                             /* 0x0c */
    int enabled;                        /* 0x10 */
    int state;                          /* 0x14 */
    int count;                          /* 0x18 */
    int active;                         /* 0x1c */
    Subscription_8232ECE0 subscription; /* 0x20 */
    int context;                        /* 0x48 */
};

extern char lbl_821B0908[];
extern char lbl_831DAA68[];
extern void fn_8232F7B8(void);
extern unsigned char fn_82D7E470(Bound_8232ECE0 *functor);
extern Callback_8232ECE0 *fn_823B3808(Callback_8232ECE0 *self, Callback_8232ECE0 *source);
extern void fn_822C9BF8(void *dispatcher, Subscription_8232ECE0 *subscription, Callback_8232ECE0 *callback);
extern void fn_822DBD60(Callback_8232ECE0 *callback);

Listener_8232ECE0 *fn_8232ECE0(Listener_8232ECE0 *self, int id, Owner_8232ECE0 *owner, int context)
{
    MemberCall_8232ECE0 call;
    Bound_8232ECE0 bound;
    Bound_8232ECE0 copy;
    Callback_8232ECE0 callback;
    Callback_8232ECE0 argument;
    unsigned char stored;

    self->vtable = lbl_821B0908;
    self->kind = 3;
    self->owner = owner;
    self->id = id;
    self->enabled = 1;
    self->state = 0;
    self->count = 0;
    self->active = 1;
    self->subscription.a = 0;
    self->subscription.b = 0;
    self->subscription.c = 0;
    self->context = context;
    call.function = (void *)fn_8232F7B8;
    call.adjust = 0;
    bound.call = call;
    bound.object = self;
    copy = bound;
    stored = 1;
    if (fn_82D7E470(&copy) == 0) {
        callback.functor = copy;
    } else {
        stored = 0;
    }
    if (stored != 0) {
        callback.manager = (unsigned int)lbl_831DAA68 | 1;
    } else {
        callback.manager = 0;
    }
    fn_822C9BF8(self->owner->dispatcher, &self->subscription, fn_823B3808(&argument, &callback));
    fn_822DBD60(&callback);
    return self;
}
