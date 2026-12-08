typedef struct String_823A4B00 {
    char storage[0x1c];
} String_823A4B00;

typedef struct ServeBallInPlay_823A4B00 ServeBallInPlay_823A4B00;

typedef struct State_823A4B00 {
    void *vt;
    int id;
    ServeBallInPlay_823A4B00 *owner;
} State_823A4B00;

typedef struct TimedState_823A4B00 {
    State_823A4B00 base;
    float time; /* 0x0C */
} TimedState_823A4B00;

typedef struct PairState_823A4B00 {
    State_823A4B00 base;
    int first;  /* 0x0C */
    int second; /* 0x10 */
} PairState_823A4B00;

typedef struct RefCount_823A4B00 {
    void *vt;
    int uses;
    int weaks;
} RefCount_823A4B00;

typedef struct StateBlock_823A4B00 {
    RefCount_823A4B00 rep;
    State_823A4B00 state;
} StateBlock_823A4B00;

typedef struct TimedStateBlock_823A4B00 {
    RefCount_823A4B00 rep;
    TimedState_823A4B00 state;
} TimedStateBlock_823A4B00;

typedef struct PairStateBlock_823A4B00 {
    RefCount_823A4B00 rep;
    PairState_823A4B00 state;
} PairStateBlock_823A4B00;

typedef struct StatePtr_823A4B00 {
    State_823A4B00 *px;
    RefCount_823A4B00 *rep;
} StatePtr_823A4B00;

typedef struct StateMachine_823A4B00 StateMachine_823A4B00;

typedef struct StateMachineVt_823A4B00 {
    void *dtor;
    void (*addState)(StateMachine_823A4B00 *self, StatePtr_823A4B00 *state);
} StateMachineVt_823A4B00;

struct StateMachine_823A4B00 {
    StateMachineVt_823A4B00 *vt;
    char pad4[0x40];
};

struct ServeBallInPlay_823A4B00 {
    State_823A4B00 base;
    StateMachine_823A4B00 machine; /* 0x0C */
    int fields[5];                 /* 0x50 */
};

extern char lbl_821B5484[];
extern char lbl_821AD588[];
extern char lbl_821AC5E0[];
extern char lbl_821B54D4[];
extern char lbl_821B5444[];
extern char lbl_821B5380[];

extern String_823A4B00 *fn_82230110(String_823A4B00 *self, const char *text);
extern void fn_82230300(String_823A4B00 *self, int built, unsigned int size);
extern void fn_823A5558(StateMachine_823A4B00 *self, String_823A4B00 *name);
extern void *fn_8265C9E0(unsigned int size);

ServeBallInPlay_823A4B00 *fn_823A4B00(ServeBallInPlay_823A4B00 *self, ServeBallInPlay_823A4B00 *owner)
{
    String_823A4B00 name;
    StatePtr_823A4B00 ptr;
    StateBlock_823A4B00 *block;
    TimedStateBlock_823A4B00 *timed;
    PairStateBlock_823A4B00 *pair;
    State_823A4B00 *state;

    self->base.owner = owner;
    self->base.id = 5;
    self->base.vt = lbl_821B5484;
    fn_82230110(&name, "ServeBallInPlay sub-state machine");
    fn_823A5558(&self->machine, &name);
    fn_82230300(&name, 1, 0);
    self->fields[0] = 0;
    self->fields[1] = 0;
    self->fields[2] = 0;
    self->fields[3] = 0;
    self->fields[4] = 0;

    block = fn_8265C9E0(sizeof(StateBlock_823A4B00));
    if (block != 0) {
        block->rep.uses = 1;
        block->rep.weaks = 1;
        block->rep.vt = lbl_821AD588;
        state = &block->state;
        if (state != 0) {
            state->owner = self;
            state->id = 4;
            state->vt = lbl_821AC5E0;
        }
    } else {
        block = 0;
    }
    ptr.rep = &block->rep;
    ptr.px = &block->state;
    self->machine.vt->addState(&self->machine, &ptr);

    block = fn_8265C9E0(sizeof(StateBlock_823A4B00));
    if (block != 0) {
        block->rep.uses = 1;
        block->rep.weaks = 1;
        block->rep.vt = lbl_821AD588;
        state = &block->state;
        if (state != 0) {
            state->owner = self;
            state->id = 5;
            state->vt = lbl_821AC5E0;
        }
    } else {
        block = 0;
    }
    ptr.rep = &block->rep;
    ptr.px = &block->state;
    self->machine.vt->addState(&self->machine, &ptr);

    block = fn_8265C9E0(sizeof(StateBlock_823A4B00));
    if (block != 0) {
        block->rep.uses = 1;
        block->rep.weaks = 1;
        block->rep.vt = lbl_821AD588;
        state = &block->state;
        if (state != 0) {
            state->owner = self;
            state->id = 1;
            state->vt = lbl_821B54D4;
        }
    } else {
        block = 0;
    }
    ptr.rep = &block->rep;
    ptr.px = &block->state;
    self->machine.vt->addState(&self->machine, &ptr);

    pair = fn_8265C9E0(sizeof(PairStateBlock_823A4B00));
    if (pair != 0) {
        pair->rep.uses = 1;
        pair->rep.weaks = 1;
        pair->rep.vt = lbl_821AD588;
        if (&pair->state != 0) {
            pair->state.base.owner = self;
            pair->state.base.id = 2;
            pair->state.base.vt = lbl_821B5444;
            pair->state.first = 0;
            pair->state.second = 0;
        }
    } else {
        pair = 0;
    }
    ptr.rep = &pair->rep;
    ptr.px = &pair->state.base;
    self->machine.vt->addState(&self->machine, &ptr);

    timed = fn_8265C9E0(sizeof(TimedStateBlock_823A4B00));
    if (timed != 0) {
        timed->rep.uses = 1;
        timed->rep.weaks = 1;
        timed->rep.vt = lbl_821AD588;
        if (&timed->state != 0) {
            timed->state.base.owner = self;
            timed->state.base.id = 3;
            timed->state.base.vt = lbl_821B5380;
            timed->state.time = 0.0f;
        }
    } else {
        timed = 0;
    }
    ptr.rep = &timed->rep;
    ptr.px = &timed->state.base;
    self->machine.vt->addState(&self->machine, &ptr);
    return self;
}
