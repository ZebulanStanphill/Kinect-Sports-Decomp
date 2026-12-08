static __forceinline float Interpolate(float start, float end, float t)
{
    return (end - start) * t + start + 0.5f;
}

void fn_82779470(unsigned char *out, const unsigned char *start, const unsigned char *end, float t)
{
    float end2 = (float)end[2];
    float end3 = (float)end[3];
    float end0 = (float)end[0];
    float start3 = (float)start[3];
    float start0 = (float)start[0];
    float start1 = (float)start[1];
    float start2 = (float)start[2];
    float end1 = (float)end[1];
    out[2] = (unsigned char)(int)Interpolate(start2, end2, t);
    out[3] = (unsigned char)(int)Interpolate(start3, end3, t);
    out[1] = (unsigned char)(int)Interpolate(start1, end1, t);
    out[0] = (unsigned char)(int)Interpolate(start0, end0, t);
}
