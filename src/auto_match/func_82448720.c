typedef struct Color_82448720 {
    float r;
    float g;
    float b;
    float a;
} Color_82448720;

typedef struct Fade_82448720 {
    char pad0[0x48];
    float duration; /* 0x48 */
    float elapsed;  /* 0x4c */
    int done;       /* 0x50 */
    float time;     /* 0x54 */
    int active;     /* 0x58 */
} Fade_82448720;

typedef struct Effect_82448720 {
    char pad0[0x20];
    Fade_82448720 fade; /* 0x20 */
} Effect_82448720;

typedef struct Cell_82448720 {
    char pad0[0x8c0];
    Effect_82448720 *effect; /* 0x8c0 */
} Cell_82448720;

typedef struct Grid_82448720 {
    Cell_82448720 **cells; /* 0x0 */
    char pad4[0x18];
    unsigned int columns; /* 0x1c */
} Grid_82448720;

typedef struct Self_82448720 {
    char pad0[0x48];
    Grid_82448720 *grid; /* 0x48 */
} Self_82448720;

extern float lbl_8218E8FC;
extern const float lbl_821CA45C[2];
extern const float lbl_82191EA0[0xd0];

extern void fn_8252CAF8(Cell_82448720 *cell, int a, unsigned char mode);
extern void fn_8252CBF8(Cell_82448720 *cell, const Color_82448720 *color, float weight, int enabled);
extern void fn_82552F88(unsigned int packed, Color_82448720 *out);

void fn_82448720(Self_82448720 *self, int column, unsigned char row, int state)
{
    Cell_82448720 *cell;
    Effect_82448720 *effect;
    unsigned int packed;
    Color_82448720 color;

    if (column < 0) {
        return;
    }
    packed = 0xffffffff;
    cell = self->grid->cells[self->grid->columns * row + column];
    switch (state) {
    case 0:
        packed = 0x00ff00ff;
        fn_8252CAF8(cell, 0, 0);
        break;
    case 1:
        packed = 0xff8000ff;
        fn_8252CAF8(cell, 0, 2);
        break;
    case 2:
        packed = 0x00ff00ff;
        fn_8252CAF8(cell, 0, 1);
        break;
    }
    if (state == 0) {
        return;
    }
    effect = cell->effect;
    if (effect != 0) {
        Fade_82448720 *fade;

        fn_82552F88(packed, &color);
        {
            float scale = lbl_8218E8FC;
            color.r *= scale;
            color.g *= scale;
            color.b *= scale;
        }
        fn_8252CBF8(cell, &color, lbl_821CA45C[1], 1);
        fade = &effect->fade;
        if (fade->duration == 0.0f) {
            fade->elapsed = 0.0f;
        }
        fade->time = 0.0f;
        fade->done = 0;
        fade->active = 1;
        fade->duration = lbl_82191EA0[0x12c / 4];
    }
}
