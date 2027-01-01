// The destination uses restrict because the two input channels are separate buffers.
void fn_82FE5BA8(float *__restrict dst, const float *a, const float *b, float x, float xEnd, float y,
                 float yEnd, float z, float zEnd, unsigned int count)
{
    float *end;
    if (xEnd == x && yEnd == y && zEnd == z) {
        end = dst + count;
        for (; dst < end; dst++, a++, b++)
            *dst = *dst * xEnd + *a * yEnd + *b * zEnd;
    } else {
        float dx = (xEnd - x) / count;
        float dy = (yEnd - y) / count;
        float dz = (zEnd - z) / count;
        end = dst + count;
        for (; dst < end; dst++, a++, b++) {
            *dst = *dst * x + *a * y + *b * z;
            x += dx;
            y += dy;
            z += dz;
        }
    }
}
