typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float lanes[4];
} __vector4;

extern __vector4 __vsubfp(__vector4 a, __vector4 b);
extern __vector4 __vmulfp(__vector4 a, __vector4 b);
extern const float lbl_8209AA10;
extern const float lbl_82134640;

typedef struct Vertex_82D0C5A0 {
    struct Vertex_82D0C5A0 *next; /* 0x00 */
    char padding[0x1c];
    int x; /* 0x20 */
    int y; /* 0x24 */
} Vertex_82D0C5A0;

typedef struct Hull_82D0C5A0 {
    char pad0[0x24];
    Vertex_82D0C5A0 *vertices; /* 0x24 */
    char pad28[0xc8];
    __vector4 origin; /* 0xf0 */
    __vector4 scale;  /* 0x100 */
} Hull_82D0C5A0;

typedef struct Query_82D0C5A0 {
    char pad0[8];
    Hull_82D0C5A0 *hull; /* 0x08 */
} Query_82D0C5A0;

unsigned char fn_82D0C5A0(Query_82D0C5A0 *self, const __vector4 *position)
{
    Hull_82D0C5A0 *hull = self->hull;
    __vector4 scaled = __vmulfp(__vsubfp(*position, hull->origin), hull->scale);
    float upper = lbl_8209AA10;
    float lower = lbl_82134640;
    float x = scaled.lanes[0];
    float y;
    int ix;
    int iy;
    Vertex_82D0C5A0 *vertex;

    if (x > upper)
        x = upper;
    else if (x < lower)
        x = lower;
    ix = (int)((x >= 0.0f ? 0.5f : -0.5f) + x);
    y = scaled.lanes[1];
    if (upper < y)
        x = upper;
    else {
        x = y;
        if (y < lower)
            x = lower;
    }
    iy = (int)((x >= 0.0f ? 0.5f : -0.5f) + x);

    for (vertex = hull->vertices; vertex; vertex = vertex->next) {
        unsigned char equal = ix == vertex->x && iy == vertex->y;
        if (equal)
            return 1;
    }
    return 0;
}
