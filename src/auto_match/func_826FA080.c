typedef struct Matrix_826FA080 {
    float values[8];
} Matrix_826FA080;

typedef struct Rect_826FA080 {
    float left;
    float top;
    float right;
    float bottom;
} Rect_826FA080;

typedef struct Object_826FA080 Object_826FA080;

typedef struct VTable_826FA080 {
    void (*reserved[53])(void);
    Rect_826FA080 *(*bounds)(Rect_826FA080 *result, Object_826FA080 *self);
} VTable_826FA080;

struct Object_826FA080 {
    const VTable_826FA080 *vtable;
};

extern void fn_8268CC00(Matrix_826FA080 *matrix);
extern void fn_8269A2C8(Object_826FA080 *object, Matrix_826FA080 *matrix);
extern void fn_8268D280(const Matrix_826FA080 *matrix, Rect_826FA080 *out, const Rect_826FA080 *in);
double __fsel(double test, double nonnegative, double negative);

static __forceinline float Magnitude(float value)
{
    return (float)__fsel(value, value, -value);
}

unsigned char fn_826FA080(void *context, Object_826FA080 *a, Object_826FA080 *b)
{
    Rect_826FA080 aBounds;
    Rect_826FA080 bBounds;
    Rect_826FA080 bounds;
    Matrix_826FA080 aMatrix;
    Matrix_826FA080 bMatrix;
    const Rect_826FA080 *local;
    float aY;
    float bY;
    float aX;
    float bX;
    int less;

    fn_8268CC00(&aMatrix);
    fn_8269A2C8(a, &aMatrix);
    fn_8268CC00(&bMatrix);
    fn_8269A2C8(b, &bMatrix);
    local = a->vtable->bounds(&bounds, a);
    aBounds.left = 0.0f;
    aBounds.top = 0.0f;
    aBounds.right = 0.0f;
    aBounds.bottom = 0.0f;
    fn_8268D280(&aMatrix, &aBounds, local);
    local = b->vtable->bounds(&bounds, b);
    bBounds.left = 0.0f;
    bBounds.top = 0.0f;
    bBounds.right = 0.0f;
    bBounds.bottom = 0.0f;
    fn_8268D280(&bMatrix, &bBounds, local);
    aY = (aBounds.top + aBounds.bottom) * 0.5f;
    bY = (bBounds.top + bBounds.bottom) * 0.5f;
    aX = (aBounds.left + aBounds.right) * 0.5f;
    bX = (bBounds.left + bBounds.right) * 0.5f;
    if (Magnitude(aBounds.top - bBounds.top) > 20.0f && Magnitude(aBounds.bottom - bBounds.bottom) > 20.0f &&
        Magnitude(aY - bY) > 20.0f) {
        less = aY < bY;
    } else {
        less = aX < bX;
    }
    return (unsigned char)less;
}
