typedef struct Unit_822F15F8 {
    char pad0[0x178];
    int forced; /* 0x178 */
} Unit_822F15F8;

typedef struct Source_822F15F8 {
    char pad0[0x10];
    Unit_822F15F8 *unit; /* 0x10 */
} Source_822F15F8;

typedef struct Shape_822F15F8 {
    float a;     /* 0x00 */
    float b;     /* 0x04 */
    float c;     /* 0x08 */
    int flipped; /* 0x0C */
    int extra;   /* 0x10 */
} Shape_822F15F8;

typedef struct Counted_822F15F8 {
    void *vtable;         /* 0x00 */
    int uses;             /* 0x04 */
    int weak;             /* 0x08 */
    Shape_822F15F8 shape; /* 0x0C */
} Counted_822F15F8;

typedef struct ShapePtr_822F15F8 {
    Shape_822F15F8 *ptr;
    Counted_822F15F8 *rep;
} ShapePtr_822F15F8;

extern unsigned int lbl_83265A28;
extern char lbl_821AE598[];

extern void *fn_8265C9E0(unsigned int size);
extern float fn_822F1BD0(Source_822F15F8 *source);
extern float fn_822F1AB8(Source_822F15F8 *source);
extern float fn_822F16F0(Source_822F15F8 *source);

static __forceinline void InitShape(Shape_822F15F8 *shape, float a, float b, float c, int flipped)
{
    shape->a = a;
    shape->b = b;
    shape->flipped = flipped;
    shape->c = c;
    shape->extra = 0;
}

static __forceinline Counted_822F15F8 *InitCounted(Counted_822F15F8 *block, float a, float b, float c,
                                                   int flipped)
{
    block->uses = 1;
    block->weak = 1;
    block->vtable = lbl_821AE598;
    if (&block->shape != 0) {
        InitShape(&block->shape, a, b, c, flipped);
    }
    return block;
}

ShapePtr_822F15F8 *fn_822F15F8(ShapePtr_822F15F8 *out, Source_822F15F8 *source)
{
    int flipped;
    float c;
    float b;
    float a;
    Counted_822F15F8 *block;

    if (source->unit->forced != 0) {
        flipped = 1;
    } else {
        lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
        flipped = (int)lbl_83265A28 > 0;
    }
    c = fn_822F1BD0(source);
    b = fn_822F1AB8(source);
    a = fn_822F16F0(source);
    block = (Counted_822F15F8 *)fn_8265C9E0(0x20);
    if (block != 0) {
        block = InitCounted(block, a, b, c, flipped);
    } else {
        block = 0;
    }
    out->rep = block;
    out->ptr = &block->shape;
    return out;
}
