#include "xdk/vectorintrinsics.h"

typedef struct Image_82803450 {
    char pad[0x10];
    unsigned int pixels;
    char pad14[4];
    unsigned short x;
    unsigned short y;
    unsigned short pitch;
} Image_82803450;

void fn_82803450(const Image_82803450 *image, const int *rows, unsigned int *p0, unsigned int *p1,
                 unsigned int *p2, unsigned int *p3, unsigned int *s0, unsigned int *s1, unsigned int *s2,
                 unsigned int *s3, __vector4 *v0, __vector4 *v1, __vector4 *v2, __vector4 *v3)
{
    unsigned int pitch = image->pitch;
    unsigned int n0 = rows[0];
    unsigned int n1 = rows[1];
    unsigned int n2 = rows[2];
    unsigned int x = image->x;
    unsigned int n3 = rows[3];
    unsigned int y = image->y;
    unsigned int base = image->pixels;

    *p0 = n0 * pitch + x + y + base;
    *p1 = n1 * pitch + x + y + base;
    *p2 = n2 * pitch + x + y + base;
    *p3 = n3 * pitch + x + y + base;
    *s0 = (*p0 & 3) << 3;
    *s1 = (*p1 & 3) << 3;
    *s2 = (*p2 & 3) << 3;
    *s3 = (*p3 & 3) << 3;
    *p0 &= ~3u;
    *p1 &= ~3u;
    *p2 &= ~3u;
    *p3 &= ~3u;
    v0->vector4_u32[3] = *s0;
    v1->vector4_u32[3] = *s1;
    v2->vector4_u32[3] = *s2;
    v3->vector4_u32[3] = *s3;
    *v0 = __vspltb(*v0, 15);
    *v1 = __vspltb(*v1, 15);
    *v2 = __vspltb(*v2, 15);
    *v3 = __vspltb(*v3, 15);
}
