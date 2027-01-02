#include "havok/hkVector4.h"

struct Face_82DE2FC0;

struct Edge_82DE2FC0 {
    const hkVector4 *m_vertex; // 0x00
    Edge_82DE2FC0 *m_next;     // 0x04
    Edge_82DE2FC0 *m_twin;     // 0x08
    Face_82DE2FC0 *m_face;     // 0x0c
};

struct Face_82DE2FC0 {
    hkVector4 m_normal;       // 0x00
    Edge_82DE2FC0 m_edges[3]; // 0x10
    float m_distance;         // 0x40
    int m_mark;               // 0x44
    int m_pad[2];             // 0x48
};

struct InitEntry_82DE2FC0 {
    int vertexOffset;
    int faceOffset;
    int edgeOffset;
};

extern "C" const InitEntry_82DE2FC0 lbl_82142E58[12];

static HK_FORCE_INLINE void ComputePlane(Face_82DE2FC0 *self)
{
    const hkVector4 &a = *self->m_edges[0].m_vertex;
    const hkVector4 &b = *self->m_edges[1].m_vertex;
    const hkVector4 &c = *self->m_edges[2].m_vertex;
    hkVector4 e1, e2;
    e1.setSub4(a, b);
    e2.setSub4(b, c);
    self->m_normal.setCross(e1, e2);
    self->m_normal.normalize3();
    self->m_distance = self->m_normal.dot3(a);
}

struct Mesh_82DE2FC0 {
    int pad0[4];               // 0x00
    int m_numFaces;            // 0x10
    int pad14[3];              // 0x14
    hkVector4 m_vertices[245]; // 0x20 .. 0xf70
    Face_82DE2FC0 m_faces[4];  // 0xf70 .. 0x10b0
};

extern "C" void fn_82DE2FC0(Mesh_82DE2FC0 *self)
{
    self->m_numFaces = 4;
    const InitEntry_82DE2FC0 *entry = lbl_82142E58;
    for (Face_82DE2FC0 *face = self->m_faces; face != self->m_faces + 4; ++face) {
        face->m_mark = 0;
        face->m_edges[2].m_next = &face->m_edges[0];
        face->m_edges[0].m_next = &face->m_edges[1];
        face->m_edges[1].m_next = &face->m_edges[2];
        for (Edge_82DE2FC0 *edge = face->m_edges; edge < face->m_edges + 3; ++edge) {
            edge->m_face = face;
            edge->m_vertex = (const hkVector4 *)((const char *)self->m_vertices + entry->vertexOffset);
            edge->m_twin =
                (Edge_82DE2FC0 *)((char *)self->m_faces[0].m_edges + entry->faceOffset + entry->edgeOffset);
            ++entry;
        }
    }

    Face_82DE2FC0 *f3 = &self->m_faces[3];
    {
        const hkVector4 &a = *self->m_faces[3].m_edges[0].m_vertex;
        const hkVector4 &b = *self->m_faces[3].m_edges[1].m_vertex;
        const hkVector4 &c = *self->m_faces[3].m_edges[2].m_vertex;
        hkVector4 e1, e2;
        e1.setSub4(a, b);
        e2.setSub4(b, c);
        f3->m_normal.setCross(e1, e2);
        f3->m_normal.normalize3();
        float *d = &f3->m_distance;
        *d = f3->m_normal.dot3(a);
    }

    hkVector4 diff;
    diff.setSub4(self->m_vertices[0], self->m_vertices[4]);
    if (diff.dot3(f3->m_normal) > 0.0f) {
        self->m_faces[2].m_edges[0].m_vertex = &self->m_vertices[4];
        self->m_faces[1].m_edges[0].m_vertex = &self->m_vertices[4];
        Face_82DE2FC0 *f0 = self->m_faces;
        f0->m_edges[0].m_vertex = &self->m_vertices[4];
        f3->m_edges[0].m_vertex = &self->m_vertices[0];
        self->m_faces[1].m_edges[1].m_vertex = &self->m_vertices[0];
        f0->m_edges[2].m_vertex = &self->m_vertices[0];
    }

    Face_82DE2FC0 *face = self->m_faces;
    for (int i = 0; i < 4; ++i) {
        ComputePlane(face);
        ++face;
    }
}
