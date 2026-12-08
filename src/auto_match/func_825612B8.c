typedef struct Viewport_825612B8 {
    unsigned int x;      /* 0x00 */
    unsigned int y;      /* 0x04 */
    unsigned int width;  /* 0x08 */
    unsigned int height; /* 0x0c */
    float minZ;          /* 0x10 */
    float maxZ;          /* 0x14 */
} Viewport_825612B8;

typedef struct Display_825612B8 {
    unsigned char pad0[0xc0];
    unsigned int width;   /* 0xc0 */
    unsigned int height;  /* 0xc4 */
    unsigned char padC8[0x40];
    int splitVertical;    /* 0x108 */
    unsigned char pad10C[0x3c];
} Display_825612B8;

extern Display_825612B8 lbl_8326B370;

void fn_825612B8(int player, int players, Viewport_825612B8 *viewport, float *fov)
{
    unsigned int half;
    unsigned int size;

    viewport->x = 0;
    viewport->y = 0;
    viewport->width = lbl_8326B370.width;
    viewport->height = lbl_8326B370.height;
    *fov = 23.054667f;
    viewport->minZ = 1.0f;
    viewport->maxZ = 0.0f;
    if (players == 2) {
        if (lbl_8326B370.splitVertical != 0) {
            size = viewport->height;
            half = size / 2;
            half = half - ((half - 1) & 0x1f) + 0x1f;
            if (player == 0) {
                viewport->height = half;
            } else {
                viewport->y = half;
                viewport->height = size - half;
            }
            *fov = 35.05467f;
        } else {
            size = viewport->width;
            half = size / 2;
            half = half - ((half - 1) & 0x1f) + 0x1f;
            if (player != 0) {
                viewport->x = half;
                viewport->width = size - half;
            } else {
                viewport->width = half;
            }
        }
    } else if (players > 2) {
        viewport->width = viewport->width / 2;
        viewport->height = viewport->height / 2;
        if (player % 2 != 0) {
            viewport->x = viewport->width;
        }
        if (player > 1) {
            viewport->y = viewport->height;
        }
    }
}
