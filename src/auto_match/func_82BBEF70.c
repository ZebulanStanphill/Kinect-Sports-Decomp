typedef struct Color_82BBEF70 {
    float r;
    float g;
    float b;
    float a;
} Color_82BBEF70;

/* Decodes the interpolated-alpha half of a compressed texel block into the alpha of 16 colors. */
int fn_82BBEF70(Color_82BBEF70 *colors, const unsigned short *src)
{
    unsigned short block[4];
    const unsigned char *bytes = (const unsigned char *)block;
    float alpha[8];
    unsigned int bits;
    unsigned int i;
    int j;

    block[0] = (unsigned short)((src[0] << 8) | (src[0] >> 8));
    block[1] = (unsigned short)((src[1] << 8) | (src[1] >> 8));
    block[2] = (unsigned short)((src[2] << 8) | (src[2] >> 8));
    block[3] = (unsigned short)((src[3] << 8) | (src[3] >> 8));
    alpha[0] = bytes[0] * (1.0f / 255.0f);
    alpha[1] = bytes[1] * (1.0f / 255.0f);
    if (bytes[0] > bytes[1]) {
        for (i = 1; i < 7; i++) {
            alpha[i + 1] = ((float)i * alpha[1] + (float)(7 - i) * alpha[0]) * (1.0f / 7.0f);
        }
    } else {
        for (i = 1; i < 5; i++) {
            alpha[i + 1] = ((float)i * alpha[1] + (float)(5 - i) * alpha[0]) * 0.2f;
        }
        alpha[6] = 0.0f;
        alpha[7] = 1.0f;
    }
    bits = bytes[2] | (bytes[3] << 8) | (bytes[4] << 16);
    for (j = 0; j < 8; j++) {
        colors[j].a = alpha[bits & 7];
        bits >>= 3;
    }
    bits = bytes[5] | (bytes[6] << 8) | (bytes[7] << 16);
    for (j = 8; j < 16; j++) {
        colors[j].a = alpha[bits & 7];
        bits >>= 3;
    }
    return 0;
}
