// Euler angles (x, y, z) of a rotation matrix passed by value; the gimbal-lock case (m[2][0] = +-1) puts the
// whole rotation into x and fixes it up by pi when its sine and cosine do not reproduce the matrix.

struct Matrix_8307D880 {
    float m[4][4];
};

struct Angles_8307D880 {
    Angles_8307D880();   // fn_8307DA20: zeroes the three angles
    float x;
    float y;
    float z;
};

extern "C" {
extern float lbl_82196080; /* 1e-05f */
unsigned char fn_8306E8D8(float a, float b, float eps); /* |a - b| <= eps */
float fn_8306E970(float x);                             /* asin, clamped */
float fn_8306E920(float x);                             /* cos */
float fn_8306E8F8(float x);                             /* sin */
float fn_8306EA28(float y, float x);                    /* atan2 */
}

static inline unsigned char NearlyEqual(float a, float b)
{
    return fn_8306E8D8(a, b, lbl_82196080);
}

extern "C" Angles_8307D880 fn_8307D880(Matrix_8307D880 m)
{
    Angles_8307D880 angles;
    unsigned char minusOne = NearlyEqual(m.m[2][0], -1.0f);
    unsigned char plusOne = NearlyEqual(m.m[2][0], 1.0f);

    if (!minusOne && !plusOne) {
        angles.y = fn_8306E970(m.m[2][0]);
        float c = fn_8306E920(angles.y);
        float invCos = 1.0f / c;
        float negInvCos = -1.0f / c;
        angles.x = fn_8306EA28(m.m[2][1] * negInvCos, m.m[2][2] * invCos);
        angles.z = fn_8306EA28(m.m[1][0] * negInvCos, m.m[0][0] * invCos);
    } else {
        angles.z = 0.0f;
        angles.y = plusOne ? 1.5707964f : -1.5707964f;
        angles.x = fn_8306EA28(m.m[1][2], m.m[1][1]);
        unsigned char consistent = NearlyEqual(fn_8306E8F8(angles.x), m.m[1][2]) &&
                                   NearlyEqual(fn_8306E920(angles.x), m.m[1][1]);
        if (!consistent) {
            angles.x += angles.x >= 0.0f ? -3.1415927f : 3.1415927f;
        }
    }
    return angles;
}
