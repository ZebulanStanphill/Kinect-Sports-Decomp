typedef struct Matrix_8270E3B0 {
    float m[6];
} Matrix_8270E3B0;

typedef struct Rect_8270E3B0 {
    int left;
    int top;
    int right;
    int bottom;
} Rect_8270E3B0;

typedef struct Color_8270E3B0 {
    float r;
    float g;
    float b;
    float a;
} Color_8270E3B0;

typedef struct Object_8270E3B0 {
    void *vtbl;                   /* 0x000 */
    int refCount;                 /* 0x004 */
    Rect_8270E3B0 bounds;         /* 0x008 */
    Matrix_8270E3B0 matrix;       /* 0x018 */
    Matrix_8270E3B0 parentMatrix; /* 0x030 */
    float alpha;                  /* 0x048 */
    Color_8270E3B0 color;         /* 0x04c */
    unsigned char dirty;          /* 0x05c */
    Color_8270E3B0 extra;         /* 0x060 */
    Matrix_8270E3B0 worldMatrix;  /* 0x070 */
    Matrix_8270E3B0 stack[9];     /* 0x088 */
    int unk160;                   /* 0x160 */
    int unk164;                   /* 0x164 */
    int unk168;                   /* 0x168 */
} Object_8270E3B0;

extern char lbl_8200E82C[];
extern void fn_8268CC00(Matrix_8270E3B0 *m);

static __forceinline void CopyMatrix(Matrix_8270E3B0 *dst, const Matrix_8270E3B0 *src)
{
    dst->m[0] = src->m[0];
    dst->m[1] = src->m[1];
    dst->m[2] = src->m[2];
    dst->m[3] = src->m[3];
    dst->m[4] = src->m[4];
    dst->m[5] = src->m[5];
}

static __forceinline void SetColor(Color_8270E3B0 *dst, float r, float g, float b, float a)
{
    dst->r = r;
    dst->g = g;
    dst->b = b;
    dst->a = a;
}

Object_8270E3B0 *fn_8270E3B0(Object_8270E3B0 *self, const Rect_8270E3B0 *bounds,
                             const Matrix_8270E3B0 *matrix, const Matrix_8270E3B0 *parentMatrix, float alpha,
                             const Color_8270E3B0 *color)
{
    int i;
    Matrix_8270E3B0 *stackMatrix;

    self->refCount = 1;
    self->vtbl = lbl_8200E82C;
    fn_8268CC00(&self->matrix);
    fn_8268CC00(&self->parentMatrix);
    SetColor(&self->color, 0.0f, 0.0f, 0.0f, 0.0f);
    SetColor(&self->extra, 0.0f, 0.0f, 0.0f, 0.0f);
    fn_8268CC00(&self->worldMatrix);
    stackMatrix = self->stack;
    for (i = 8; i >= 0; i--) {
        fn_8268CC00(stackMatrix);
        stackMatrix++;
    }
    self->unk160 = 0;
    self->unk164 = 0;
    self->unk168 = 0;
    self->bounds = *bounds;
    CopyMatrix(&self->matrix, matrix);
    CopyMatrix(&self->parentMatrix, parentMatrix);
    self->alpha = alpha;
    SetColor(&self->color, color->r, color->g, color->b, color->a);
    self->dirty = 0;
    return self;
}
