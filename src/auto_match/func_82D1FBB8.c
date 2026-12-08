#include "xdk/vectorintrinsics.h"

typedef struct Vertex_82D1FBB8 {
    char pad00[0x10];
    __vector4 position; /* 0x10 */
} Vertex_82D1FBB8;

typedef struct Triangle_82D1FBB8 {
    char pad00[8];
    Vertex_82D1FBB8 *vertex[3]; /* 0x08 */
    unsigned int link[3];       /* 0x14: neighbouring triangle | the neighbour's edge index */
} Triangle_82D1FBB8;

typedef struct Edge_82D1FBB8 {
    Triangle_82D1FBB8 *triangle;
    unsigned int index;
} Edge_82D1FBB8;

typedef struct Matrix3_82D1FBB8 {
    __vector4 col[3];
} Matrix3_82D1FBB8;

extern __vector4 *fn_82CEC350(__vector4 *determinant, const Matrix3_82D1FBB8 *m);

static unsigned int Previous(unsigned int i)
{
    return i == 0 ? 2 : i - 1;
}

float fn_82D1FBB8(Edge_82D1FBB8 edge)
{
    Triangle_82D1FBB8 *neighbour = (Triangle_82D1FBB8 *)(edge.triangle->link[edge.index] & ~3u);
    unsigned int neighbourIndex = edge.triangle->link[edge.index] & 3u;
    Matrix3_82D1FBB8 m;
    __vector4 determinant;
    __vector4 *result;
    float x;
    unsigned int previousNeighbour;
    unsigned int previousEdge;
    Vertex_82D1FBB8 *a;
    Vertex_82D1FBB8 *b;
    Vertex_82D1FBB8 *c;
    Vertex_82D1FBB8 *d;

    if (neighbour == 0)
        return 0.0f;
    previousNeighbour = Previous(neighbourIndex);
    previousEdge = Previous(edge.index);
    d = neighbour->vertex[previousNeighbour];
    b = edge.triangle->vertex[edge.index];
    a = neighbour->vertex[neighbourIndex];
    c = edge.triangle->vertex[previousEdge];
    m.col[0] = __vsubfp(a->position, b->position);
    m.col[1] = __vsubfp(c->position, b->position);
    m.col[2] = __vsubfp(d->position, b->position);
    result = fn_82CEC350(&determinant, &m);
    __stvewx(*result, &x, 0);
    return x;
}
