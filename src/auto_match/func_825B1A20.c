/* Creates the bokeh depth-of-field and anti-aliasing post-process effect: its shaders, vertex declarations,
   render target and textures. */

typedef struct VertexElement_825B1A20 {
    unsigned short stream;
    unsigned short offset;
    unsigned int type;
    unsigned char method;
    unsigned char usage;
    unsigned char usageIndex;
} VertexElement_825B1A20;

typedef struct TargetParams_825B1A20 {
    unsigned int base;
    unsigned int hiZBase;
    int colorExpBias;
    int hiZExpBias;
} TargetParams_825B1A20;

typedef struct TextureHeader_825B1A20 {
    int words[13];
} TextureHeader_825B1A20;

typedef struct Screen_825B1A20 {
    char pad00[0x5c];
    unsigned int memoryEnd; /* 0x5c */
    char pad60[0xc0 - 0x60];
    unsigned int width;  /* 0xc0 */
    unsigned int height; /* 0xc4 */
} Screen_825B1A20;

typedef struct Effect_825B1A20 {
    char pad00[0x40];
    void *target;                /* 0x40 */
    void *lumaVertexShader;      /* 0x44 */
    void *lumaPixelShader;       /* 0x48 */
    void *renderVertexShader;    /* 0x4c */
    void *renderPixelShader;     /* 0x50 */
    void *jitterMap;             /* 0x54 */
    void *blobTexture;           /* 0x58 */
    char pad5c[0x78 - 0x5c];
    void *aaVertexShader;        /* 0x78 */
    void *aaPixelShader;         /* 0x7c */
    void *aaSoftenPixelShader;   /* 0x80 */
    void *aaSmoothPixelShader;   /* 0x84 */
    TextureHeader_825B1A20 jitterHeader; /* 0x88 */
} Effect_825B1A20;

extern Screen_825B1A20 lbl_8326B314;

extern Effect_825B1A20 *fn_82522DF8(unsigned int size);
extern void fn_82520158(const char *name, void **handle, int flags);
extern void *fn_8251F720(void **handle, int flags);
extern void fn_8251FA58(void *resource);
extern void *fn_82631830(void *resource);
extern void *fn_82631488(void *resource);
extern void *fn_8263C910(unsigned int width, unsigned int height, unsigned int format, int flags,
                         TargetParams_825B1A20 *params);
extern void *fn_82631BF8(const VertexElement_825B1A20 *elements);
extern void fn_826438C0(void *shader, int stream, void *declaration, unsigned int *stride, int flags);
extern void fn_8262FEC8(void *declaration);
extern unsigned int fn_82A93C18(unsigned int width, unsigned int height, int levels, int usage,
                                unsigned int format, int a, int b, int c, int d, int e, int f, int g);
extern TextureHeader_825B1A20 *fn_82544718(TextureHeader_825B1A20 *out, unsigned int width, unsigned int height,
                                           unsigned int format, unsigned int address, void **base);
extern void fn_825B1F70(Effect_825B1A20 *effect);

static __forceinline void SetElement(VertexElement_825B1A20 *element, unsigned short offset, unsigned int type,
                                     unsigned char usage)
{
    element->stream = 0;
    element->offset = offset;
    element->type = type;
    element->method = 0;
    element->usage = usage;
    element->usageIndex = 0;
}

static __forceinline void SetEnd(VertexElement_825B1A20 *element)
{
    element->stream = 0xff;
    element->offset = 0;
    element->type = 0xffffffff;
    element->method = 0;
    element->usage = 0;
    element->usageIndex = 0;
}

