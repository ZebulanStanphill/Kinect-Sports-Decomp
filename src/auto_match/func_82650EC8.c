typedef struct Display_82650EC8 {
    char pad0000[0x5588];
    unsigned int format; /* 0x5588 */
    unsigned int width;  /* 0x558c */
    unsigned int height; /* 0x5590 */
} Display_82650EC8;

typedef struct Budget_82650EC8 {
    unsigned int kind;
    float time;          /* 0x04 */
    float used;          /* 0x08 */
    unsigned int blocks; /* 0x0c */
} Budget_82650EC8;

extern const float lbl_821CC548[2][6];

void fn_82650EC8(Display_82650EC8 *self, Budget_82650EC8 *budget)
{
    int wide;
    unsigned int pixels;
    int tier;
    int index;
    unsigned int kind;
    const float *cost;
    float size;
    float scaled;

    kind = budget->kind;
    wide = self->format == 0x28280136;
    pixels = self->height * self->width;
    if (pixels > 1280 * 1080) {
        tier = 2;
    } else {
        tier = pixels > 960 * 540;
    }
    if (kind == 0) {
        cost = lbl_821CC548[0];
        index = (wide != 0) * 3 + tier;
        size = 42560.0f;
    } else if (kind == 1) {
        cost = lbl_821CC548[1];
        index = (wide != 0) * 3 + tier;
        size = 89600.0f;
    } else {
        return;
    }
    scaled = cost[index] * 0.0059999996f;
    budget->used = 0.0f;
    budget->blocks = (unsigned int)(size * 90.0f);
    budget->time = (float)pixels * (1.0850695e-06f * scaled);
}
