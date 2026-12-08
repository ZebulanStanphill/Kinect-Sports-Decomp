typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

typedef struct Particle_825D2498 {
    __vector4 position;
    __vector4 velocity;
} Particle_825D2498;

typedef struct Slot_825D2498 {
    int id;
    float time;
} Slot_825D2498;

typedef struct Emitter_825D2498 {
    char pad00[0x54];
    int count;                      /* 0x54 */
    float divisor;                  /* 0x58 */
    char pad5c[0x08];
    float scale;                    /* 0x64 */
    char pad68[0x08];
    Particle_825D2498 *particles;   /* 0x70 */
    Slot_825D2498 slots[1];         /* 0x74 */
} Emitter_825D2498;

extern float lbl_821CA45C[];
extern float lbl_821916FC;
extern float lbl_821917A8[];
extern unsigned int lbl_83265A28;

static __forceinline float Random01(void)
{
    union {
        unsigned int u;
        float f;
    } r;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    r.u = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return r.f - lbl_821CA45C[1];
}

static __forceinline float RandomSigned(void)
{
    return Random01() * lbl_821916FC - lbl_821CA45C[1];
}

static __forceinline __vector4 Replicate(float value)
{
    return __vspltw(__lvlx(&value, 0), 0);
}

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
}

void fn_825D2498(Emitter_825D2498 *self, int unused, int slot)
{
    __vector4 dir = {{ RandomSigned(), RandomSigned(), RandomSigned() }};
    __vector4 accel, len;
    float rate, maxSpeed;
    int i;

    rate = self->scale / self->divisor;
    maxSpeed = rate * lbl_821917A8[2];
    accel = __vmulfp(dir, Replicate(rate));
    for (i = 0; i < self->count; i++) {
        self->particles[i].position = __vmaddfp(self->particles[i].velocity,
            __vspltw(__lvlx(&self->slots[slot].time, 0), 0), self->particles[i].position);
        self->particles[i].velocity = __vmaddfp(accel,
            __vspltw(__lvlx(&self->slots[slot].time, 0), 0), self->particles[i].velocity);
        len = Length3(self->particles[i].velocity);
        if (len.vector4_f32[0] > maxSpeed) {
            self->particles[i].velocity = __vmulfp(self->particles[i].velocity,
                Replicate(maxSpeed / len.vector4_f32[0]));
        }
    }
}
