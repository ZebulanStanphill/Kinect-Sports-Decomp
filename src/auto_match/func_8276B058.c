typedef struct Rect_8276B058 {
    float left;   /* 0x0 */
    float top;    /* 0x4 */
    float right;  /* 0x8 */
    float bottom; /* 0xc */
} Rect_8276B058;

typedef struct Atlas_8276B058 {
    unsigned char pad0[0x28];
    unsigned char regions[0x34 - 0x28]; /* 0x28 */
    unsigned int count;                 /* 0x34 */
    unsigned char pad38[0x54 - 0x38];
    unsigned int size;                  /* 0x54 */
} Atlas_8276B058;

extern const float lbl_82014C48;
extern const float lbl_82014C4C;
extern void fn_82769B98(void *regions, int index, Rect_8276B058 *rect);

Rect_8276B058 *fn_8276B058(Atlas_8276B058 *self, int index, Rect_8276B058 *rect)
{
    Rect_8276B058 *rectCopy = rect;
    float scale = lbl_82014C4C;
    float size;

    if (index == -1 || (unsigned int)index >= self->count) {
        rectCopy->bottom = scale;
        { float *pRight = &rectCopy->right; *pRight = lbl_82014C48; }
        rectCopy->top = 0.0f;
        rectCopy->left = 0.0f;
    } else {
        fn_82769B98(self->regions, index, rectCopy);
    }
    size = (float)self->size;
    rectCopy->left = rectCopy->left * scale / size;
    rectCopy->top = rectCopy->top * scale / size;
    rectCopy->right = rectCopy->right * scale / size;
    rectCopy->bottom = rectCopy->bottom * scale / size;
    return rectCopy;
}
