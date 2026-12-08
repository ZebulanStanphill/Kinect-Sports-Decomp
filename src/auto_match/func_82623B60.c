typedef struct Buffer_826310E0 Buffer_826310E0;

extern Buffer_826310E0 *lbl_8320A898;
extern void fn_8253FDC8(float a, float *s, float *c);
extern void fn_826310E0(Buffer_826310E0 *buffer, int index, const char *input, unsigned int length,
                        unsigned __int64 mask);

void fn_82623B60(const float (*matrix)[4], const float *position, float angle)
{
    float sine;
    float cosine;
    float result[4][4];

    fn_8253FDC8(angle, &sine, &cosine);
    result[0][0] = cosine;
    result[0][1] = -sine;
    result[0][2] = 0.0f;
    result[0][3] =
        (matrix[2][0] * position[2] + matrix[1][0] * position[1] + matrix[0][0] * position[0]) + matrix[3][0];
    result[1][0] = sine;
    result[1][1] = cosine;
    result[1][2] = 0.0f;
    result[1][3] =
        (matrix[1][1] * position[1] + matrix[0][1] * position[0] + matrix[2][1] * position[2]) + matrix[3][1];
    result[2][0] = 0.0f;
    result[2][1] = 0.0f;
    result[2][2] = 1.0f;
    result[2][3] =
        (matrix[1][2] * position[1] + matrix[0][2] * position[0] + matrix[2][2] * position[2]) + matrix[3][2];
    result[3][0] = 0.0f;
    result[3][1] = 0.0f;
    result[3][2] = 0.0f;
    result[3][3] = 1.0f;
    fn_826310E0(lbl_8320A898, 0, (const char *)result, 4, 0x8000000000000000ULL);
}
