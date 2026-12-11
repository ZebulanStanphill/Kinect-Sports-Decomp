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
    int c[2];
    int i;
    Vertex_82D0C5A0 *vertex;
    for (i = 0; i < 2; i++) {
        float s = scaled.lanes[i];
        float v;
        if (s > lbl_8209AA10)
            v = lbl_8209AA10;
        else {
            v = s;
            if (s < lbl_82134640)
                v = lbl_82134640;
        }
        c[i] = (int)((v >= 0.0f ? 0.5f : -0.5f) + v);
    }

    for (vertex = hull->vertices; vertex; vertex = vertex->next) {
        unsigned char equal = c[0] == vertex->x && c[1] == vertex->y;
        if (equal)
            return 1;
    }
    return 0;
}
