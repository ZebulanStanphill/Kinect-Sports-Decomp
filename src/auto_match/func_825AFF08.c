extern void fn_8254A870(float red, float green, float blue, float *hue, float *saturation, float *value);

static __forceinline void HsvToRgb(float hue, float saturation, float value, float *red, float *green,
                                   float *blue)
{
    int sector;
    float fraction;
    float p;
    float q;
    float t;

    if (saturation == 0.0f) {
        *blue = value;
        *green = value;
        *red = value;
        return;
    }
    hue = hue * 0.016666668f;
    sector = (int)hue;
    if ((float)sector > hue) {
        sector--;
    }
    fraction = hue - (float)sector;
    p = (1.0f - saturation) * value;
    q = (1.0f - fraction * saturation) * value;
    t = (1.0f - (1.0f - fraction) * saturation) * value;
    switch (sector) {
    case 0:
        *red = value;
        *green = t;
        *blue = p;
        break;
    case 1:
        *red = q;
        *green = value;
        *blue = p;
        break;
    case 2:
        *red = p;
        *green = value;
        *blue = t;
        break;
    case 3:
        *red = p;
        *green = q;
        *blue = value;
        break;
    case 4:
        *red = t;
        *green = p;
        *blue = value;
        break;
    default:
        *red = value;
        *green = p;
        *blue = q;
        break;
    }
}

void fn_825AFF08(float *color, float brightness)
{
    fn_8254A870(color[0], color[1], color[2], &color[0], &color[1], &color[2]);
    color[2] = brightness * color[2];
    HsvToRgb(color[0], color[1], color[2], &color[0], &color[1], &color[2]);
}
