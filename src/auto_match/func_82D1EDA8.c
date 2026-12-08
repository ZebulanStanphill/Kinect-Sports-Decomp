typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
void __stvewx(__vector4 v, void *base, int offset);

typedef struct Vertex_82D1EDA8 {
    struct Vertex_82D1EDA8 *next;   /* 0x00 */
    char pad4[0xc];
    __vector4 position;             /* 0x10 */
    char pad20[0x10];
    float distances[1];             /* 0x30 */
} Vertex_82D1EDA8;

typedef struct Hull_82D1EDA8 {
    char pad0[0x14];
    Vertex_82D1EDA8 *vertices;      /* 0x14 */
    char pad18[0x7d4 - 0x18];
    float tolerance;                /* 0x7d4 */
} Hull_82D1EDA8;

static __forceinline float GetReal(__vector4 v)
{
    float r;
    __stvewx(v, &r, 0);
    return r;
}

int fn_82D1EDA8(Hull_82D1EDA8 *self, const __vector4 *plane, int index)
{
    Vertex_82D1EDA8 *v;
    unsigned char below = 0;
    unsigned char above = 0;
    int result;

    for (v = self->vertices; v != 0; v = v->next) {
        float d = GetReal(__vaddfp(__vspltw(*plane, 3), __vmsum3fp(*plane, v->position)));
        if (d * d <= self->tolerance)
            d = 0.0f;
        v->distances[index] = d;
        if (d < 0.0f)
            below = 1;
        else if (d > 0.0f)
            above = 1;
    }
    result = 0;
    if (above)
        result = 1;
    if (below)
        result += 2;
    return result;
}
