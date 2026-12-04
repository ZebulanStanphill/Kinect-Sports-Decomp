typedef struct Color_82552F88 {
    float r;
    float g;
    float b;
    float a;
} Color_82552F88;

/* An R8G8B8A8 colour as four floats in 0..1. */
void fn_82552F88(unsigned int packed, Color_82552F88 *out)
{
    out->r = (float)(packed >> 24) * (1.0f / 255.0f);
    out->g = (float)((packed >> 16) & 0xff) * (1.0f / 255.0f);
    out->b = (float)((packed >> 8) & 0xff) * (1.0f / 255.0f);
    out->a = (float)(packed & 0xff) * (1.0f / 255.0f);
}
