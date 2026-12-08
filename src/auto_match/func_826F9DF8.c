typedef struct Point_826F9DF8 {
    float x;
    float y;
} Point_826F9DF8;

typedef struct Matrix_826F9DF8 {
    float values[6];
} Matrix_826F9DF8;

typedef struct Bounds_826F9DF8 {
    Point_826F9DF8 minimum;
    Point_826F9DF8 maximum;
} Bounds_826F9DF8;

typedef struct Object_826F9DF8 Object_826F9DF8;

typedef struct Vtable_826F9DF8 {
    void *slot0[10];
    void (*bounds)(Bounds_826F9DF8 *, Object_826F9DF8 *, const Matrix_826F9DF8 *); /* 0x28 */
    void *slot2c;
    unsigned char (*test)(Object_826F9DF8 *, const Point_826F9DF8 *, unsigned int); /* 0x30 */
    /* 0x34 */
    unsigned int (*testExact)(Object_826F9DF8 *, const Point_826F9DF8 *, unsigned int, unsigned int);
} Vtable_826F9DF8;

struct Object_826F9DF8 {
    const Vtable_826F9DF8 *vtable;
};

typedef struct Entry_826F9DF8 {
    unsigned int unused;
    Object_826F9DF8 *object; /* 0x04 */
} Entry_826F9DF8;

typedef struct State_826F9DF8 {
    unsigned char padding0[0x5c];
    const Entry_826F9DF8 *entries; /* 0x5c */
    unsigned int count;            /* 0x60 */
    unsigned char padding1[0x4c];
    float scaleX;  /* 0xb0 */
    float scaleY;  /* 0xb4 */
    float offsetX; /* 0xb8 */
    float offsetY; /* 0xbc */
} State_826F9DF8;

extern void fn_8268CC00(Matrix_826F9DF8 *);
extern void fn_8268D008(const Matrix_826F9DF8 *, Point_826F9DF8 *, const Point_826F9DF8 *);
extern void fn_8269A240(Object_826F9DF8 *, Matrix_826F9DF8 *);

unsigned char fn_826F9DF8(State_826F9DF8 *state, float x, float y, unsigned int mode)
{
    float transformedX = state->scaleX * x + state->offsetX;
    float transformedY = state->scaleY * y + state->offsetY;
    unsigned int count = state->count;

    if (count != 0) {
        unsigned int bytes = count * sizeof(Entry_826F9DF8);
        float testX = transformedX * 20.0f;
        float testY = transformedY * 20.0f;

        do {
            Point_826F9DF8 local;
            Point_826F9DF8 test;
            Bounds_826F9DF8 bounds;
            Matrix_826F9DF8 inverse;
            Matrix_826F9DF8 identity;
            const Entry_826F9DF8 *end = (const Entry_826F9DF8 *)((const char *)state->entries + bytes);
            Object_826F9DF8 *object = (end - 1)->object;
            unsigned char inside;
            unsigned int testMode;

            fn_8268CC00(&identity);
            object->vtable->bounds(&bounds, object, &identity);
            test.x = testX;
            test.y = testY;
            fn_8268CC00(&inverse);
            fn_8269A240(object, &inverse);
            fn_8268D008(&inverse, &local, &test);
            inside = local.x <= bounds.maximum.x && local.x >= bounds.minimum.x &&
                     local.y <= bounds.maximum.y && local.y >= bounds.minimum.y;
            if (inside) {
                switch (mode) {
                case 2:
                    if (object->vtable->testExact(object, &local, 0, 0) != 0) {
                        return 1;
                    }
                    break;
                case 3:
                    testMode = 3;
                    goto testBounds;
                case 1:
                    testMode = 1;
                    goto testBounds;
                case 0:
                    testMode = 0;
                testBounds:
                    if (object->vtable->test(object, &local, testMode) != 0) {
                        return 1;
                    }
                    break;
                }
            }
            bytes -= sizeof(Entry_826F9DF8);
        } while (--count != 0);
    }
    return 0;
}
