typedef struct Resources_82722B00 Resources_82722B00;
typedef struct Access_82722B00 Access_82722B00;
typedef struct Owner_82722B00 Owner_82722B00;

struct Resources_82722B00 {
    struct {
        void *pad[3];
        void *(*get)(Resources_82722B00 *, int);
    } *vt;
};

struct Access_82722B00 {
    struct {
        Resources_82722B00 *(*getResources)(Access_82722B00 *);
    } *vt;
};

typedef struct Source_82722B00 {
    char pad[8];
    Access_82722B00 access;
} Source_82722B00;

typedef struct State_82722B00 {
    char pad[0x68];
    unsigned short flags;
} State_82722B00;

typedef struct Context_82722B00 {
    char pad[0x114];
    State_82722B00 *state;
} Context_82722B00;

struct Owner_82722B00 {
    struct {
        char pad[0x40];
        Source_82722B00 *(*getSource)(Owner_82722B00 *);
    } *vt;

    char pad4[0x9c - 4];

    struct {
        char pad[0x50];
        unsigned short flags;
    } *settings;

    Context_82722B00 *context;
    char padA4[0xc8 - 0xa4];
    unsigned char flags;
};

extern State_82722B00 *fn_8279A690(Context_82722B00 *context);
extern void fn_82722928(State_82722B00 *state, void *resource);
extern void fn_82722980(State_82722B00 *state, void *resource);
extern void fn_8267C4F0(void *resource);

static __forceinline void *GetResource(Owner_82722B00 *self, int id)
{
    Access_82722B00 *access = &self->vt->getSource(self)->access;
    Resources_82722B00 *resources = access->vt->getResources(access);
    return resources->vt->get(resources, id);
}

State_82722B00 *fn_82722B00(Owner_82722B00 *self)
{
    State_82722B00 *state = self->context->state;
    if (!state) {
        void *first, *second;
        state = fn_8279A690(self->context);
        if ((unsigned char)(self->settings->flags >> 3) & 1)
            state->flags |= 1;
        if ((unsigned char)(self->settings->flags >> 5) & 1)
            state->flags |= 2;
        first = GetResource(self, 0x18);
        fn_82722928(state, first);
        second = GetResource(self, 0x19);
        fn_82722980(state, second);
        if (self->flags & 1)
            state->flags |= 4;
        else
            state->flags &= ~4;
        if (second)
            fn_8267C4F0(second);
        if (first)
            fn_8267C4F0(first);
    }
    return state;
}
