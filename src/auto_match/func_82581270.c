extern unsigned char lbl_831C0D68[];
extern void fn_82520158(const char *, void *, int);
extern void *fn_82631BF8(void *);
extern void *fn_8251F720(void *, int);
extern void *fn_82631830(void *);
extern void fn_8251FA58(void *);
extern void fn_826438C0(void *, int, void *, unsigned int *, int);
extern void fn_8262FEC8(void *);

typedef struct {
    int pad0;
    int pad1;
    void *shaders[31];
} ShaderCache_82581270;

void *fn_82581270(ShaderCache_82581270 *self, unsigned int type)
{
    void *decl;
    unsigned int handle;
    unsigned int stride;
    void *buf;

    if (self->shaders[type] != 0) {
        return self->shaders[type];
    }

    switch (type) {
    case 0:
        fn_82520158("gpuParticlePVAGenerationVertexShader", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68 + 0x60);
        stride = 0x58;
        break;
    case 1:
        fn_82520158("gpuParticleThetaGenerationVertexShader", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68 + 0xc0);
        stride = 0x58;
        break;
    case 2:
        fn_82520158("gpuParticleThetaColouredGenerationVertexShader", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68 + 0x120);
        stride = 0x58;
        break;
    case 3:
        fn_82520158("gpuParticleVertexShaderPosVelAccel", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68 - 0x194);
        stride = 0x28;
        break;
    case 4:
        fn_82520158("gpuParticleVertexShaderTheta", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68 - 0x90);
        stride = 0x20;
        break;
    case 5:
        fn_82520158("gpuParticleVertexShaderThetaColoured", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68 - 0x48);
        stride = 0x20;
        break;
    case 6:
        fn_82520158("gpuParticleVertexShaderThetaColouredRing", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68);
        stride = 0x28;
        break;
    case 7:
        fn_82520158("gpuParticleVertexShaderPosVelAccelSoftEdged", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68 - 0x194);
        stride = 0x28;
        break;
    case 8:
        fn_82520158("gpuParticleVertexShaderThetaSoftEdged", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68 - 0x90);
        stride = 0x20;
        break;
    case 9:
        fn_82520158("gpuParticleVertexShaderThetaColouredSoftEdged", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68 - 0x48);
        stride = 0x20;
        break;
    case 10:
        fn_82520158("gpuParticleVertexShaderThetaColouredRingSoftEdged", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68);
        stride = 0x28;
        break;
    case 11:
        fn_82520158("gpuParticleVertexShaderFourFrameTheta", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68 - 0x90);
        stride = 0x20;
        break;
    case 12:
        fn_82520158("gpuParticleVertexShaderFourFrameThetaColoured", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68 - 0x48);
        stride = 0x20;
        break;
    case 13:
        fn_82520158("gpuParticleVertexShaderFourFrameThetaColouredRing", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68);
        stride = 0x28;
        break;
    case 14:
        fn_82520158("gpuParticleVertexShaderFourFrameThetaSoftEdged", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68 - 0x90);
        stride = 0x20;
        break;
    case 15:
        fn_82520158("gpuParticleVertexShaderFourFrameThetaColouredSoftEdged", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68 - 0x48);
        stride = 0x20;
        break;
    case 16:
        fn_82520158("gpuParticleVertexShaderFourFrameThetaColouredRingSoftEdged", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68);
        stride = 0x28;
        break;
    case 17:
        fn_82520158("gpuParticleVertexShaderThetaColouredWobble", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68 - 0x48);
        stride = 0x20;
        break;
    case 18:
        fn_82520158("gpuParticleVertexShaderThetaColouredSoftEdgedWobble", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68 - 0x48);
        stride = 0x20;
        break;
    case 19:
        fn_82520158("gpuParticleVertexShaderPosVelAccelShadowed", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68 - 0x194);
        stride = 0x28;
        break;
    case 20:
        fn_82520158("gpuParticleVertexShaderThetaShadowed", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68 - 0x90);
        stride = 0x20;
        break;
    case 21:
        fn_82520158("gpuParticleVertexShaderThetaColouredShadowed", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68 - 0x48);
        stride = 0x20;
        break;
    case 22:
        fn_82520158("gpuParticleVertexShaderThetaColouredRingShadowed", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68);
        stride = 0x28;
        break;
    case 23:
        fn_82520158("gpuParticleVertexShaderPosVelAccelSoftEdgedShadowed", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68 - 0x194);
        stride = 0x28;
        break;
    case 24:
        fn_82520158("gpuParticleVertexShaderThetaSoftEdgedShadowed", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68 - 0x90);
        stride = 0x20;
        break;
    case 25:
        fn_82520158("gpuParticleVertexShaderThetaColouredSoftEdgedShadowed", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68 - 0x48);
        stride = 0x20;
        break;
    case 26:
        fn_82520158("gpuParticleVertexShaderThetaColouredRingSoftEdgedShadowed", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68);
        stride = 0x28;
        break;
    case 27:
        fn_82520158("gpuParticleVertexShaderPerturbation", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68 - 0x194);
        stride = 0x28;
        break;
    case 28:
        fn_82520158("gpuParticleVertexShaderPerturbation", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68 - 0x90);
        stride = 0x20;
        break;
    case 29:
        fn_82520158("gpuParticleVertexShaderPerturbation", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68 - 0x48);
        stride = 0x20;
        break;
    case 30:
        fn_82520158("gpuParticleVertexShaderPerturbation", &handle, 0);
        decl = fn_82631BF8(lbl_831C0D68);
        stride = 0x28;
        break;
    default:
        return 0;
    }

    buf = fn_8251F720(&handle, 0);
    self->shaders[type] = fn_82631830(buf);
    fn_8251FA58(buf);
    if (self->shaders[type] != 0) {
        fn_826438C0(self->shaders[type], 0, decl, &stride, 0);
    }
    fn_8262FEC8(decl);
    return self->shaders[type];
}
