typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

struct Timing_82D5BCE0 {
    float time; /* 0x00 */
    int f4;     /* 0x04 */
};

struct Params_82D5BCE0 {
    unsigned __int64 words[6];
};

struct __declspec(align(16)) Extra_82D5BCE0 {
    unsigned __int64 f0;    /* 0x00 */
    unsigned __int64 f8;    /* 0x08 */
    Params_82D5BCE0 params; /* 0x10 */

    Extra_82D5BCE0 &operator=(const Extra_82D5BCE0 &other)
    {
        f0 = other.f0;
        f8 = other.f8;
        params = other.params;
        return *this;
    }
};

class Vector4_82D5BCE0 {
public:
    Vector4_82D5BCE0 &operator=(const Vector4_82D5BCE0 &other)
    {
        v = other.v;
        return *this;
    }

    __vector4 v;
};

struct State_82D5BCE0 {
    Vector4_82D5BCE0 a;   /* 0x00 */
    Vector4_82D5BCE0 b;   /* 0x10 */
    Timing_82D5BCE0 timing;   /* 0x20 */
    Extra_82D5BCE0 extra;     /* 0x30 */
};

struct Source_82D5BCE0 {
    int header;           /* 0x0000 */
    char data[0x1008];    /* 0x0004 */
    char pad100c[0x4];
    State_82D5BCE0 state; /* 0x1010 */
};

class Listener_82D5BCE0 {
public:
    virtual void Unused0();
    virtual void Unused4();
    virtual void Unused8();
    virtual void UnusedC();
    virtual void Unused10();
    virtual void Unused14();
    virtual void Unused18();
    virtual void Unused1C();
    virtual void Update(int id, Params_82D5BCE0 *params); /* 0x20 */
};

struct Target_82D5BCE0 {
    int header;           /* 0x0000 */
    int id;               /* 0x0004 */
    char pad8[0x3008];
    State_82D5BCE0 state; /* 0x3010 */
    int data;             /* 0x3080 */
};

extern "C" void *memcpy(void *dst, const void *src, unsigned int size);

extern "C" void fn_82D5BCE0(Source_82D5BCE0 *self, int unused1, int unused2, Target_82D5BCE0 *target,
                            Listener_82D5BCE0 *listener)
{
    if (target->state.timing.time != self->state.timing.time) {
        listener->Update(target->id, &target->state.extra.params);
        target->state = self->state;
    }
    target->header = self->header;
    if (target->data != 0) {
        memcpy((void *)target->data, self->data, 0x1008);
    }
}
