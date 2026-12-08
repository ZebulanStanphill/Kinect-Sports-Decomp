typedef struct Device_825AFB90 {
    unsigned __int64 dirty[2];        /* 0x000 */
    char pad010[0x780 - 0x10];
    float vertexConstants[256][4];    /* 0x780 */
    float pixelConstants[256][4];     /* 0x1780 */
} Device_825AFB90;

static __forceinline void SetConstant(Device_825AFB90 *device, float *dst, unsigned int group, const float *src)
{
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    dst[3] = src[3];
    device->dirty[group >> 6] |= 0x8000000000000000ull >> (group & 63);
}

static __forceinline void SetVertexConstant(Device_825AFB90 *device, unsigned int index, const float *src)
{
    SetConstant(device, device->vertexConstants[index], index >> 2, src);
}

static __forceinline void SetPixelConstant(Device_825AFB90 *device, unsigned int index, const float *src)
{
    SetConstant(device, device->pixelConstants[index], (index + 256) >> 2, src);
}

void fn_825AFB90(Device_825AFB90 *device, const float *ambient, const float *diffuse, const float *rimColor,
                 const float *rimParams, const float *fogColor, const float *fogParams, const float *fogRange,
                 const float *tint, const float *specular)
{
    SetPixelConstant(device, 32, ambient);
    SetPixelConstant(device, 51, diffuse);
    SetVertexConstant(device, 15, ambient);
    SetVertexConstant(device, 12, diffuse);
    SetPixelConstant(device, 81, rimColor);
    SetPixelConstant(device, 82, rimParams);
    SetPixelConstant(device, 70, specular);
    SetVertexConstant(device, 13, specular);
    SetPixelConstant(device, 76, fogColor);
    SetPixelConstant(device, 77, fogParams);
    SetPixelConstant(device, 78, fogRange);
    SetPixelConstant(device, 126, tint);
}
