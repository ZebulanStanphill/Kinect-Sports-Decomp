typedef struct Image_82C70D58 {
    int width;
    int height;
    char pad08[0x1c];
    int red;
    int green;
    int blue;
    float scale;
} Image_82C70D58;

extern const double lbl_820FC3B8;
extern const double lbl_820FC3C0;
extern const double lbl_820FC3C8;
extern const double lbl_820FC3D0;
extern const double lbl_820FC3D8;
extern const double lbl_820FC3E0;
extern const double lbl_820FC3E8;
extern const double lbl_820FC3F0;
extern void fn_82C6EB08(unsigned char *dst, const unsigned char *a, const unsigned char *b, int count,
                        int bias);
extern void fn_82C6EB90(unsigned char *dst, const unsigned char *a, const unsigned char *b, int count,
                        int bias);

int fn_82C70D58(const Image_82C70D58 *image, const unsigned char *y1, const unsigned char *u1,
                const unsigned char *v1, const unsigned char *y2, const unsigned char *u2,
                const unsigned char *v2, unsigned char *yOut, unsigned char *uOut, unsigned char *vOut)
{
    double green = (double)image->green;
    double red = (double)image->red;
    double blue = (double)image->blue;
    double scale = image->scale;
    double yPart = blue * lbl_820FC3F0;
    double vPart = green * lbl_820FC3E8;
    double uPart = red * lbl_820FC3E0;
    double mixedU = green * lbl_820FC3D8 + uPart;
    double mixedY = red * lbl_820FC3B8 + yPart;
    double mixedV = red * lbl_820FC3C0 - vPart;
    int y = (int)((green * lbl_820FC3D0 + mixedY) * scale);
    int v = (int)((mixedV - blue * lbl_820FC3C8) * scale);
    int u = (int)((blue * lbl_820FC3C0 - mixedU) * scale);
    int size;

    if (!y1 || !u1 || !v1 || !y2 || !u2 || !v2 || !yOut || !uOut || !vOut)
        return -3;

    size = image->height * image->width;
    if (y > 255)
        y = 255;
    else if (y < 0)
        y = 0;
    if (u > 384)
        u = 384;
    else if (u < -384)
        u = -384;
    if (v > 384)
        v = 384;
    else if (v < -384)
        v = -384;

    fn_82C6EB08(yOut, y1, y2, size, y);
    size >>= 2;
    fn_82C6EB90(uOut, u1, u2, size, u);
    fn_82C6EB90(vOut, v1, v2, size, v);
    return 0;
}
