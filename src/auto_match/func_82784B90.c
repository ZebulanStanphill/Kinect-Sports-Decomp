typedef struct Out_82784B90 {
    char pad0[0x20];
    float m20;
    float m24;
    float m28;
    float m2c;
    char pad30[0x20];
    float m50;
    float m54;
    float m58;
    float m5c;
    char pad60[0x40];
    float minX; /* 0xa0 */
    float minY; /* 0xa4 */
    float maxX; /* 0xa8 */
    float maxY; /* 0xac */
    float b0;
    float b4;
    char padB8[0x1c];
    unsigned char flagD4;
    unsigned char flagD5;
    char padD6[2];
    unsigned char flagD8;
    char padD9;
    unsigned char flagDA;
} Out_82784B90;

void fn_82784B90(int unused, const float *center, const float *target, const float *scale,
                 Out_82784B90 *out)
{
    const float *sc = scale;
    float dx = (target[1] - center[1]) * (1.0f / center[2]);
    float dy = (center[0] - target[0]) * (1.0f / center[2]);

    out->m20 = sc[0] * dx;
    out->m24 = sc[0] * dy;
    out->m50 = sc[1] * dx;
    out->m54 = sc[1] * dy;
    out->m28 = sc[3] * dx;
    out->m2c = sc[3] * dy;
    out->m58 = sc[4] * dx;
    out->m5c = sc[4] * dy;
    out->minX = center[0] - out->m28;
    out->minY = center[1] - out->m2c;
    out->maxX = out->m58 + center[0];
    out->maxY = out->m5c + center[1];
    out->b0 = sc[3];
    out->b4 = sc[4];
    out->flagDA = 0;
    out->flagD8 = 0;
    out->flagD5 = 0;
    out->flagD4 = 0;
}
