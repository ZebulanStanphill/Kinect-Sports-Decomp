typedef struct Settings_82B98E70 {
    int reserved;
    int format; /* 0x04 */
    char pad08[0x24 - 8];
    float values[4]; /* 0x24 */
    char pad34[0x80 - 0x34];
    float scale;        /* 0x80 */
    float inverseScale; /* 0x84 */
} Settings_82B98E70;

extern const float lbl_82005CCC;
extern const float lbl_8202EE48;
extern const float lbl_8202EE4C;
extern const float lbl_8202EE50;

void fn_82B98E70(Settings_82B98E70 *self)
{
    float scale;
    int x, y, z, w;
    float a, b, c, d;
    float xStep, yStep;
    float inverse;

    if (self->format == 0x1a200153) {
        scale = 15.0f;
    } else {
        scale = lbl_82005CCC;
    }
    d = self->values[3];
    b = self->values[1];
    self->scale = scale;
    a = self->values[0];
    c = self->values[2];
    d = d * scale + 0.5f;
    b = b * 63.0f + 0.5f;
    inverse = 1.0f / scale;
    a = a * lbl_8202EE48 + 0.5f;
    self->inverseScale = inverse;
    c = c * lbl_8202EE48 + 0.5f;
    xStep = lbl_8202EE4C;
    yStep = lbl_8202EE50;
    w = (int)d;
    y = (int)b;
    x = (int)a;
    z = (int)c;
    self->values[0] = (float)x * xStep;
    self->values[1] = (float)y * yStep;
    self->values[2] = (float)z * xStep;
    self->values[3] = (float)w * inverse;
}
