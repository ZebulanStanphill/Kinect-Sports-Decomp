struct Matrix_827A8BB8 {
    Matrix_827A8BB8(const Matrix_827A8BB8 &other)
        : m00(other.m00), m01(other.m01), m02(other.m02), m10(other.m10), m11(other.m11), m12(other.m12)
    {
    }

    float m00;
    float m01;
    float m02;
    float m10;
    float m11;
    float m12;
};

struct Rect_827A8BB8 {
    float left;
    float top;
    float right;
    float bottom;

    Rect_827A8BB8(float l, float t, float r, float b) : left(l), top(t), right(r), bottom(b)
    {
    }
};

struct Vertex_827A8BB8 {
    short x;
    short y;
};

struct Color_827A8BB8 {
    Color_827A8BB8(unsigned char red, unsigned char green, unsigned char blue, unsigned char alpha)
        : r(red), g(green), b(blue), a(alpha)
    {
    }

    unsigned char r;
    unsigned char g;
    unsigned char b;
    unsigned char a;
};

class Renderer_827A8BB8 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void SetMatrix(const Matrix_827A8BB8 *matrix);
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void SetVertexData(const void *vertices, int count, int format, int store);
    virtual void SetIndexData(const void *indices, int count, int format, int store);
    virtual void v44();
    virtual void DrawIndexedTriList(int baseVertex, int minIndex, int vertexCount, int startIndex,
                                    int triangleCount);
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void FillStyleColor(const Color_827A8BB8 *color);
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void PushBlendMode(int mode);
    virtual void PopBlendMode();
};

struct Display_827A8BB8 {
    char pad0[0xc];
    Renderer_827A8BB8 *renderer;
};

struct Context_827A8BB8 {
    Display_827A8BB8 *display;
};

extern "C" const unsigned short lbl_820116CC[6];
extern "C" void fn_827A8A28(Matrix_827A8BB8 *matrix, const void *shape, Rect_827A8BB8 *bounds);

/* Draws the bounds of a shape as a white quad. */
extern "C" bool fn_827A8BB8(Context_827A8BB8 *context, const Matrix_827A8BB8 *matrix, const void *shape,
                            int blendMode)
{
    Renderer_827A8BB8 *renderer = context->display->renderer;

    renderer->PushBlendMode(blendMode);
    Rect_827A8BB8 bounds(0.0f, 0.0f, 0.0f, 0.0f);
    Matrix_827A8BB8 transform(*matrix);
    fn_827A8A28(&transform, shape, &bounds);
    renderer->SetMatrix(&transform);

    short left = (short)bounds.left;
    short top = (short)bounds.top;
    short right = (short)bounds.right;
    short bottom = (short)bounds.bottom;
    Vertex_827A8BB8 vertices[4] = {{left, top}, {right, top}, {left, bottom}, {right, bottom}};

    renderer->FillStyleColor(&Color_827A8BB8(0xff, 0xff, 0xff, 0xff));
    renderer->SetVertexData(vertices, 4, 1, 0);
    renderer->SetIndexData(lbl_820116CC, 6, 1, 0);
    renderer->DrawIndexedTriList(0, 0, 4, 0, 2);
    renderer->SetVertexData(0, 0, 0, 0);
    renderer->SetIndexData(0, 0, 0, 0);
    renderer->PopBlendMode();
    return true;
}
