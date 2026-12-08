typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Light_82A023A8 {
    __vector4 position; /* 0x00 */
    char pad10[0x50];
    unsigned int flags; /* 0x60 */
    char pad64[0x18c];
} Light_82A023A8;

typedef struct Renderer_82A023A8 {
    __vector4 constants[0x49];  /* 0x0000 */
    Light_82A023A8 lights[31];  /* 0x0490 */
    char pad40a0[0x50];
    int types[1];               /* 0x40f0 */
} Renderer_82A023A8;

void fn_82A023A8(Renderer_82A023A8 *r, int slot, int index)
{
    r->constants[slot] = r->lights[index].position;
    if (r->lights[index].position.vector4_f32[3] == 0.0f) {
        r->types[slot] = 0;
    } else {
        r->types[slot] = ((r->lights[index].flags & 3) == 0) + 1;
    }
}
