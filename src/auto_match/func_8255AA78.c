#include <math.h>

typedef struct Vec3_8255AA78 {
    float x;
    float y;
    float z;
} Vec3_8255AA78;

typedef __declspec(align(16)) struct Matrix_8255AA78 {
    float m[4][4];
} Matrix_8255AA78;

extern float fn_8253FD80(float x);          /* asinf */
extern float fn_82809D40(float y, float x); /* atan2f */

/* Euler angles of the rotation part of a (possibly scaled) matrix. */
Vec3_8255AA78 fn_8255AA78(Matrix_8255AA78 m)
{
    Vec3_8255AA78 angles;
    float scale[3];
    int i;
    int j;

    for (i = 0; i < 3; i++) {
        float lengthSq = m.m[i][0] * m.m[i][0] + (m.m[i][1] * m.m[i][1] + m.m[i][2] * m.m[i][2]);

        if (lengthSq != 0.0f) {
            float inv = 1.0f / sqrtf(lengthSq);

            scale[i] = inv;
            if (inv != 0.0f) {
                scale[i] = inv;
            }
        } else {
            scale[i] = 1.0f;
        }
    }
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            m.m[i][j] *= scale[i];
        }
    }
    angles.x = fn_8253FD80(-m.m[2][1]);
    if (m.m[2][0] != 0.0f || m.m[2][2] != 0.0f) {
        angles.y = fn_82809D40(m.m[2][0], m.m[2][2]);
    } else if (m.m[1][0] != 0.0f || m.m[1][2] != 0.0f) {
        angles.y = fn_82809D40(m.m[1][0], m.m[1][2]);
    } else {
        angles.y = 0.0f;
    }
    if (m.m[0][1] != 0.0f || m.m[1][1] != 0.0f) {
        angles.z = fn_82809D40(m.m[0][1], m.m[1][1]);
    } else {
        angles.z = 0.0f;
    }
    return angles;
}
