typedef struct Direction_82861078 {
    float x;
    float y;
    float z;
    float projection;
} Direction_82861078;

typedef struct Pose_82861078 {
    float vertices[6][3];             // 0x0
    Direction_82861078 directions[6]; // 0x48
} Pose_82861078;

extern float fn_8280A550(float x);
extern void fn_8280ADB0(float *matrix, float *in, float *out);
extern void fn_8280B0E8(float *matrix, float *in, float *out);
extern float fn_82810280(float *first, float *second);

void fn_82861078(Pose_82861078 *in, float *matrix, unsigned char vertexMask, unsigned char directionMask,
                 Pose_82861078 *out)
{
    int i;
    unsigned char bit = 0x80;
    float (*vertex)[3] = in->vertices;
    int delta = (char *)out - (char *)in;

    i = 6;
    do {
        if (bit & vertexMask)
            fn_8280ADB0(matrix, *vertex, (float *)((char *)vertex + delta));
        bit >>= 1;
        ++vertex;
    } while (--i);

    bit = 0x80;
    for (i = 0; i < 6; ++i, bit >>= 1) {
        if (bit & directionMask) {
            Direction_82861078 *src = &in->directions[i];
            float *z = (float *)((char *)in + (i + 5) * 16);
            float norm = fn_8280A550(src->x * src->x + src->y * src->y + *z * *z);

            src->x = src->x * norm;
            src->y = norm * src->y;
            *z = *z * norm;
            {
                Direction_82861078 *dest = &out->directions[i];
                fn_8280B0E8(matrix, &src->x, &dest->x);

                if (i == 4)
                    out->directions[4].projection = fn_82810280(&out->directions[4].x, out->vertices[0]);
                else if (i == 5)
                    out->directions[5].projection = fn_82810280(&out->directions[5].x, out->vertices[5]);
                else
                    dest->projection = fn_82810280(&dest->x, out->vertices[4]);
            }
        }
    }
}
