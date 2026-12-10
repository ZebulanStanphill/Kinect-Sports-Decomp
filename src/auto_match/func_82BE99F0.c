#include <math.h>

/* Extracts the six frustum planes of the current view from view * projection and
   normalises each one. */
typedef struct Plane_82BE99F0 {
    float a;
    float b;
    float c;
    float d;
} Plane_82BE99F0;

typedef struct View_82BE99F0 {
    char pad0[0x18];
    float view[4][4];       /* 0x18 */
    float projection[4][4]; /* 0x58 */
    char pad98[0xd4 - 0x98];
    Plane_82BE99F0 planes[6]; /* 0xd4 */
} View_82BE99F0;

typedef struct Holder_82BE99F0 {
    View_82BE99F0 *view; /* 0x0 */
    int unk4;            /* 0x4 */
} Holder_82BE99F0;

extern View_82BE99F0 *lbl_8322B22C;

extern void fn_82BEEC68(float (*dst)[4], float (*a)[4], float (*b)[4]);
extern float *fn_82BEEC58(float (*matrix)[4], unsigned int row);

static __inline void NormalizePlane(Plane_82BE99F0 *plane)
{
    float lengthSq = plane->a * plane->a + plane->b * plane->b + plane->c * plane->c;
    float length = sqrtf(lengthSq);
    float c = plane->c;
    plane->a = plane->a / length;
    plane->b = plane->b / length;
    plane->c = c / length;
    plane->d = plane->d / length;
}

/* The local c in NormalizePlane and the two assignments routed through this setter
   only shift the compiler's temporary numbering, which picks the operand order of
   several commutative adds and multiplies below. */
static __forceinline void SetFloat(float *p, float v)
{
    *p = v;
}

void fn_82BE99F0(void)
{
    if (lbl_8322B22C != 0) {
        float m[4][4];

        fn_82BEEC68(m, lbl_8322B22C->view, lbl_8322B22C->projection);

        lbl_8322B22C->planes[0].a = fn_82BEEC58(m, 0)[2];
        lbl_8322B22C->planes[0].b = fn_82BEEC58(m, 1)[2];
        lbl_8322B22C->planes[0].c = fn_82BEEC58(m, 2)[2];
        lbl_8322B22C->planes[0].d = fn_82BEEC58(m, 3)[2];
        NormalizePlane(&lbl_8322B22C->planes[0]);

        lbl_8322B22C->planes[1].a = fn_82BEEC58(m, 0)[3] - fn_82BEEC58(m, 0)[2];
        lbl_8322B22C->planes[1].b = fn_82BEEC58(m, 1)[3] - fn_82BEEC58(m, 1)[2];
        lbl_8322B22C->planes[1].c = fn_82BEEC58(m, 2)[3] - fn_82BEEC58(m, 2)[2];
        lbl_8322B22C->planes[1].d = fn_82BEEC58(m, 3)[3] - fn_82BEEC58(m, 3)[2];
        NormalizePlane(&lbl_8322B22C->planes[1]);

        lbl_8322B22C->planes[2].a = fn_82BEEC58(m, 0)[3] + fn_82BEEC58(m, 0)[0];
        lbl_8322B22C->planes[2].b = fn_82BEEC58(m, 1)[3] + fn_82BEEC58(m, 1)[0];
        SetFloat(&lbl_8322B22C->planes[2].c, fn_82BEEC58(m, 2)[3] + fn_82BEEC58(m, 2)[0]);
        lbl_8322B22C->planes[2].d = fn_82BEEC58(m, 3)[3] + fn_82BEEC58(m, 3)[0];
        NormalizePlane(&lbl_8322B22C->planes[2]);

        lbl_8322B22C->planes[3].a = fn_82BEEC58(m, 0)[3] - fn_82BEEC58(m, 0)[0];
        lbl_8322B22C->planes[3].b = fn_82BEEC58(m, 1)[3] - fn_82BEEC58(m, 1)[0];
        lbl_8322B22C->planes[3].c = fn_82BEEC58(m, 2)[3] - fn_82BEEC58(m, 2)[0];
        lbl_8322B22C->planes[3].d = fn_82BEEC58(m, 3)[3] - fn_82BEEC58(m, 3)[0];
        NormalizePlane(&lbl_8322B22C->planes[3]);

        lbl_8322B22C->planes[4].a = fn_82BEEC58(m, 0)[3] - fn_82BEEC58(m, 0)[1];
        lbl_8322B22C->planes[4].b = fn_82BEEC58(m, 1)[3] - fn_82BEEC58(m, 1)[1];
        lbl_8322B22C->planes[4].c = fn_82BEEC58(m, 2)[3] - fn_82BEEC58(m, 2)[1];
        lbl_8322B22C->planes[4].d = fn_82BEEC58(m, 3)[3] - fn_82BEEC58(m, 3)[1];
        NormalizePlane(&lbl_8322B22C->planes[4]);

        lbl_8322B22C->planes[5].a = fn_82BEEC58(m, 0)[3] + fn_82BEEC58(m, 0)[1];
        SetFloat(&lbl_8322B22C->planes[5].b, fn_82BEEC58(m, 1)[3] + fn_82BEEC58(m, 1)[1]);
        lbl_8322B22C->planes[5].c = fn_82BEEC58(m, 2)[3] + fn_82BEEC58(m, 2)[1];
        lbl_8322B22C->planes[5].d = fn_82BEEC58(m, 3)[3] + fn_82BEEC58(m, 3)[1];
        NormalizePlane(&lbl_8322B22C->planes[5]);
    }
}
