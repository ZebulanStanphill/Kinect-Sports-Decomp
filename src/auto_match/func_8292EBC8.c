extern const float lbl_82005CCC;
extern const float lbl_8202EE48;
extern const float lbl_8202EE4C;
extern const float lbl_8202EE50;

typedef struct ColorState_8292EBC8 {
    int unk00;
    int format; /* 0x04 */
    char pad08[0x1C];
    float red;   /* 0x24 */
    float green; /* 0x28 */
    float blue;  /* 0x2C */
    float alpha; /* 0x30 */
    char pad34[0x4C];
    float alphaScale;    /* 0x80 */
    float alphaInvScale; /* 0x84 */
} ColorState_8292EBC8;

void fn_8292EBC8(ColorState_8292EBC8 *self)
{
    float alphaScale;
    float alphaInvScale;
    int alpha;
    int green;
    int red;
    int blue;

    if ((self->format & 0xFFFFFE3F) == 0x1A200013) {
        alphaScale = 15.0f;
    } else {
        alphaScale = lbl_82005CCC;
    }
    self->alphaScale = alphaScale;
    blue = (int)(self->blue * lbl_8202EE48 + 0.5f);
    alphaInvScale = 1.0f / alphaScale;
    self->alphaInvScale = alphaInvScale;
    red = (int)(self->red * lbl_8202EE48 + 0.5f);
    green = (int)(self->green * 63.0f + 0.5f);
    alpha = (int)(self->alpha * alphaScale + 0.5f);
    self->red = (float)red * lbl_8202EE4C;
    self->green = (float)green * lbl_8202EE50;
    self->blue = (float)blue * lbl_8202EE4C;
    self->alpha = (float)alpha * alphaInvScale;
}
