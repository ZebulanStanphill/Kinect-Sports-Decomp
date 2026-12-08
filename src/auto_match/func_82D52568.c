// Havok hkpTriangleShape::getCollisionSpheres: one sphere per vertex (centre in xyz, the shape's
// radius in w), and three more at the extruded vertices when the triangle is extruded.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vaddfp(__vector4, __vector4);

typedef struct {
    __vector4 pos;
} Sphere_82D52568;

typedef struct {
    char pad0[0x10];
    float radius;               // 0x10 m_radius
    unsigned short weldingInfo; // 0x14 m_weldingInfo
    unsigned char weldingType;  // 0x16 m_weldingType
    unsigned char isExtruded;   // 0x17 m_isExtruded
    char pad18[0x8];
    __vector4 vertices[3]; // 0x20 m_vertexA, m_vertexB, m_vertexC
    __vector4 extrusion;   // 0x50 m_extrusion
} TriangleShape_82D52568;

const Sphere_82D52568 *fn_82D52568(const TriangleShape_82D52568 *self, Sphere_82D52568 *sphereBuffer)
{
    Sphere_82D52568 *s = sphereBuffer;
    int i;

    s->pos = self->vertices[0];
    s->pos.vector4_f32[3] = self->radius;
    s++;
    s->pos = self->vertices[1];
    s->pos.vector4_f32[3] = self->radius;
    s++;
    s->pos = self->vertices[2];
    s->pos.vector4_f32[3] = self->radius;
    s++;
    if (self->isExtruded) {
        for (i = 0; i < 3; i++) {
            s->pos = __vaddfp(self->vertices[i], self->extrusion);
            s->pos.vector4_f32[3] = self->radius;
            s++;
        }
    }
    return sphereBuffer;
}
