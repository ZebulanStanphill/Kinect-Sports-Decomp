/* 4D normalise: out = v / |v| (fn_8280A550 is 1 / sqrt). */
typedef struct Vec4_8306B890 {
    float x, y, z, w;
} Vec4_8306B890;

extern float fn_8280A550(float x);

void fn_8306B890(const Vec4_8306B890 *v, Vec4_8306B890 *out)
{
    float w = v->w;
    float inv = fn_8280A550(v->x * v->x + v->y * v->y + v->z * v->z + w * w);
    out->x = v->x * inv;
    out->y = v->y * inv;
    out->z = v->z * inv;
    out->w = inv * v->w;
}
