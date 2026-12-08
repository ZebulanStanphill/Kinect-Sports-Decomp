void fn_8280AFF0(float *matrix, float *input, float *output, unsigned int count)
{
    float m0 = matrix[0], m4 = matrix[4], m8 = matrix[8], m12 = matrix[12];
    float m1 = matrix[1], m5 = matrix[5], m9 = matrix[9], m13 = matrix[13];
    float m2 = matrix[2], m6 = matrix[6], m10 = matrix[10], m14 = matrix[14];
    float m3 = matrix[3], m7 = matrix[7], m11 = matrix[11], m15 = matrix[15];
    unsigned int i;
    for (i = 0; i < count; ++i) {
        float x = input[1] * m4 + input[0] * m0 + input[2] * m8 + m12;
        float y = input[1] * m5 + input[0] * m1 + input[2] * m9 + m13;
        float z = input[1] * m6 + input[0] * m2 + input[2] * m10 + m14;
        float w = input[1] * m7 + input[0] * m3 + input[2] * m11 + m15;
        float inv = 1.0f / w;
        output[0] = x * inv;
        output[1] = inv * y;
        output[2] = inv * z;
        input += 3;
        output += 3;
    }
}
