/* An off-centre perspective projection matrix (row vectors, right-handed: w = -z). */
void fn_8280B788(float *out, float top, float bottom, float left, float right, float nearPlane,
                 float farPlane)
{
    float inverseWidth = 1.0f / (right - left);
    float inverseHeight = 1.0f / (top - bottom);
    float horizontalSum = left + right;
    float depthRange = nearPlane - farPlane;
    float depthProduct = nearPlane * farPlane;
    float verticalSum = top + bottom;
    float twiceNear = nearPlane * 2.0f;

    out[4] = 0.0f;
    out[12] = 0.0f;
    out[1] = 0.0f;
    out[13] = 0.0f;
    out[2] = 0.0f;
    out[6] = 0.0f;
    out[3] = 0.0f;
    out[7] = 0.0f;
    out[11] = -1.0f;
    out[10] = farPlane / depthRange;
    out[0] = twiceNear * inverseWidth;
    out[8] = horizontalSum * inverseWidth;
    out[15] = 0.0f;
    out[5] = twiceNear * inverseHeight;
    out[9] = verticalSum * inverseHeight;
    out[14] = depthProduct / depthRange;
}
