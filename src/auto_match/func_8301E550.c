extern float lbl_8201DF6C;
extern float lbl_82015BE0;
extern float lbl_8217C560;
extern float lbl_8217C55C;
typedef union { float f; unsigned int i; } FI_8301E550;

float fn_8301E550(float x)
{
    FI_8301E550 u, v, m;
    float e, y, y2;
    u.f = x; v.f = x;
    m.i = u.i | 0x3f800000;
    e = (float)((v.i >> 23) & 0xff);
    y = (m.f - 1.0f) / (m.f + 1.0f);
    y2 = y * y; return (2.0f * (y * (1.0f + y2 * lbl_82015BE0)) + (e - lbl_8201DF6C) * lbl_8217C560) * lbl_8217C55C;
}
