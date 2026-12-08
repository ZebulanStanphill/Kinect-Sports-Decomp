/* Resets the text renderer state and uploads the transposed view matrix as vertex constants. */
#include "xdk/vectorintrinsics.h"

typedef struct Matrix_82587F30 {
    __vector4 r[4];
} Matrix_82587F30;

typedef struct Font_82587F30 {
    char pad0[0x10];
    float size; /* 0x10 */
} Font_82587F30;

typedef struct TextState_82587F30 {
    int drawing;      /* 0x00 */
    int dirty;        /* 0x04 */
    int color;        /* 0x08 */
    float scaleX;     /* 0x0c */
    float scaleY;     /* 0x10 */
    int count;        /* 0x14 */
    float x;          /* 0x18 */
    float y;          /* 0x1c */
    float spacing;    /* 0x20 */
    float sizeX;      /* 0x24 */
    float sizeY;      /* 0x28 */
    float offset;     /* 0x2c */
    char pad30[0x68];
    Font_82587F30 *fonts[2]; /* 0x98 */
    char padA0[0xc];
} TextState_82587F30;

extern TextState_82587F30 lbl_8326B850;
extern Matrix_82587F30 lbl_83296890[];
extern const int lbl_821961F0;
extern const float lbl_821916FC;
extern const float lbl_8218E8E8;
extern void *lbl_8320A898;

extern void fn_825E4B68(void);
extern void fn_826310E0(void *device, int start, const Matrix_82587F30 *data, int count, unsigned __int64 mask);

static __forceinline void Transpose(Matrix_82587F30 *t, const Matrix_82587F30 *m)
{
    Matrix_82587F30 p;

    p.r[0] = __vmrghw(m->r[0], m->r[2]);
    p.r[1] = __vmrghw(m->r[1], m->r[3]);
    p.r[2] = __vmrglw(m->r[0], m->r[2]);
    p.r[3] = __vmrglw(m->r[1], m->r[3]);
    t->r[0] = __vmrghw(p.r[0], p.r[1]);
    t->r[1] = __vmrglw(p.r[0], p.r[1]);
    t->r[2] = __vmrghw(p.r[2], p.r[3]);
    t->r[3] = __vmrglw(p.r[2], p.r[3]);
}

void fn_82587F30(void)
{
    Matrix_82587F30 view;

    lbl_8326B850.dirty = 1;
    fn_825E4B68();
    lbl_8326B850.drawing = 0;
    lbl_8326B850.count = 0;
    lbl_8326B850.scaleX = 1.0f;
    lbl_8326B850.scaleY = 1.0f;
    lbl_8326B850.color = lbl_821961F0;
    lbl_8326B850.sizeX = lbl_8326B850.fonts[0]->size * lbl_8218E8E8;
    lbl_8326B850.sizeY = lbl_8326B850.fonts[0]->size * lbl_8218E8E8;
    lbl_8326B850.x = 0.0f;
    lbl_8326B850.spacing = lbl_821916FC;
    lbl_8326B850.offset = 0.0f;
    lbl_8326B850.y = 0.0f;
    Transpose(&view, &lbl_83296890[1]);
    fn_826310E0(lbl_8320A898, 0, &view, 4, 0x8000000000000000ULL);
}