void fn_825B1A20(void)
{
    Effect_825B1A20 *effect = fn_82522DF8(0xbc);
    void *resource;
    void *declaration;
    void *base;
    unsigned int size;

    {
        void *lumaVertexShader;
        void *lumaPixelShader;
        void *renderVertexShader;
        void *renderPixelShader;
        TargetParams_825B1A20 params = {0x7f4, 0, 0, 0};

        fn_82520158("fxBokehDOFLuminosityVertexShader", &lumaVertexShader, 0);
        fn_82520158("fxBokehDOFLuminosityPixelShader", &lumaPixelShader, 0);
        fn_82520158("fxBokehDOFRenderVertexShader", &renderVertexShader, 0);
        fn_82520158("fxBokehDOFRenderPixelShader", &renderPixelShader, 0);
        resource = fn_8251F720(&lumaVertexShader, 0);
        if (resource != 0) {
            effect->lumaVertexShader = fn_82631830(resource);
            fn_8251FA58(resource);
        } else {
            effect->lumaVertexShader = 0;
        }
        resource = fn_8251F720(&lumaPixelShader, 0);
        if (resource != 0) {
            effect->lumaPixelShader = fn_82631488(resource);
            fn_8251FA58(resource);
        } else {
            effect->lumaPixelShader = 0;
        }
        resource = fn_8251F720(&renderVertexShader, 0);
        if (resource != 0) {
            effect->renderVertexShader = fn_82631830(resource);
            fn_8251FA58(resource);
        } else {
            effect->renderVertexShader = 0;
        }
        resource = fn_8251F720(&renderPixelShader, 0);
        if (resource != 0) {
            effect->renderPixelShader = fn_82631488(resource);
            fn_8251FA58(resource);
        } else {
            effect->renderPixelShader = 0;
        }
        effect->target = fn_8263C910(0xa0, 0x5a, 0x18280186, 0, &params);
    }
    {
        VertexElement_825B1A20 elements[3];
        unsigned int stride;

        SetElement(&elements[0], 0, 0x2c23a5, 0);
        SetElement(&elements[1], 8, 0x2c23a5, 5);
        SetEnd(&elements[2]);
        if (effect->lumaVertexShader != 0) {
            declaration = fn_82631BF8(elements);
            stride = 0x10;
            fn_826438C0(effect->lumaVertexShader, 0, declaration, &stride, 0);
            fn_8262FEC8(declaration);
        }
    }
    {
        void *aaSmoothPixelShader;
        void *aaSoftenPixelShader;
        void *aaPixelShader;
        void *aaVertexShader;

        fn_82520158("postProcessAAVertexShader", &aaVertexShader, 0);
        fn_82520158("postProcessAAPixelShader", &aaPixelShader, 0);
        fn_82520158("postProcessAASoftenEdgesPixelShader", &aaSoftenPixelShader, 0);
        fn_82520158("postProcessAASmoothPassPixelShader", &aaSmoothPixelShader, 0);
        resource = fn_8251F720(&aaVertexShader, 0);
        if (resource != 0) {
            effect->aaVertexShader = fn_82631830(resource);
            fn_8251FA58(resource);
        }
        resource = fn_8251F720(&aaPixelShader, 0);
        if (resource != 0) {
            effect->aaPixelShader = fn_82631488(resource);
            fn_8251FA58(resource);
        }
        resource = fn_8251F720(&aaSoftenPixelShader, 0);
        if (resource != 0) {
            effect->aaSoftenPixelShader = fn_82631488(resource);
            fn_8251FA58(resource);
        }
        resource = fn_8251F720(&aaSmoothPixelShader, 0);
        if (resource != 0) {
            effect->aaSmoothPixelShader = fn_82631488(resource);
            fn_8251FA58(resource);
        }
    }
    {
        VertexElement_825B1A20 elements[2];
        unsigned int stride;

        SetElement(&elements[0], 0, 0x2c23a5, 0);
        SetEnd(&elements[1]);
        if (effect->aaVertexShader != 0) {
            declaration = fn_82631BF8(elements);
            stride = 8;
            fn_826438C0(effect->aaVertexShader, 0, declaration, &stride, 0);
            fn_8262FEC8(declaration);
        }
    }
    {
        TextureHeader_825B1A20 header;

        size = fn_82A93C18(lbl_8326B314.width, lbl_8326B314.height, 1, 0, 0x28000102, 0, 0, -1, 0, 0, 0, 0);
        effect->jitterHeader = *fn_82544718(&header, lbl_8326B314.width, lbl_8326B314.height, 0x28000102,
                                            lbl_8326B314.memoryEnd - size, &base);
    }
    {
        void *jitterMap;
        void *blobTexture;

        fn_82520158("fxBokehDOFJitterMap", &jitterMap, 0);
        fn_82520158("fxBokehDOFBlobTexture", &blobTexture, 0);
        effect->jitterMap = fn_8251F720(&jitterMap, 0);
        effect->blobTexture = fn_8251F720(&blobTexture, 0);
    }
    fn_825B1F70(effect);
}
