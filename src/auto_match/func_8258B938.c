typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern __vector4 __lvlx(const void *base, int offset);
extern __vector4 __vrlimi(__vector4 a, __vector4 b, unsigned int mask, unsigned int rotate);

typedef struct Shape_8258B938 {
    char pad00[0x11];
    unsigned char hasBounds; /* 0x11 */
    char pad12[0xc0 - 0x12];
    __vector4 boundsMin; /* 0xc0 */
    __vector4 boundsMax; /* 0xd0 */
} Shape_8258B938;

typedef struct Owner_8258B938 {
    char pad00[0xc0];
    Shape_8258B938 shape; /* 0xc0 */
} Owner_8258B938;

typedef struct IntVec3_8258B938 {
    int x; /* 0x00 */
    int y; /* 0x04 */
    int z; /* 0x08 */
} IntVec3_8258B938;

extern int lbl_831C08DC[3]; /* cell size per axis */

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx, vy, vz, vw;

    vx = __lvlx(&x, 0);
    vy = __lvlx(&y, 0);
    vz = __lvlx(&z, 0);
    vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 0x4, 3);
    vz = __vrlimi(vz, vw, 0x4, 3);
    return __vrlimi(vx, vz, 0x3, 2);
}

static __forceinline float ToCell(float value, int size)
{
    if (value >= 0.0f) {
        return 1.0f / size * value;
    }
    return 1.0f / size * value - 1.0f;
}

void fn_8258B938(Owner_8258B938 *self, int *first, int *last, int *strides, IntVec3_8258B938 *origin)
{
    Shape_8258B938 *shape = &self->shape;
    __vector4 boundsMin = shape->boundsMin;
    __vector4 boundsMax = shape->boundsMax;
    IntVec3_8258B938 half;
    int sizeX;
    int sizeY;
    int sizeZ;

    if (shape->hasBounds == 0) {
        boundsMin = VectorSet(-100.0f, -100.0f, -100.0f, 0.0f);
        boundsMax = VectorSet(100.0f, 100.0f, 100.0f, 0.0f);
    }
    sizeX = lbl_831C08DC[0];
    sizeY = lbl_831C08DC[1];
    sizeZ = lbl_831C08DC[2];
    half.x = -(sizeX / 2);
    half.y = -(sizeY / 2);
    half.z = -(sizeZ / 2);
    *origin = half;
    first[0] = (int)ToCell(boundsMin.vector4_f32[0] - origin->x, sizeX);
    first[1] = (int)ToCell(boundsMin.vector4_f32[1] - origin->y, sizeY);
    first[2] = (int)ToCell(boundsMin.vector4_f32[2] - origin->z, sizeZ);
    last[0] = (int)ToCell(boundsMax.vector4_f32[0] - origin->x, sizeX);
    last[1] = (int)ToCell(boundsMax.vector4_f32[1] - origin->y, sizeY);
    last[2] = (int)ToCell(boundsMax.vector4_f32[2] - origin->z, sizeZ);
    strides[0] = last[0] - first[0] + 1;
    strides[1] = (last[1] - first[1] + 1) * strides[0];
    strides[2] = (last[2] - first[2] + 1) * strides[1];
}
