typedef struct Rect_8276AF78 {
    float left;   /* 0x0 */
    float top;    /* 0x4 */
    float right;  /* 0x8 */
    float bottom; /* 0xc */
} Rect_8276AF78;

typedef struct Atlas_8276AF78 {
    unsigned char pad0[0x2c];
    unsigned char regions[0x38 - 0x2c]; /* 0x2c */
    unsigned int count;                 /* 0x38 */
    unsigned char pad3c[0x58 - 0x3c];
    unsigned int size;                  /* 0x58 */
} Atlas_8276AF78;

extern const float lbl_82014C48;
extern const float lbl_82014C4C;
extern void fn_82769900(void *regions, int index, Rect_8276AF78 *rect);

Rect_8276AF78 *fn_8276AF78(Atlas_8276AF78 *self, int index, Rect_8276AF78 *rect)
{
    Rect_8276AF78 *rectCopy = rect;
    float scale = lbl_82014C4C;
    float size;

    if (index == -1 || (unsigned int)index >= self->count) {
        rectCopy->bottom = scale;
        { float *pRight = &rectCopy->right; *pRight = lbl_82014C48; }
        rectCopy->top = 0.0f;
        rectCopy->left = 0.0f;
    } else {
        fn_82769900(self->regions, index, rectCopy);
    }
    size = (float)self->size;
    rectCopy->left = rectCopy->left * scale / size;
    rectCopy->top = rectCopy->top * scale / size;
    rectCopy->right = rectCopy->right * scale / size;
    rectCopy->bottom = rectCopy->bottom * scale / size;
    return rectCopy;
}
