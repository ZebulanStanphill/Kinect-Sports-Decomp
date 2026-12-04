struct Matrix_82555EA8;

class Renderer_82555EA8
{
  public:
    virtual void v0();
    virtual void SetTransform(int stage, Matrix_82555EA8 *a, Matrix_82555EA8 *b, float scale, int arg5,
                              int arg6, float alpha, float bias);
    virtual void v2();
    virtual void Begin(int stage);
};

typedef __declspec(align(16)) struct Params_82555EA8 {
    unsigned __int64 words[9];
    int extra; /* 0x48 */
    int pad4c;
} Params_82555EA8;

class Batch_82555EA8
{
  public:
    virtual void v0();
    virtual void Draw(Params_82555EA8 *params, void *vertices, int count, const void *format, int arg5,
                      int arg6);
};

typedef struct Context_82555EA8 {
    char pad000[0x1a8];
    Renderer_82555EA8 *renderer; /* 0x1a8 */
    Batch_82555EA8 *batch;       /* 0x1ac */
} Context_82555EA8;

typedef struct Vertex_82555EA8 {
    char data[0x40];
} Vertex_82555EA8;

typedef struct Strip_82555EA8 {
    Context_82555EA8 *context; /* 0x000 */
    int pad004;
    Vertex_82555EA8 *begin; /* 0x008 */
    Vertex_82555EA8 *end;   /* 0x00c */
    char pad010[0x14];
    unsigned int flags; /* 0x024 */
    char pad028[0x124];
    int extra; /* 0x14c */
} Strip_82555EA8;

typedef struct Scene_82555EA8 {
    char pad00[0x24];
    Strip_82555EA8 **strips; /* 0x24 */
    int count;               /* 0x28 */
} Scene_82555EA8;

extern "C" Matrix_82555EA8 *fn_8253B7C0(void); /* identity matrix */
extern "C" const char lbl_82196290[];

static __forceinline void SetExtra(Params_82555EA8 *dst, int extra)
{
    dst->extra = extra;
}

extern "C" void fn_82555EA8(Scene_82555EA8 *self, const Params_82555EA8 *params)
{
    int i;

    for (i = 0; i < self->count; i++) {
        Strip_82555EA8 *strip = self->strips[i];

        if ((strip->flags & 0x10000000) == 0 && (strip->flags & 0x08000000) == 0) {
            Renderer_82555EA8 *renderer;
            Params_82555EA8 local;

            strip->context->renderer->Begin(0);
            renderer = strip->context->renderer;
            renderer->SetTransform(0, fn_8253B7C0(), fn_8253B7C0(), 1.0f, 0, 0, 1.0f, 0.0f);
            local = *params;
            SetExtra(&local, strip->extra);
            strip->context->batch->Draw(&local, strip->begin, (strip->end - strip->begin) + 1, lbl_82196290,
                                        0, -1);
        }
    }
}
