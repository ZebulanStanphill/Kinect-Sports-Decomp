// Builds the six states of an event's state machine as reference-counted objects (the count
// block of each sits in front of the object), hands them to the machine and starts it. Two of
// the states are given the shared sounds resolved from the event's description.
struct RefCount_82337020 {
    char *vtable; /* 0x00 */
    long uses;    /* 0x04 */
    long weaks;   /* 0x08 */
};

struct State_82337020 {
    char *vtable; /* 0x00 */
    char pad04[0x10];
    float delay; /* 0x14 */
};

struct Block_82337020 {
    RefCount_82337020 count; /* 0x00 */
    State_82337020 state;    /* 0x0c */
};

struct SharedPtr_82337020 {
    void *ptr;              /* 0x00 */
    RefCount_82337020 *rep; /* 0x04 */
};

struct Delegate_82337020 {
    void (*function)(void); /* 0x00 */
    void *object;           /* 0x04 */
    int unused08[2];
};

struct Description_82337020 {
    char pad00[0x30];
    unsigned int startSound; /* 0x30 */
    unsigned int endSound;   /* 0x34 */
};

struct Owner_82337020 {
    char pad000[0x8c0];
    void *model; /* 0x8c0 */
};

struct Self_82337020 {
    char pad000[0x14];
    Owner_82337020 *owner; /* 0x014 */
    char pad018[0xf8];
    void *machine;  /* 0x110 */
    void *context;  /* 0x114 */
    void *listener; /* 0x118 */
    char pad11c[0x84];
    Description_82337020 *description; /* 0x1a0 */
};

extern "C" {
void *fn_8265C9E0(unsigned int size);
void fn_822315A0(RefCount_82337020 *rep);
void *fn_8251F720(unsigned int *name, int flags);
void fn_8251FA58(void *resource);
SharedPtr_82337020 *fn_822C1CA8(SharedPtr_82337020 *out, Delegate_82337020 *delegate, void *model,
                                void *resource);
void fn_823F2E20(SharedPtr_82337020 *dst, const SharedPtr_82337020 *src);
SharedPtr_82337020 *fn_82365BD8(SharedPtr_82337020 *self, const SharedPtr_82337020 *src);
void fn_82341008(State_82337020 *self, void *context, Self_82337020 *owner, int kind);
Block_82337020 *fn_82339488(void *memory, void *context, Self_82337020 *owner, SharedPtr_82337020 *sound,
                            int *kind);
void fn_82344C28(State_82337020 *self, void *context, Self_82337020 *owner, SharedPtr_82337020 *sound);
void fn_82349DE8(State_82337020 *self, void *context, Self_82337020 *owner, int kind);
void fn_82342EC0(State_82337020 *self, void *context, Self_82337020 *owner, SharedPtr_82337020 *sound);
Block_82337020 *fn_82339548(void *memory, void *context, Self_82337020 *owner, SharedPtr_82337020 *start,
                            SharedPtr_82337020 *end);
void fn_822C64E0(void *machine, SharedPtr_82337020 *state);
void fn_822AF138(void *machine, int start);
void fn_822B8560(void);
// The count blocks of the four states built here have one vtable in the game (the linker folded
// the identical ones); each use builds its address again, so each has a name of its own here.
extern char IdleCountVtable_82337020[];
extern char PlayCountVtable_82337020[];
extern char WaitCountVtable_82337020[];
extern char FinishCountVtable_82337020[];
extern char lbl_821B0CA0[];
extern char lbl_821B1880[];
}

static __forceinline void *operator new(unsigned int size, void *place)
{
    return place;
}

static __forceinline void LoadSound(SharedPtr_82337020 *sound, SharedPtr_82337020 *loaded, unsigned int *name,
                                    void *listener, void *model)
{
    if (*name != 0) {
        void *resource = fn_8251F720(name, 0);
        Delegate_82337020 delegate;

        delegate.function = fn_822B8560;
        delegate.object = listener;
        {
            Delegate_82337020 copy = delegate;

            fn_823F2E20(sound, fn_822C1CA8(loaded, &copy, model, resource));
        }
        if (loaded->rep != 0) {
            fn_822315A0(loaded->rep);
        }
        if (resource != 0) {
            fn_8251FA58(resource);
        }
    }
}

static __forceinline void SetState(SharedPtr_82337020 *pointer, Block_82337020 *block)
{
    pointer->rep = &block->count;
    pointer->ptr = &block->state;
}

static __forceinline SharedPtr_82337020 *Convert(const SharedPtr_82337020 *source)
{
    SharedPtr_82337020 base;

    return fn_82365BD8(&base, source);
}

