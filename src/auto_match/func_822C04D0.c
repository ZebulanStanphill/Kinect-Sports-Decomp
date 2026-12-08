typedef struct Widget_822C04D0 Widget_822C04D0;

typedef struct Vtable_822C04D0 {
    void *destroy;
    void (*setActive)(Widget_822C04D0 *, int);
} Vtable_822C04D0;

struct Widget_822C04D0 {
    Vtable_822C04D0 *vtable;
};

typedef struct Group_822C04D0 {
    int mode;
    char padding[0x158];
    Widget_822C04D0 *widget;
} Group_822C04D0;

typedef struct Parameters_822C04D0 {
    char padding[0x18];
    float duration;
} Parameters_822C04D0;

typedef struct State_822C04D0 {
    char pad00[0x24];
    int selection;
    char pad28[0xe8];
    char *display;
    char pad114[0x3cc];
    float current;
    char pad4E4[4];
    float previous;
    float elapsed;
    float duration;
    char pad4F4[0xc];
    int phase;
    Parameters_822C04D0 *parameters;
    char pad508[0x10];
    int enterListeners[4];
    int leaveListeners[3];
    char pad534[0x44];
    int updateListeners[3];
    char pad584[0x3c];
    Group_822C04D0 group;
    char pad720[0x68];
    int mode;
    int count;
    int updateCount;
    float time;
    char pad798[8];
    int active;
    int pending;
    char pad7A8[0x1c];
    int changed;
    char pad7C8[0xc];
    int notification;
} State_822C04D0;

extern void fn_822AF138(char *display, int mode);
extern void fn_82320BE0(int *notification, int enable);
extern void fn_82321138(void *listeners, unsigned int context);
extern void fn_8232B210(int *group);
extern void fn_82F63108(void);

static __forceinline void ResetWidget(Group_822C04D0 *group)
{
    Widget_822C04D0 **widget;
    fn_8232B210(&group->mode);
    widget = (Widget_822C04D0 **)((char *)group + 0x148);
    if (widget[4] == 0) {
        fn_82F63108();
    }
    widget[4]->vtable->setActive(widget[4], 1);
}

void fn_822C04D0(State_822C04D0 *self, unsigned int mode)
{
    int zero = 0;
    int displayMode;
    switch (self->mode) {
    case 3:
        self->previous = self->current;
        self->elapsed = 0.0f;
        self->changed = zero;
        break;
    case 2:
        self->elapsed = 0.0f;
        self->duration = 0.0f;
        fn_82321138(self->leaveListeners, (unsigned int)self);
        break;
    }

    switch (mode) {
    case 4:
        fn_822AF138(self->display, 1);
        self->pending = zero;
        if (self->notification != 0) {
            fn_82320BE0((int *)self->notification, 0);
        }
        ResetWidget(&self->group);
        break;
    case 3:
        ++self->count;
        ++self->updateCount;
        displayMode = 4;
        if (self->selection == 0) {
            displayMode = 5;
        }
        fn_822AF138(self->display, displayMode);
        fn_82321138(self->updateListeners, (unsigned int)self);
        self->time = 0.0f;
        self->pending = zero;
        self->active = 1;
        self->changed = 1;
        break;
    case 2:
        fn_82321138(self->enterListeners, (unsigned int)self);
        self->phase = zero;
        self->duration = self->parameters->duration;
        if (self->notification != 0) {
            fn_82320BE0((int *)self->notification, 0);
        }
        ResetWidget(&self->group);
        self->active = zero;
        break;
    case 1:
        displayMode = 3;
        goto changeDisplay;
    case 0:
        displayMode = 2;
    changeDisplay:
        fn_822AF138(self->display, displayMode);
        self->active = zero;
        self->pending = zero;
        if (self->notification != 0) {
            fn_82320BE0((int *)self->notification, 1);
        }
        break;
    }
    self->mode = mode;
}
