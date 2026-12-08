typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern "C" __vector4 __VMXGetReg(int n);

// Shared zero vector, initialised on first use (func_825ABCB8 reads the same object).
__forceinline __vector4 ZeroVector()
{
    static const __vector4 zero = __VMXGetReg(77);
    return zero;
}

struct Device_823545A8 {
    char pad0[0x844];
    int handle;                  // 0x844
};

struct Params_823545A8 {
    char pad0[0x10];
    __vector4 position;          // 0x10
    __vector4 velocity;          // 0x20
    char pad30[0x20];
    float origin[3];             // 0x50
    char pad5c[0x74];
    int dirty;                   // 0xd0

    __forceinline void SetPosition(__vector4 value)
    {
        dirty = 1;
        position = value;
    }
    __forceinline void SetOrigin(const float *value)
    {
        origin[0] = value[0];
        origin[1] = value[1];
        origin[2] = value[2];
        dirty = 1;
    }
    __forceinline void SetVelocity(__vector4 value)
    {
        dirty = 1;
        velocity = value;
    }
};

struct Self_823545A8 {
    char pad0[0x14];
    Device_823545A8 *device;     // 0x14
    char pad18[0x88];
    int initialized;             // 0xa0
    char pada4[0xc];
    Params_823545A8 params;      // 0xb0
    char pad190[0xa4];
    unsigned int source;                  // 0x234
    char pad238[0x8];
    __vector4 position;          // 0x240
    float origin[3];             // 0x250
    char pad25c[0x38];
    void *instance;              // 0x294
};

extern "C" void fn_825603C8(int flags, Params_823545A8 *params, int count);
extern "C" void fn_82566E58(void *instance, int handle);
extern "C" void *fn_82566CA8(int handle, unsigned int *source, int a, Params_823545A8 *params, int b, int c,
                           float time, int d);

extern "C" void fn_823545A8(Self_823545A8 *self)
{
    if (self->initialized == 0) {
        fn_825603C8(0, &self->params, 1);
        self->initialized = 1;
    }
    if (self->instance != 0) {
        fn_82566E58(self->instance, self->device->handle);
        self->instance = 0;
    }
    if (self->source != 0) {
        self->instance = fn_82566CA8(self->device->handle, &self->source, 0, &self->params, 0, 0, 0.0f, 0);
    } else {
        self->params.SetPosition(self->position);
        self->params.SetOrigin(self->origin);
        self->params.SetVelocity(ZeroVector());
    }
}
