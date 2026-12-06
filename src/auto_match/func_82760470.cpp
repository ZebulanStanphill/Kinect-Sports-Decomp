struct Matrix_82760470 {
    Matrix_82760470(const Matrix_82760470 &other)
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

struct Cxform_82760470 {
    float m[4][2];
};

struct Rect_82760470 {
    float left;
    float top;
    float right;
    float bottom;

    Rect_82760470(float l, float t, float r, float b) : left(l), top(t), right(r), bottom(b)
    {
    }
};

extern "C" {
void fn_8268CEC0(Matrix_82760470 *matrix, const Matrix_82760470 *other);
void fn_8268D5D8(Cxform_82760470 *cxform, const Cxform_82760470 *other);
void fn_8268D280(const Matrix_82760470 *matrix, Rect_82760470 *out, const Rect_82760470 *in);
}

struct Renderer_82760470 {
    char pad0[0x14];
    unsigned int flags;
};

struct DisplayContext_82760470 {
    Renderer_82760470 *renderer;
    char pad4[0x3c];
    const Matrix_82760470 *matrix;
    const Cxform_82760470 *cxform;
};

struct DisplayParams_82760470 {
    DisplayParams_82760470(DisplayContext_82760470 *c, const Matrix_82760470 &m, const Cxform_82760470 &cx,
                           int blend)
        : context(c), fillStyles(0), lineStyles(0), matrix(m), cxform(cx), blendMode(blend), fillCount(0),
          lineCount(0)
    {
    }

    DisplayContext_82760470 *context;
    int fillStyles;
    int lineStyles;
    Matrix_82760470 matrix;
    Cxform_82760470 cxform;
    int blendMode;
    int fillCount;
    int lineCount;
};

struct View_82760470 {
    char pad0[0xc8];
    Rect_82760470 viewport;
};

class Character_82760470
{
  public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual View_82760470 *GetView();

    char pad4[0x20];
    Cxform_82760470 cxform;
    Matrix_82760470 matrix;
    char pad5C[8];
    unsigned short maskCount;
};

extern "C" int fn_8269A3C0(Character_82760470 *character);

class Shape_82760470
{
  public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void GetStyles(int *fillStyles, int *fillCount, int *lineStyles, int *lineCount);

    Rect_82760470 bounds;
    char pad14[0x10];
    unsigned char flags;
};

extern "C" void fn_8275EC80(Shape_82760470 *shape, DisplayParams_82760470 *params, bool mask,
                            Character_82760470 *character);

static inline bool Intersects(const Rect_82760470 &a, const Rect_82760470 &b)
{
    return a.bottom >= b.top && b.bottom >= a.top && b.right >= a.left && a.right >= b.left;
}

extern "C" void fn_82760470(Shape_82760470 *shape, DisplayContext_82760470 *context,
                            Character_82760470 *character)
{
    Matrix_82760470 matrix = *context->matrix;
    fn_8268CEC0(&matrix, &character->matrix);
    Cxform_82760470 cxform = *context->cxform;
    fn_8268D5D8(&cxform, &character->cxform);

    DisplayParams_82760470 params(context, matrix, cxform, fn_8269A3C0(character));

    if (shape->flags & 0x10) {
        Rect_82760470 bounds(0.0f, 0.0f, 0.0f, 0.0f);
        fn_8268D280(&params.matrix, &bounds, &shape->bounds);
        if (!Intersects(character->GetView()->viewport, bounds) && !(context->renderer->flags & 0x100)) {
            return;
        }
    }
    if (shape->flags & 0x40) {
        shape->GetStyles(&params.fillStyles, &params.fillCount, &params.lineStyles, &params.lineCount);
    }
    fn_8275EC80(shape, &params, character->maskCount != 0, character);
}
