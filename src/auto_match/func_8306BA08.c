typedef struct Vec4_8306BA08 {
    float x, y, z, w;
} Vec4_8306BA08;

typedef struct Mat4_8306BA08 {
    Vec4_8306BA08 r[4];
} Mat4_8306BA08;

typedef struct Xform_8306BA08 {
    Mat4_8306BA08 m;            /* 0x00 */
    Vec4_8306BA08 pad40;        /* 0x40 */
    Vec4_8306BA08 dir;          /* 0x50 */
} Xform_8306BA08;

typedef struct Src_8306BA08 {
    char pad0[0x30];
    Vec4_8306BA08 point;        /* 0x30 */
    char pad40[0x8];
    Xform_8306BA08 xf;          /* 0x48 */
} Src_8306BA08;

typedef struct Out_8306BA08 {
    Mat4_8306BA08 m;            /* 0x00 */
    Vec4_8306BA08 back;         /* 0x40 */
    Vec4_8306BA08 plane;        /* 0x50 */
} Out_8306BA08;

extern float fn_82810280(const Vec4_8306BA08 *a, const Vec4_8306BA08 *b);

void fn_8306BA08(Src_8306BA08 *src, Out_8306BA08 *out)
{
    Vec4_8306BA08 *back = &out->back;
    Vec4_8306BA08 *plane = &out->plane;
    out->m.r[0] = src->xf.m.r[0];
    out->m.r[1] = src->xf.m.r[1];
    out->m.r[2] = src->xf.m.r[2];
    out->m.r[3] = src->xf.m.r[3];
    *back = src->xf.dir;
    back->x = -back->x;
    back->y = -back->y;
    back->z = -back->z;
    back->w = -back->w;
    *plane = src->xf.dir;
    plane->w = fn_82810280(plane, &src->point);
}
