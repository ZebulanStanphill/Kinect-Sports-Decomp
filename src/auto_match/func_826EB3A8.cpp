struct Matrix_826EB3A8;
struct Context_826EB3A8;

struct FillStyle_826EB3A8 {
    char data[0x28];
};

struct Gradient_826EB3A8 {
    char data[0x18];
};

extern "C" {
void fn_8268CC00(Matrix_826EB3A8 *matrix);
}

struct Matrix_826EB3A8 {
    float m[2][3];

    Matrix_826EB3A8()
    {
        fn_8268CC00(this);
    }
};

struct FillTexture_826EB3A8 {
    void *texture;
    Matrix_826EB3A8 matrix;
    int pad1C[2];
};

extern "C" {
unsigned char fn_8275B490(FillStyle_826EB3A8 *style, FillTexture_826EB3A8 *out, Context_826EB3A8 *context,
                          float scale, Gradient_826EB3A8 *gradient);
void fn_8275BA90(FillStyle_826EB3A8 *style, Context_826EB3A8 *context, float scale,
                 Gradient_826EB3A8 *gradient);
}

struct VertexRange_826EB3A8 {
    void *vertices;
    unsigned char owned;
};

class Renderer_826EB3A8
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
    virtual void SetVertexData(int format, unsigned int count, int a, VertexRange_826EB3A8 *range);
    virtual void v44();
    virtual void DrawIndexed(int primitive, int a, int b, int c, unsigned int triangles);
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void FillStyleBitmaps(int mode, FillTexture_826EB3A8 *a, FillTexture_826EB3A8 *b,
                                  FillTexture_826EB3A8 *c);
};

struct Context_826EB3A8 {
    struct {
        char pad[0xc];
        Renderer_826EB3A8 *renderer;
    } *display;
};

struct Mesh_826EB3A8 {
    unsigned int styleCount;
    int styles[3];
    int mode;
    int format;
    unsigned int vertexCount;
    int pad1C;
    char vertices[4];
};

extern "C" void fn_826EB3A8(Mesh_826EB3A8 *mesh, Context_826EB3A8 *context, FillStyle_826EB3A8 *styles,
                            void *useStyles, int primitive, int indexCount, float scale,
                            Gradient_826EB3A8 *gradients, bool multiTexture)
{
    Renderer_826EB3A8 *renderer = context->display->renderer;

    if (mesh->vertexCount <= 0) {
        return;
    }
    if (multiTexture) {
        FillTexture_826EB3A8 textures[3];
        FillTexture_826EB3A8 *used[3] = {0, 0, 0};

        if (useStyles != 0) {
            for (unsigned int i = 0; i < mesh->styleCount; i++) {
                Gradient_826EB3A8 *gradient = gradients ? &gradients[mesh->styles[i]] : 0;
                if (mesh->styles[i] != -1 &&
                    fn_8275B490(&styles[mesh->styles[i]], &textures[i], context, scale, gradient)) {
                    used[i] = &textures[i];
                }
            }
        }
        renderer->FillStyleBitmaps(mesh->mode, used[0], used[1], used[2]);
    } else if (useStyles != 0) {
        Gradient_826EB3A8 *gradient = gradients ? &gradients[mesh->styles[0]] : 0;
        fn_8275BA90(&styles[mesh->styles[0]], context, scale, gradient);
    }
    VertexRange_826EB3A8 range = {mesh->vertices, 0};
    renderer->SetVertexData(mesh->format, mesh->vertexCount, 1, &range);
    renderer->DrawIndexed(primitive, 0, indexCount, 0, mesh->vertexCount / 3);
}