static __forceinline void Add(Self_82337020 *self, SharedPtr_82337020 *state)
{
    void *machine = self->machine;
    SharedPtr_82337020 base;

    fn_822C64E0(machine, fn_82365BD8(&base, state));
}

static __forceinline void Release(Block_82337020 *block)
{
    if (block != 0) {
        fn_822315A0(&block->count);
    }
}

extern "C" void fn_82337020(Self_82337020 *self)
{
    void *listener = self->listener;
    void *model = self->owner->model;
    SharedPtr_82337020 loadedStart;
    SharedPtr_82337020 loadedEnd;
    Block_82337020 *block;
    State_82337020 *state;
    void *context;
    void *memory;

    SharedPtr_82337020 startSound;
    startSound.rep = 0;
    startSound.ptr = 0;
    LoadSound(&startSound, &loadedStart, &self->description->startSound, listener, model);
    SharedPtr_82337020 endSound;
    endSound.rep = 0;
    endSound.ptr = 0;
    LoadSound(&endSound, &loadedEnd, &self->description->endSound, listener, model);

    Block_82337020 *idleBlock;
    context = self->context;
    block = (Block_82337020 *)fn_8265C9E0(0x1c);
    if (block != 0) {
        block->count.uses = 1;
        block->count.weaks = 1;
        block->count.vtable = IdleCountVtable_82337020;
        state = new (&block->state) State_82337020;
        if (state != 0) {
            fn_82341008(state, context, self, 1);
            state->vtable = lbl_821B0CA0;
        }
        idleBlock = block;
    } else {
        idleBlock = 0;
    }
    SharedPtr_82337020 idle;
    SetState(&idle, idleBlock);

    Block_82337020 *introBlock;
    context = self->context;
    {
        int kind = 7;

        memory = fn_8265C9E0(0x20);
        if (memory != 0) {
            introBlock = fn_82339488(memory, context, self, &startSound, &kind);
        } else {
            introBlock = 0;
        }
    }
    SharedPtr_82337020 intro;
    SetState(&intro, introBlock);

    Block_82337020 *playBlock;
    context = self->context;
    block = (Block_82337020 *)fn_8265C9E0(0x2c);
    if (block != 0) {
        block->count.uses = 1;
        block->count.weaks = 1;
        block->count.vtable = PlayCountVtable_82337020;
        state = new (&block->state) State_82337020;
        if (state != 0) {
            fn_82344C28(state, context, self, Convert(&startSound));
        }
        playBlock = block;
    } else {
        playBlock = 0;
    }
    SharedPtr_82337020 play;
    SetState(&play, playBlock);

    Block_82337020 *waitBlock;
    context = self->context;
    block = (Block_82337020 *)fn_8265C9E0(0x24);
    if (block != 0) {
        block->count.uses = 1;
        block->count.weaks = 1;
        block->count.vtable = WaitCountVtable_82337020;
        state = new (&block->state) State_82337020;
        if (state != 0) {
            fn_82349DE8(state, context, self, 3);
            state->vtable = lbl_821B1880;
            state->delay = 22.5f;
        }
        waitBlock = block;
    } else {
        waitBlock = 0;
    }
    SharedPtr_82337020 wait;
    SetState(&wait, waitBlock);

    Block_82337020 *finishBlock;
    context = self->context;
    block = (Block_82337020 *)fn_8265C9E0(0x24);
    if (block != 0) {
        block->count.uses = 1;
        block->count.weaks = 1;
        block->count.vtable = FinishCountVtable_82337020;
        state = new (&block->state) State_82337020;
        if (state != 0) {
            fn_82342EC0(state, context, self, Convert(&startSound));
        }
        finishBlock = block;
    } else {
        finishBlock = 0;
    }
    SharedPtr_82337020 finish;
    SetState(&finish, finishBlock);

    Block_82337020 *outroBlock;
    context = self->context;
    memory = fn_8265C9E0(0x20);
    if (memory != 0) {
        outroBlock = fn_82339548(memory, context, self, &startSound, &endSound);
    } else {
        outroBlock = 0;
    }
    SharedPtr_82337020 outro;
    SetState(&outro, outroBlock);

    Add(self, &idle);
    Add(self, &intro);
    Add(self, &play);
    Add(self, &wait);
    Add(self, &finish);
    Add(self, &outro);
    fn_822AF138(self->machine, 1);
    Release(outroBlock);
    Release(finishBlock);
    Release(waitBlock);
    Release(playBlock);
    Release(introBlock);
    Release(idleBlock);
    if (endSound.rep != 0) {
        fn_822315A0(endSound.rep);
    }
    if (startSound.rep != 0) {
        fn_822315A0(startSound.rep);
    }
}
