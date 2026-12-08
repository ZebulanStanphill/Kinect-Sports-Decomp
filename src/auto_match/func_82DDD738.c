/* Havok: runs GJK (fn_82DDCE28) and, when the shapes overlap, expands the polytope (fn_82DDDE48 builds it from
   the simplex, fn_82DDDFE0 picks the triangle nearest to the origin, fn_82DDC940 finds a new support vertex
   for it and fn_82DDCA78 adds it) until the penetration is found or 55 triangles have been made; the result
   is written by fn_82DDCBA8. A degenerate case (status 3) is retried up to 19 times, first with a one-vertex
   simplex and then with the offset at +0x30 nudged by a pseudo-random amount. Returns the status. */
#include "xdk/vectorintrinsics.h"

typedef struct Triangle_82DDD738 Triangle_82DDD738;

typedef struct Face_82DDD738 {
    char pad0[0x30];
    int flags;                              /* 0x30 */
    char pad34[0xc];
} Face_82DDD738;

typedef struct Polytope_82DDD738 {
    char pad0[0x8];
    int numFaces;                           /* 0x08 */
    char padC[0x14];
    Face_82DDD738 faces[55];                /* 0x20 */
    char padDE0[0x20d0];
} Polytope_82DDD738;

typedef struct Simplex_82DDD738 {
    char pad0[0x30];
    __vector4 offset;                       /* 0x30 */
    char pad40[0x1c];
    int numRetries;                         /* 0x5c */
    void *pointsA;                          /* 0x60 */
    void *pointsB;                          /* 0x64 */
    void *vertices;                         /* 0x68 */
    int numVertices;                        /* 0x6c */
} Simplex_82DDD738;

int fn_82DDCE28(Simplex_82DDD738 *self, void *output, int *status);
void fn_82DDDE48(Polytope_82DDD738 *polytope, void *pointsA, void *pointsB, void *vertices);
Triangle_82DDD738 *fn_82DDDFE0(Polytope_82DDD738 *polytope);
void fn_82DDC940(Simplex_82DDD738 *self, Triangle_82DDD738 *tri, Face_82DDD738 *face);
int fn_82DDCA78(Simplex_82DDD738 *self, Polytope_82DDD738 *polytope, Triangle_82DDD738 *tri,
                Face_82DDD738 *face, int *status);
void fn_82DDCBA8(Simplex_82DDD738 *self, Polytope_82DDD738 *polytope, Triangle_82DDD738 *tri, void *output);

int fn_82DDD738(Simplex_82DDD738 *self, void *output)
{
    int result;
    for (;;) {
        int status = 0;
        if (fn_82DDCE28(self, output, &status) == 1) {
            result = status;
            if (result != 3) {
                break;
            }
        } else {
            Polytope_82DDD738 polytope;
            Triangle_82DDD738 *tri;
            Face_82DDD738 *face;
            fn_82DDDE48(&polytope, self->pointsA, self->pointsB, self->vertices);
            for (;;) {
                tri = fn_82DDDFE0(&polytope);
                face = &polytope.faces[polytope.numFaces++];
                face->flags = 0;
                fn_82DDC940(self, tri, face);
                if (fn_82DDCA78(self, &polytope, tri, face, &status) == 1) {
                    result = status;
                    break;
                }
                if (polytope.numFaces >= 55) {
                    result = 2;
                    break;
                }
            }
            if (result != 3) {
                fn_82DDCBA8(self, &polytope, tri, output);
                break;
            }
        }

        self->numRetries++;
        if (self->numRetries == 1) {
            self->numVertices = 1;
        } else {
            int seed;
            __vector4 nudge;
            if (self->numRetries >= 20) {
                break;
            }
            self->numVertices = 0;
            seed = (int)((12345 - (unsigned int)self->numRetries * 1043968403u) & 0x7fffffff);
            nudge.vector4_f32[0] = (((float)seed * 4.656613e-10f) - 0.0001f) * 0.0002f;
            nudge.vector4_f32[1] = (((float)seed * 4.656613e-10f) - 0.0001f) * 0.0002f;
            nudge.vector4_f32[2] = (((float)seed * 4.656613e-10f) - 0.0001f) * 0.0002f;
            nudge = __vaddfp(nudge, self->offset);
            self->offset = nudge;
        }
    }
    return result;
}
