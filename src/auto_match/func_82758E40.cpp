#include <string.h>

struct Rect_82758E40 {
    float left;
    float top;
    float right;
    float bottom;

    Rect_82758E40() : left(0.0f), top(0.0f), right(0.0f), bottom(0.0f)
    {
    }
};

struct Parameters_82758E40 {
    unsigned char bytes[32];
};

struct Request_82758E40 {
    unsigned int kind;
    int reserved04;
    int reserved08;
    float transform[6];
    Parameters_82758E40 parameters;
    unsigned int flags;
    int reserved48;
    int reserved4C;
};

struct Shape_82758E40 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void GetBounds(Rect_82758E40 *);
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void Set(Request_82758E40 *);
    Rect_82758E40 bounds;
    char pad14[0x10];
    unsigned char flags;
    char pad25[0x2f];
    void *first;
    char pad58[8];
    void *second;

    bool IsEmpty() const
    {
        return first == 0 && second == 0;
    }
};

struct Owner_82758E40 {
    char pad00[8];
    Shape_82758E40 *shape;
};

extern "C" void fn_82758D20(Owner_82758E40 *, int);
extern "C" void fn_8275EC80(Shape_82758E40 *, Request_82758E40 *, void *, int);

extern "C" void fn_82758E40(Owner_82758E40 *self, unsigned int kind, const float *transform,
                            const Parameters_82758E40 *parameters, unsigned int flags, void *context)
{
    fn_82758D20(self, 0);
    Shape_82758E40 *shape = self->shape;
    if (!shape->IsEmpty()) {
        if (!(shape->flags & 0x10)) {
            Rect_82758E40 bounds;
            shape->GetBounds(&bounds);
            shape = self->shape;
            float left = bounds.left;
            float bottom = bounds.bottom;
            float right = bounds.right;
            float top = bounds.top;
            shape->bounds.left = left;
            shape->bounds.top = top;
            shape->bounds.right = right;
            shape->bounds.bottom = bottom;
            self->shape->flags |= 0x10;
        }
        Request_82758E40 request;
        float v0 = transform[0];
        float v1 = transform[1];
        float v2 = transform[2];
        float v3 = transform[3];
        float v4 = transform[4];
        float v5 = transform[5];
        request.kind = kind;
        request.reserved04 = 0;
        request.reserved08 = 0;
        request.transform[0] = v0;
        request.transform[1] = v1;
        request.transform[2] = v2;
        request.transform[3] = v3;
        request.transform[4] = v4;
        request.transform[5] = v5;
        request.parameters = *parameters;
        request.flags = flags;
        request.reserved48 = 0;
        request.reserved4C = 0;
        self->shape->Set(&request);
        fn_8275EC80(self->shape, &request, context, 0);
    }
}
