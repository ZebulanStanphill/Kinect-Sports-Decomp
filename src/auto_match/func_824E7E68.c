typedef struct Pair_824E7E68 {
    unsigned int first;
    unsigned int second;
} Pair_824E7E68;

typedef struct ShaderState_824E7E68 {
    unsigned int shaders[16];
    unsigned char vertexCache[0x12c0];
    Pair_824E7E68 vertexBounds[2];
    unsigned char textureCache[0x3c0];
    Pair_824E7E68 textureBounds[2];
    unsigned char depthCache[0x3c0];
    Pair_824E7E68 depthBounds[2];
} ShaderState_824E7E68;

static __forceinline void ClearBounds_824E7E68(Pair_824E7E68 *end)
{
    Pair_824E7E68 *start = end - 1;
    start->first = 0;
    start->second = 0;
    end->first = 0;
    end->second = 0;
}

extern void *fn_8251F720(const unsigned int *name, int flags);
extern int fn_8251FA58(void *shader);
extern int fn_82520158(const char *name, unsigned int *handle, int flags);
extern void fn_8262FEC8(void *declaration);
extern unsigned int fn_82631488(void *program);
extern unsigned int fn_82631830(void *program);

typedef struct VertexElement_824E7E68 {
    unsigned short type;
    char details[10];
} VertexElement_824E7E68;

extern const VertexElement_824E7E68 lbl_831C324C[];
extern void *fn_82631BF8(const VertexElement_824E7E68 *elements);
extern void fn_826438C0(unsigned int shader, unsigned int stream, void *declaration,
                        const unsigned int *stride, unsigned int flags);
extern void XMemSet(void *dest, int value, unsigned int size);

void fn_824E7E68(ShaderState_824E7E68 *state)
{
    void *program;
    unsigned int shader;
    void *declaration;
    unsigned int shaderHandles[14];

    fn_82520158("fxGfxUtilsScreenSpaceVertexShader", &shaderHandles[0], 0);
    fn_82520158("fxGfxUtilsScreenSpaceTexCoordVertexShader", &shaderHandles[1], 0);
    fn_82520158("fxGfxUtilsScreenSpaceDepthVertexShader", &shaderHandles[2], 0);
    fn_82520158("fxGfxUtilsViewSpaceVertexShader", &shaderHandles[3], 0);
    fn_82520158("fxGfxUtilsWorldSpaceVertexShader", &shaderHandles[4], 0);
    fn_82520158("fxGfxUtilsWorldSpaceFixedSizeVertexShader", &shaderHandles[5], 0);
    fn_82520158("fxGfxUtilsWorldSpaceVectorVertexShader", &shaderHandles[6], 0);
    fn_82520158("fxGfxUtilsWorldSpaceVectorBoundingBoxVertexShader", &shaderHandles[7], 0);
    fn_82520158("fxGfxUtilsTexturePixelShader", &shaderHandles[8], 0);
    fn_82520158("fxGfxUtilsTextureWithAlphaPixelShader", &shaderHandles[9], 0);
    fn_82520158("fxGfxUtilsTextureAlphaMultBoundingBoxPixelShader", &shaderHandles[10], 0);
    fn_82520158("fxGfxUtilsTextureAlphaBoundingBoxPixelShader", &shaderHandles[11], 0);
    fn_82520158("fxGfxUtilsFullScreenTexturePixelShader", &shaderHandles[12], 0);
    fn_82520158("fxGfxUtilsDepthFeedPixelShader", &shaderHandles[13], 0);
    program = fn_8251F720(&shaderHandles[0], 0);
    shader = fn_82631830(program);
    state->shaders[0] = shader;
    fn_8251FA58(program);
    program = fn_8251F720(&shaderHandles[1], 0);
    shader = fn_82631830(program);
    state->shaders[1] = shader;
    fn_8251FA58(program);
    program = fn_8251F720(&shaderHandles[2], 0);
    shader = fn_82631830(program);
    state->shaders[2] = shader;
    fn_8251FA58(program);
    program = fn_8251F720(&shaderHandles[3], 0);
    shader = fn_82631830(program);
    state->shaders[3] = shader;
    fn_8251FA58(program);
    program = fn_8251F720(&shaderHandles[4], 0);
    shader = fn_82631830(program);
    state->shaders[4] = shader;
    fn_8251FA58(program);
    program = fn_8251F720(&shaderHandles[5], 0);
    shader = fn_82631830(program);
    state->shaders[5] = shader;
    fn_8251FA58(program);
    program = fn_8251F720(&shaderHandles[6], 0);
    shader = fn_82631830(program);
    state->shaders[6] = shader;
    fn_8251FA58(program);
    program = fn_8251F720(&shaderHandles[7], 0);
    shader = fn_82631830(program);
    state->shaders[7] = shader;
    fn_8251FA58(program);
    program = fn_8251F720(&shaderHandles[8], 0);
    shader = fn_82631488(program);
    state->shaders[8] = shader;
    fn_8251FA58(program);
    program = fn_8251F720(&shaderHandles[9], 0);
    shader = fn_82631488(program);
    state->shaders[9] = shader;
    fn_8251FA58(program);
    program = fn_8251F720(&shaderHandles[10], 0);
    shader = fn_82631488(program);
    state->shaders[10] = shader;
    fn_8251FA58(program);
    program = fn_8251F720(&shaderHandles[11], 0);
    shader = fn_82631488(program);
    state->shaders[0xb] = shader;
    fn_8251FA58(program);
    program = fn_8251F720(&shaderHandles[12], 0);
    shader = fn_82631488(program);
    state->shaders[0xc] = shader;
    fn_8251FA58(program);
    program = fn_8251F720(&shaderHandles[13], 0);
    shader = fn_82631488(program);
    state->shaders[0xd] = shader;
    fn_8251FA58(program);
    declaration = fn_82631BF8(&lbl_831C324C[10]);
    shaderHandles[0] = 8;
    fn_826438C0(state->shaders[0], 0, declaration, &shaderHandles[0], 0);
    fn_8262FEC8(declaration);
    declaration = fn_82631BF8(&lbl_831C324C[12]);
    shaderHandles[0] = 0x10;
    fn_826438C0(state->shaders[1], 0, declaration, &shaderHandles[0], 0);
    fn_8262FEC8(declaration);
    declaration = fn_82631BF8(&lbl_831C324C[14]);
    shaderHandles[0] = 0xc;
    fn_826438C0(state->shaders[2], 0, declaration, &shaderHandles[0], 0);
    fn_8262FEC8(declaration);
    declaration = fn_82631BF8(lbl_831C324C);
    shaderHandles[0] = 0x14;
    fn_826438C0(state->shaders[3], 0, declaration, &shaderHandles[0], 0);
    fn_826438C0(state->shaders[4], 0, declaration, &shaderHandles[0], 0);
    fn_826438C0(state->shaders[5], 0, declaration, &shaderHandles[0], 0);
    fn_826438C0(state->shaders[6], 0, declaration, &shaderHandles[0], 0);
    fn_826438C0(state->shaders[7], 0, declaration, &shaderHandles[0], 0);
    fn_8262FEC8(declaration);
    XMemSet(state->vertexCache, 0, sizeof(state->vertexCache));
    ClearBounds_824E7E68(&state->vertexBounds[1]);
    XMemSet(state->textureCache, 0, sizeof(state->textureCache));
    ClearBounds_824E7E68(&state->textureBounds[1]);
    XMemSet(state->depthCache, 0, sizeof(state->depthCache));
    ClearBounds_824E7E68(&state->depthBounds[1]);
}
