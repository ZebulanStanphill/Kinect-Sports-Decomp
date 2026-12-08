// Finds the type-2 chunk with the given id in a size-linked chunk list (ends at a null pointer or a
// type-0 chunk), reads its position/rotation (fn_82507978), turns the rotation by the object's
// orientation and the position into world space (fn_822B3058). Not found: zero and identity.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltisw(int value);
__vector4 __vslw(__vector4 a, __vector4 b);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vpermwi(__vector4 v, int control);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vmrghw(__vector4 a, __vector4 b);
__vector4 __VMXGetReg(int n);

static __forceinline __vector4 QuaternionMultiply(__vector4 q1, __vector4 q2, __vector4 signMask)
{
    __vector4 q2wzyx, q2zwxy, q2yxwz, negated, nx, ny, nz, nw, x, y, z, w;

    q2zwxy = __vpermwi(q2, 177);
    q2yxwz = __vpermwi(q2, 78);
    q2wzyx = __vpermwi(q2, 228);
    negated = __vxor(q1, signMask);
    nx = __vrlimi(negated, q1, 0xb, 0);
    nw = __vrlimi(negated, q1, 0x1, 0);
    ny = __vrlimi(negated, q1, 0xd, 0);
    nz = __vrlimi(negated, q1, 0x7, 0);
    x = __vmsum4fp(nx, q2wzyx);
    w = __vmsum4fp(nw, q2);
    y = __vmsum4fp(ny, q2zwxy);
    z = __vmsum4fp(nz, q2yxwz);
    return __vmrghw(__vmrghw(x, z), __vmrghw(y, w));
}

typedef struct Chunk_822AC9A8 {
    int type;     /* 0x00 */
    int size;     /* 0x04 */
    int id;       /* 0x08 */
} Chunk_822AC9A8;

typedef struct Object_822AC9A8 {
    const __vector4 *frame;     /* 0x00 */
    char pad4[0x8c];
    __vector4 orientation;      /* 0x90 */
} Object_822AC9A8;

extern const __vector4 lbl_82196750;   /* identity quaternion */

void fn_82507978(const Chunk_822AC9A8 *chunk, __vector4 *position, __vector4 *rotation);
__vector4 *fn_822B3058(__vector4 *out, const __vector4 *frame, __vector4 scale, __vector4 q);

static __forceinline const Chunk_822AC9A8 *FindChunk(const Chunk_822AC9A8 *chunk, int id)
{
    while (chunk != 0 && chunk->type != 0) {
        if (chunk->type == 2 && chunk->id == id) {
            return chunk;
        }
        chunk = (const Chunk_822AC9A8 *)((const char *)chunk + chunk->size);
    }
    return 0;
}

int fn_822AC9A8(Object_822AC9A8 *self, const Chunk_822AC9A8 *chunk, int id, __vector4 *position,
                __vector4 *rotation)
{
    __vector4 local, out;
    int result;

    chunk = FindChunk(chunk, id);
    if (chunk != 0) {
        fn_82507978(chunk, &local, rotation);
        if (rotation != 0) {
            __vector4 sign = __vspltisw(-1);
            sign = __vslw(sign, sign);
            *rotation = QuaternionMultiply(self->orientation, *rotation, sign);
        }
        if (position != 0) {
            *position = *fn_822B3058(&out, self->frame, local, self->orientation);
        }
        return 1;
    }
    *position = __VMXGetReg(77);
    *rotation = lbl_82196750;
    return 0;
}
