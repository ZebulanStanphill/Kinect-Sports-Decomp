// Advance a task's state: mark it running while its context is active, failed when it
// cannot start, or otherwise submit a new 0x90-byte request and record the start time.
struct Clock_82891DD0 {
    virtual void vf00();
    virtual void vf04();
    virtual float GetSeconds();          // 0x08
    virtual unsigned __int64 GetTicks(); // 0x0c
};

struct State_82891DD0 {
    char pad0[0x26];
    unsigned char active; // 0x26
};

struct Context_82891DD0 {
    char pad0[0x38];
    State_82891DD0 *state; // 0x38
    void *manager;         // 0x3c
};

struct Request_82891DD0;

extern "C" Clock_82891DD0 *fn_825089A0();
extern "C" void *fn_8265C9E0(unsigned int size);
extern "C" Request_82891DD0 *fn_828C8A00(void *memory, struct Task_82891DD0 *task);
extern "C" void fn_82886518(Request_82891DD0 *request, int a, int b);
extern "C" void fn_828BE158(void *owner, Request_82891DD0 *request, void *manager, int flags);
extern "C" void *fn_828A12E8(void *owner);
extern "C" void fn_82890F90(void *scheduler, struct Task_82891DD0 *task, int flags);

struct Task_82891DD0 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual unsigned char CanStart(); // 0x1c

    char pad8[8]; // the vtable pointer is padded to 8 bytes
    void *owner;               // 0x10
    char pad14[0x20];
    Context_82891DD0 *context; // 0x34
    char pad38[0x18];
    int state;                 // 0x50
    float startTime;           // 0x54
    char pad58[8];
    unsigned __int64 ticks;    // 0x60

};

static __forceinline unsigned char IsActive(Task_82891DD0 *self)
{
    if (self->context != 0 && self->context->state != 0) {
        return self->context->state->active;
    }
    return 0;
}

static __forceinline bool IsPending(Task_82891DD0 *self)
{
    return self->state == 2 || self->state == 4;
}

// Best 98.95349% at /O2: only the two saved registers are swapped (the task is in r30 and the
// request in r31 originally); as a member function (alias) the result is the same.
extern "C" void fn_82891DD0(Task_82891DD0 *self)
{
    if (IsActive(self)) {
        self->state = 1;
        self->ticks = fn_825089A0()->GetTicks();
    } else if (!self->CanStart()) {
        self->state = 3;
    } else if (!IsPending(self)) {
        void *memory = fn_8265C9E0(0x90);
        Request_82891DD0 *request = memory != 0 ? fn_828C8A00(memory, self) : 0;
        fn_82886518(request, -1, -1);
        fn_828BE158(self->owner, request, self->context->manager, 0);
        self->state = 2;
        self->startTime = fn_825089A0()->GetSeconds();
        fn_82890F90(fn_828A12E8(self->owner), self, 0);
    }
}
