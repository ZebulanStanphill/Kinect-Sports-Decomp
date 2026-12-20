typedef struct Vec3_82BEEC00 {
    float x;
    float y;
    float z;
} Vec3_82BEEC00;

float __fsqrts(float);

float fn_82BEEC00(Vec3_82BEEC00 *v)
{
    float z = v->z;
    float y = v->y;
    float x = v->x;
    float len = __fsqrts(x * x + y * y + z * z);
    float inv = 1.0f / len;
    v->x = inv * x;
    v->y = inv * y;
    v->z = inv * z;
    return len;
}
