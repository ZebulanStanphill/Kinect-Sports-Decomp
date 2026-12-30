typedef struct Vec4_82BE4008 {
    float v[4];
} Vec4_82BE4008;

typedef struct Vec3_82BE4008 {
    float v[3];
} Vec3_82BE4008;

typedef struct Viewport_82BE4008 {
    unsigned int left;
    unsigned int top;
    unsigned int right;
    unsigned int bottom;
} Viewport_82BE4008;

typedef struct Point2_82BE4008 {
    float x;
    float y;
} Point2_82BE4008;

extern void fn_82BA02A8(void *v);
extern float fn_82BEEAF0(const void *v, int i);
extern float *fn_82BEEC48(void *v, int i);

void fn_82BE4008(const void *pt, const float (*mat1)[4], const float (*mat2)[4], const Viewport_82BE4008 *vp,
                 Point2_82BE4008 *out)
{
    Vec4_82BE4008 v1;
    Vec4_82BE4008 v2;
    Vec3_82BE4008 v3;
    int i;

    fn_82BA02A8(&v1);
    fn_82BA02A8(&v2);
    fn_82BA02A8(&v3);

    for (i = 0; i < 4; i++) {
        *fn_82BEEC48(&v1, i) = fn_82BEEAF0(pt, 0) * mat1[0][i] + fn_82BEEAF0(pt, 1) * mat1[1][i] +
                               fn_82BEEAF0(pt, 2) * mat1[2][i] + mat1[3][i];
    }

    for (i = 0; i < 4; i++) {
        *fn_82BEEC48(&v2, i) = *fn_82BEEC48(&v1, 0) * mat2[0][i] + *fn_82BEEC48(&v1, 1) * mat2[1][i] +
                               *fn_82BEEC48(&v1, 2) * mat2[2][i] + *fn_82BEEC48(&v1, 3) * mat2[3][i];
    }

    *fn_82BEEC48(&v3, 0) = *fn_82BEEC48(&v2, 0) / *fn_82BEEC48(&v2, 3);
    *fn_82BEEC48(&v3, 1) = *fn_82BEEC48(&v2, 1) / *fn_82BEEC48(&v2, 3);
    *fn_82BEEC48(&v3, 2) = *fn_82BEEC48(&v2, 2) / *fn_82BEEC48(&v2, 3);

    out->x = ((float)(vp->right - vp->left) * 0.5f) * (*fn_82BEEC48(&v3, 0) + 1.0f) + (float)vp->left;
    out->y = ((float)(vp->bottom - vp->top) * 0.5f) * (1.0f - *fn_82BEEC48(&v3, 1)) + (float)vp->top;
}
