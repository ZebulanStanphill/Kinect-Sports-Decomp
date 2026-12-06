#include <string.h>

typedef float Matrix_82861BB8[4][4];

typedef struct Camera_82861BB8 {
    int frame;   /* 0x000 */
    int version; /* 0x004 */
    char pad008[0x10];
    unsigned char flags; /* 0x018 */
    char pad019[7];
    Matrix_82861BB8 view;       /* 0x020 */
    Matrix_82861BB8 inverse;    /* 0x060 */
    Matrix_82861BB8 projection; /* 0x0a0 */
    char pad0e0[0x1c];
    char frustum[0x18]; /* 0x0fc */
    float viewport[3];  /* 0x114 */
    float nearPlane;    /* 0x120 */
    char planes[0xac];  /* 0x124 */
} Camera_82861BB8;

extern void fn_8280BFD8(Matrix_82861BB8 out, const float *eye, const float *target);
extern void fn_8280CB70(Matrix_82861BB8 a, Matrix_82861BB8 b, Matrix_82861BB8 out);
extern void fn_8280CED8(Matrix_82861BB8 in, Matrix_82861BB8 out);
extern void fn_828611B8(void *frustum, Matrix_82861BB8 inverse, int width, int height, void *planes);
extern void fn_8280AD30(Matrix_82861BB8 m, const float *point, float *out);
extern void fn_8280B0E8(Matrix_82861BB8 m, const float *vector, float *out);
extern int fn_82810470(const float *v);
extern void fn_828105C8(float *v, float x, float y, float z);
extern void fn_82810B78(const float *v, float *out);
extern float fn_82810280(const float *a, const float *b);
extern float fn_82809CB0(float v);
extern void fn_8280BA60(Matrix_82861BB8 out, float m00, float m01, float m02, float m03, float m10, float m11,
                        float m12, float m13, float m20, float m21, float m22, float m23, float m30,
                        float m31, float m32, float m33);
extern void fn_828616F0(float *viewport, Matrix_82861BB8 inverse, void *planes);

void fn_82861BB8(Camera_82861BB8 *self, Camera_82861BB8 *source, const float *eye, const float *target,
                 int mode)
{
    Matrix_82861BB8 look;
    float position[4];
    float normal[4];
    float plane[4];
    unsigned char oblique = 0;

    memcpy(self, source, sizeof(Camera_82861BB8));
    self->frame = 0;
    self->version = 0;
    fn_8280BFD8(look, eye, target);
    fn_8280CB70(source->view, look, self->view);
    fn_8280CED8(self->view, self->inverse);
    if (self->flags & 1) {
        fn_828611B8(self->frustum, self->inverse, 0xfc, 0xfc, self->planes);
        return;
    }
    if (self->flags & 2) {
        return;
    }
    if (mode != 0) {
        fn_8280AD30(self->view, eye, position);
        fn_8280B0E8(self->view, target, plane);
        switch (mode) {
        case 1: {
            float side;

            if (fn_82810470(position) != 0) {
                fn_828105C8(position, 0.0f, 0.0f, 1.0f);
            }
            fn_82810B78(position, normal);
            side = fn_82810280(normal, plane);
            if ((side > 0.0f && plane[2] < 0.0f) || (side < 0.0f && plane[2] > 0.0f)) {
                oblique = 1;
            }
            break;
        }
        case 2:
            oblique = 1;
            break;
        }
        if (oblique) {
            float depth = plane[2];
            float distance = fn_82810280(position, plane);
            float offset = (-1.0f / depth) * distance;
            float nearPlane = source->nearPlane;
            float x = plane[0] / plane[2];
            float y = plane[1] / plane[2];
            float scaleX = fn_82809CB0(x) * (nearPlane / source->projection[0][0]);
            float scaleY = source->projection[1][1];
            float scale =
                nearPlane * (-1.0f / (fn_82809CB0(y) * (nearPlane / scaleY) + scaleX + nearPlane - offset));

            fn_8280BA60(self->projection, source->projection[0][0], 0.0f, 0.0f, 0.0f, 0.0f, scaleY, 0.0f,
                        0.0f, scale * x, scale * y, scale, scale * offset, 0.0f, 0.0f, -1.0f, 0.0f);
        }
    }
    fn_828616F0(self->viewport, self->inverse, self->planes);
}
