// hkpCylinderShape::convertVertexIdsToVertices: each 16-bit vertex id encodes the tessellation
// step (bits 0-3), the swapped/negated perpendicular weights (bits 4-6) and the end cap (bit 7);
// the vertex is cap + radius * (perp1 * b + perp2 * a), its w the id as a 24-bit int.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
double sqrt(double);

typedef struct CylinderShape_82D40C68 {
    char pad0[0x14];
    float cylRadius;              /* 0x14 */
    char pad18[8];
    __vector4 vertices[2];        /* 0x20 */
    __vector4 perpendicular1;     /* 0x40 */
    __vector4 perpendicular2;     /* 0x50 */
} CylinderShape_82D40C68;

typedef union Vertex_82D40C68 {
    __vector4 v;
    unsigned int i[4];
} Vertex_82D40C68;

extern float lbl_831819C4;   /* hkpCylinderShape::s_virtualTesselationParameterInv */


void fn_82D40C68(const CylinderShape_82D40C68 *self, const unsigned short *ids, int numIds,
                 Vertex_82D40C68 *out)
{
    int i;

    for (i = numIds - 1; i >= 0; i--) {
        unsigned int id = *ids;
        int cap = (id >> 7) & 1;
        int posA = (id >> 6) & 1;
        int posB = (id >> 5) & 1;
        float t = ((float)(id & 0xf) + 0.5f) * lbl_831819C4;
        float s = (float)sqrt(1.0f - t * t);
        float wa, wb;
        __vector4 p;

        if (id & 0x10) {
            wb = s;
            wa = t;
        } else {
            wb = t;
            wa = s;
        }
        if (posA == 0)
            wa = -wa;
        ids++;
        if (posB == 0)
            wb = -wb;
        p = __vmaddfp(self->perpendicular1, __vspltw(__lvlx(&wb, 0), 0), __vmulfp(self->perpendicular2, __vspltw(__lvlx(&wa, 0), 0)));
        out->v = __vmaddfp(p, __vspltw(__lvlx(&self->cylRadius, 0), 0), self->vertices[1 - cap]);
        out->i[3] = id | 0x3f000000;
        out++;
    }
}
