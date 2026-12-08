#include <string.h>

typedef struct Rect_82758E40 {
    float left;
    float top;
    float right;
    float bottom;
} Rect_82758E40;

typedef struct Parameters_82758E40 {
    unsigned char bytes[32];
} Parameters_82758E40;

typedef struct Request_82758E40 {
    unsigned int kind;
    int reserved04;
    int reserved08;
    float transform[6];
    Parameters_82758E40 parameters;
    unsigned int flags;
    int reserved48;
    int reserved4C;
} Request_82758E40;

typedef struct Shape_82758E40 Shape_82758E40;

typedef struct ShapeVtable_82758E40 {
    void *beforeBounds[5];
    void (*getBounds)(Shape_82758E40 *, Rect_82758E40 *);
    void *beforeSet[5];
    void (*set)(Shape_82758E40 *, Request_82758E40 *);
} ShapeVtable_82758E40;

struct Shape_82758E40 {
    ShapeVtable_82758E40 *vtable;
    Rect_82758E40 bounds;
    char pad14[0x10];
    unsigned char flags;
    char pad25[0x2f];
    void *first;
    char pad58[8];
    void *second;
};

typedef struct Owner_82758E40 {
    char pad00[8];
    Shape_82758E40 *shape;
} Owner_82758E40;

extern void fn_82758D20(Owner_82758E40 *, int);
extern void fn_8275EC80(Shape_82758E40 *, Request_82758E40 *, void *, int);

void fn_82758E40(Owner_82758E40 *self, unsigned int kind, const float *transform,
                 const Parameters_82758E40 *parameters, unsigned int flags, void *context)
{
    Rect_82758E40 bounds;
    Request_82758E40 request;
    Shape_82758E40 *shape;
    unsigned char empty;
    float left;
    float top;
    float right;
    float bottom;
    float value0;
    float value1;
    float value2;
    float value3;
    float value4;
    float value5;

    fn_82758D20(self, 0);
    shape = self->shape;
    empty = shape->first == 0 && shape->second == 0;
    if (!empty) {
        if (!(shape->flags & 0x10)) {
            bounds.left = 0.0f;
            bounds.top = 0.0f;
            bounds.right = 0.0f;
            bounds.bottom = 0.0f;
            shape->vtable->getBounds(shape, &bounds);
            shape = self->shape;
            left = bounds.left;
            bottom = bounds.bottom;
            right = bounds.right;
            top = bounds.top;
            shape->bounds.left = left;
            shape->bounds.top = top;
            shape->bounds.right = right;
            shape->bounds.bottom = bottom;
            self->shape->flags |= 0x10;
        }
        value0 = transform[0];
        value1 = transform[1];
        value2 = transform[2];
        value3 = transform[3];
        value4 = transform[4];
        value5 = transform[5];
        request.kind = kind;
        request.reserved04 = 0;
        request.reserved08 = 0;
        request.transform[0] = value0;
        request.transform[1] = value1;
        request.transform[2] = value2;
        request.transform[3] = value3;
        request.transform[4] = value4;
        request.transform[5] = value5;
        request.flags = flags;
        request.parameters = *parameters;
        request.reserved48 = 0;
        request.reserved4C = 0;
        self->shape->vtable->set(self->shape, &request);
        fn_8275EC80(self->shape, &request, context, 0);
    }
}
