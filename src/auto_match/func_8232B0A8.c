typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int n);

typedef struct Emitter_8232B0A8 Emitter_8232B0A8;

typedef struct EmitterVtbl_8232B0A8 {
    void *slot0;
    void *slot1;
    void (*Update)(Emitter_8232B0A8 *self, int flags, int arg); /* 0x8 */
} EmitterVtbl_8232B0A8;

struct Emitter_8232B0A8 {
    EmitterVtbl_8232B0A8 *vt;
};

typedef struct Effect_8232B0A8 {
    char pad0[0x1b0];
    Emitter_8232B0A8 *emitter; /* 0x1b0 */
} Effect_8232B0A8;

typedef struct Attachment_8232B0A8 {
    char pad0[0xf8];
    Effect_8232B0A8 *effect; /* 0xf8 */
    char padfc[0x110 - 0xfc];
    __vector4 position; /* 0x110 */
} Attachment_8232B0A8;

typedef struct Callable_8232B0A8 Callable_8232B0A8;

typedef struct CallableVtbl_8232B0A8 {
    void *slot0;
    void (*Invoke)(Callable_8232B0A8 *self, int arg); /* 0x4 */
} CallableVtbl_8232B0A8;

struct Callable_8232B0A8 {
    CallableVtbl_8232B0A8 *vt;
};

typedef struct Function_8232B0A8 {
    int storage[4];          /* 0x00 */
    Callable_8232B0A8 *impl; /* 0x10 */
} Function_8232B0A8;

typedef struct Timer_8232B0A8 {
    unsigned int active; /* 0x000 */
    float remaining;     /* 0x004 */
    int running;         /* 0x008 */
    char padc[0x110 - 0xc];
    int start; /* 0x110 */
    int pad114;
    int end; /* 0x118 */
    int pad11c;
    void *listener; /* 0x120 */
    char pad124[0x130 - 0x124];
    __vector4 position; /* 0x130 */
    char pad140[0x148 - 0x140];
    Function_8232B0A8 onExpired; /* 0x148 */
} Timer_8232B0A8;

extern void fn_82590C38(Emitter_8232B0A8 *emitter, __vector4 position, __vector4 offset);
extern void fn_8232B210(Timer_8232B0A8 *self);
extern __declspec(noreturn) void fn_82F63108(void);
extern void fn_82535F50(void *listener, __vector4 *position);

static __forceinline void MoveAttachment(Attachment_8232B0A8 *attachment, __vector4 position)
{
    if (attachment->effect != 0) {
        Emitter_8232B0A8 *emitter = attachment->effect->emitter;
        __vector4 offset = __VMXGetReg(72);

        fn_82590C38(emitter, position, offset);
        emitter->vt->Update(emitter, 0x18, 0);
    }
    attachment->position = position;
}

static __forceinline void Call(Function_8232B0A8 *function, int arg)
{
    if (function->impl == 0) {
        fn_82F63108();
    }
    function->impl->vt->Invoke(function->impl, arg);
}

void fn_8232B0A8(Timer_8232B0A8 *self, __vector4 position, __vector4 startPosition, __vector4 endPosition,
                 float dt)
{
    self->position = position;
    if (self->start != 0 && self->end != 0) {
        MoveAttachment((Attachment_8232B0A8 *)self->start, startPosition);
        MoveAttachment((Attachment_8232B0A8 *)self->end, endPosition);
    }
    self->remaining -= dt;
    if (self->running != 0 && self->remaining <= 0.0f && self->active > 0) {
        fn_8232B210(self);
        Call(&self->onExpired, 1);
    }
    if (self->listener != 0) {
        fn_82535F50(self->listener, &self->position);
    }
}
