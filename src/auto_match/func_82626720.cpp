typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern "C" __vector4 __lvlx(const void *base, int offset);
extern "C" __vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);

struct Float3_82626720 {
    float x, y, z;
    Float3_82626720 &operator=(const Float3_82626720 &o) { float a = o.x, b = o.y, c = o.z; x = a; y = b; z = c; return *this; }
};

typedef struct {
    char pad[0x30];
    void *body;
    char pad34[0x1c];
    Float3_82626720 position;
    char pad5c[0x34];
    unsigned int flags;
} Owner_82626720;

extern "C" void fn_8240DEC0(void *body, const __vector4 *position);
extern "C" int fn_8255A900(const Float3_82626720 *position);

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

extern "C" void fn_82626720(Owner_82626720 *self, const Float3_82626720 *position)
{
    self->position = *position;
    if (self->body != 0) {
        __vector4 v = VectorSet(self->position.x, self->position.y, self->position.z, 0.0f);
        fn_8240DEC0(self->body, &v);
    } else if (fn_8255A900(position) != 0) {
        self->flags &= ~0x40;
    } else {
        self->flags |= 0x40;
    }
}
