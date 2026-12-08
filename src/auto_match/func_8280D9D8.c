typedef struct Vector3_8280D9D8 {
    float x;
    float y;
    float z;
} Vector3_8280D9D8;

typedef struct Quaternion_8280D9D8 {
    float x;
    float y;
    float z;
    float w;
} Quaternion_8280D9D8;

extern const float lbl_8201DFFC; /* 1e-6f */
extern const float lbl_8200D8C0; /* sqrt(0.5) */
extern float fn_82809CB0(float x);
extern float fn_8280A550(float x);

void fn_8280D9D8(const Vector3_8280D9D8 *from, const Vector3_8280D9D8 *to, Quaternion_8280D9D8 *out)
{
    float sum = from->y * to->y + (from->x * to->x + from->z * to->z) + 1.0f;

    if (fn_82809CB0(sum) < lbl_8201DFFC) {
        float scale;
        if (fn_82809CB0(from->x) > 0.5f) {
            out->x = from->z;
            out->y = 0.0f;
            out->z = -from->x;
            scale = fn_8280A550(out->x * out->x + out->z * out->z);
            out->x = out->x * scale;
        } else {
            out->x = 0.0f;
            out->y = -from->z;
            out->z = from->y;
            scale = fn_8280A550(out->y * out->y + out->z * out->z);
            out->y = scale * out->y;
        }
        out->z = out->z * scale;
        out->w = 0.0f;
    } else {
        float crossX = from->y * to->z - from->z * to->y;
        float crossY = from->z * to->x - from->x * to->z;
        float crossZ = from->x * to->y - from->y * to->x;
        float scale = fn_8280A550(sum) * lbl_8200D8C0;
        out->x = scale * crossX;
        out->y = scale * crossY;
        out->z = scale * crossZ;
        out->w = scale * sum;
    }
}
