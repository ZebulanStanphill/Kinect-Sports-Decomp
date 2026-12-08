// Tests whether the object's position lies inside its bounds on x and z, the bounds widened
// by two tuning margins: min <= position < max.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);

typedef struct Float3_823B0190 {
    float x, y, z;
} Float3_823B0190;

typedef struct Object_823B0190 {
    char pad00[0x10];
    Float3_823B0190 position;  // 0x10
    char pad1c[0x24];
    Float3_823B0190 boundsMin; // 0x40
    int pad4c;
    Float3_823B0190 boundsMax; // 0x50
} Object_823B0190;

extern float lbl_831C9CE0[];             // game tuning values

// Unmatched (58%). The original computes min.x, max.x, min.z, max.z in that order and loads
// min.x first. The helper's parameter order (z before x) is only a probe that makes x the
// first evaluated argument; with the natural (x, y, z, w) order the score is 40%.

static __forceinline __vector4 VectorSet(float z, float y, float x, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);

    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

int fn_823B0190(Object_823B0190 *self)
{
    __vector4 min, max;

    min = VectorSet(self->boundsMin.z - lbl_831C9CE0[0x404 / 4], self->boundsMin.y, self->boundsMin.x - lbl_831C9CE0[0x400 / 4], 0.0f);
    max = VectorSet(self->boundsMax.z + lbl_831C9CE0[0x404 / 4], self->boundsMax.y, self->boundsMax.x + lbl_831C9CE0[0x400 / 4], 0.0f);

    if (self->position.x >= min.vector4_f32[0] && self->position.x < max.vector4_f32[0] &&
        self->position.z >= min.vector4_f32[2] && self->position.z < max.vector4_f32[2]) {
        return 1;
    }
    return 0;
}
