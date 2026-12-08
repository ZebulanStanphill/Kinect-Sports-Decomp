/* Compacts the vertex block of a small polygon list after its polygons changed:
 * marks the vertices (up to 16, stored as offsets of 16 * index) that some
 * polygon still uses, moves the used 16-bit vertex entries down, and renumbers
 * the polygons' vertex offsets and the split between the two vertex groups. */
#include "xdk/vectorintrinsics.h"

typedef struct Polygon_82DD8470 {
    unsigned char numA;        /* 0x0 */
    unsigned char numB;        /* 0x1 */
    unsigned char pad2[2];     /* 0x2 */
    unsigned char vertex[4];   /* 0x4, 16 * the vertex index */
} Polygon_82DD8470;

typedef struct List_82DD8470 {
    unsigned char sizeA;                /* 0x0 */
    unsigned char sizeB;                /* 0x1 */
    unsigned char count;                /* 0x2 */
    unsigned char pad3;                 /* 0x3 */
    Polygon_82DD8470 polygons[1];       /* 0x4, then the 16-bit vertex entries */
} List_82DD8470;

void fn_82DD8470(List_82DD8470 *list)
{
    union {
        __vector4 v;
        unsigned char b[16];
    } used;
    unsigned int remap[16];
    unsigned short *vertices;
    unsigned int i;
    int v;
    unsigned int k;
    int numVertices;
    int numUsed;
    int offset;
    int count = list->count;

    used.v = __vxor(used.v, used.v);
    for (k = 0; k < count; k++) {
        Polygon_82DD8470 *p = &list->polygons[k];
        int n = p->numA + p->numB;
        used.b[p->vertex[0] >> 4] = 1;
        used.b[p->vertex[1] >> 4] = 1;
        if (n >= 3) {
            used.b[p->vertex[2] >> 4] = 1;
        }
        if (n == 4) {
            used.b[p->vertex[3] >> 4] = 1;
        }
    }
    vertices = (unsigned short *)&list->polygons[count];
    numVertices = list->sizeB + list->sizeA;
    numUsed = 0;
    offset = 0;
    for (v = 0; v < numVertices; v++) {
        remap[v] = offset;
        if (used.b[v]) {
            vertices[numUsed] = vertices[v];
            numUsed++;
            offset += 16;
        }
    }
    {
        int sizeA = (remap[list->sizeA] >> 4) & 0xff;
        list->sizeA = (unsigned char)sizeA;
        list->sizeB = (unsigned char)(numUsed - sizeA);
    }
    for (i = 0; i < list->count; i++) {
        Polygon_82DD8470 *p = &list->polygons[i];
        p->vertex[0] = (unsigned char)remap[p->vertex[0] >> 4];
        p->vertex[1] = (unsigned char)remap[p->vertex[1] >> 4];
        p->vertex[2] = (unsigned char)remap[p->vertex[2] >> 4];
        p->vertex[3] = (unsigned char)remap[p->vertex[3] >> 4];
    }
}
