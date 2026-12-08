// Character movement step: when fn_822FC130 reports the special case, moves the body by its velocity
// (fn_822B69A0) scaled by 1.0 from its anchor at +0x80 with value 11 and returns the input position;
// otherwise, for a grounded cell (state 1) it snaps the position's masked lanes to the cell height,
// applies `mode` with the input position and, when asked, runs the locomotion update (fn_822FC240).
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

typedef struct Cell_822FC690 {
    __vector4 low;              /* 0x00 */
    __vector4 high;             /* 0x10 */
    unsigned int levels;        /* 0x20 */
    char pad24[0xc];
    int state;                  /* 0x30 */
    char pad34[0xc];
} Cell_822FC690;

typedef struct Body_822FC690 {
    char pad0[0x28];
    int column;                 /* 0x28 */
    int row;                    /* 0x2c */
    char pad30[0x50];
    __vector4 anchor;           /* 0x80 */
} Body_822FC690;

typedef struct Height_822FC690 {
    char pad0[0x4];
    float height;               /* 0x04 */
} Height_822FC690;

typedef struct Ground_822FC690 {
    char pad0[0x4];
    Height_822FC690 *height;    /* 0x04 */
} Ground_822FC690;

typedef struct World_822FC690 {
    char pad0[0x1c];
    Ground_822FC690 *ground;    /* 0x1c */
    char pad20[0x4a4];
    Cell_822FC690 *cells;       /* 0x4c4 */
} World_822FC690;

typedef struct Self_822FC690 {
    char pad0[0xc];
    Body_822FC690 *body;        /* 0x0c */
    World_822FC690 *world;      /* 0x10 */
} Self_822FC690;

extern const float lbl_821CA45C[2];
extern __vector4 lbl_8329EA20;
extern int fn_822FC130(Self_822FC690 *self);
extern __vector4 *fn_822B69A0(__vector4 *out, Body_822FC690 *body);
extern float fn_822FC0E0(int key);
extern void fn_823D6E60(Cell_822FC690 *cells, Body_822FC690 *body, float value, int mode, __vector4 position);
extern void fn_822FC240(Self_822FC690 *self, float dt, __vector4 *out, __vector4 position);

static __forceinline Cell_822FC690 *GetCell(Cell_822FC690 *cells, const Body_822FC690 *body)
{
    return &cells[body->row * 7 + body->column];
}

__vector4 *fn_822FC690(__vector4 *out, Self_822FC690 *self, float dt, int mode, int update, __vector4 position)
{
    __vector4 result = position;

    if (fn_822FC130(self) != 0) {
        __vector4 anchor = self->body->anchor;
        __vector4 tmp;
        __vector4 velocity = *fn_822B69A0(&tmp, self->body);
        float value = fn_822FC0E0(11);

        fn_823D6E60(self->world->cells, self->body, value,  mode,
                    __vmaddfp(velocity, __vspltw(__lvlx(&lbl_821CA45C[1], 0), 0), anchor));
    } else {
        Cell_822FC690 *cells = self->world->cells;
        float value;

        if (GetCell(cells, self->body)->state == 1) {
            Cell_822FC690 *cell = GetCell(cells, self->body);

            if (cell->state == 1) {
                result = cell->low;
                if (cell->levels > 1) {
                    result = cell->high;
                }
            }
            result = __vsel(result, __vspltw(__lvlx(&self->world->ground->height->height, 0), 0), lbl_8329EA20);
        }
        value = fn_822FC0E0(mode);
        fn_823D6E60(cells, self->body, value, mode, position);
        if (update != 0) {
            __vector4 tmp;

            fn_822FC240(self, dt, &tmp, result);
        }
    }
    *out = result;
    return out;
}
