typedef struct Resource_825B36E0 {
    char pad0[0x14];
    int handle; /* 0x14 */
} Resource_825B36E0;

typedef struct Fog_825B36E0 {
    void *vertexShader;           /* 0x00 */
    void *pixelShader;            /* 0x04 */
    void *desatPixelShader;       /* 0x08 */
    void *desatStencilPixelShader; /* 0x0c */
    void *waterPixelShader;       /* 0x10 */
    void *transitionPixelShader;  /* 0x14 */
    int pad18;
    Resource_825B36E0 *perturbationTexture; /* 0x1c */
    int perturbationHandle;                 /* 0x20 */
    Resource_825B36E0 *causticsTexture;     /* 0x24 */
    int causticsHandle;                     /* 0x28 */
    float density;                          /* 0x2c */
} Fog_825B36E0;

typedef struct Scene_825B36E0 {
    char pad0[0x828];
    float fogDensity; /* 0x828 */
    char pad82c[0x938 - 0x82c];
    Fog_825B36E0 *fog; /* 0x938 */
} Scene_825B36E0;

extern void *fn_82522DF8(unsigned int size);
extern void fn_82520158(const char *name, int *id, int flags);
extern void *fn_8251F720(int *id, int flags);
extern void fn_8251FA58(void *resource);
extern void *fn_82631830(void);
extern void *fn_82631488(void);
extern void *fn_82631BF8(void *elements);
extern void fn_826438C0(void *shader, int flags, void *decl, int *stride, int extra);
extern void fn_8262FEC8(void *decl);
extern void fn_82837D98(int handle, int flags, int *out);
extern char lbl_831C0648[];

Fog_825B36E0 *fn_825B36E0(Scene_825B36E0 *scene)
{
    Fog_825B36E0 *fog = (Fog_825B36E0 *)fn_82522DF8(sizeof(Fog_825B36E0));
    int pixelId;
    void *resource;
    void *decl;
    Resource_825B36E0 *texture;

    fn_82520158("fxFogPixelShader", &pixelId, 0);
    {
        int vertexId;

        fn_82520158("fxFogVertexShader", &vertexId, 0);
        resource = fn_8251F720(&vertexId, 0);
        fog->vertexShader = fn_82631830();
        fn_8251FA58(resource);
    }
    resource = fn_8251F720(&pixelId, 0);
    fog->pixelShader = fn_82631488();
    fn_8251FA58(resource);
    fn_82520158("fxFogDesatPixelShader", &pixelId, 0);
    resource = fn_8251F720(&pixelId, 0);
    fog->desatPixelShader = fn_82631488();
    fn_8251FA58(resource);
    fn_82520158("fxFogDesatStencilPixelShader", &pixelId, 0);
    resource = fn_8251F720(&pixelId, 0);
    fog->desatStencilPixelShader = fn_82631488();
    fn_8251FA58(resource);
    fn_82520158("fxFogWaterEffectsPixelShader", &pixelId, 0);
    resource = fn_8251F720(&pixelId, 0);
    fog->waterPixelShader = fn_82631488();
    fn_8251FA58(resource);
    fn_82520158("fxFogWaterEffectsTransitionPixelShader", &pixelId, 0);
    resource = fn_8251F720(&pixelId, 0);
    fog->transitionPixelShader = fn_82631488();
    fn_8251FA58(resource);
    {
        int stride = 0x10;

        decl = fn_82631BF8(lbl_831C0648);
        fn_826438C0(fog->vertexShader, 0, decl, &stride, 0);
        fn_8262FEC8(decl);
    }
    {
        int id;

        fn_82520158("fxFogWaterPerturbationTexture", &id, 0);
        texture = (Resource_825B36E0 *)fn_8251F720(&id, 0);
        fog->perturbationTexture = texture;
        fn_82837D98(texture->handle, 0, &id);
        fog->perturbationHandle = id;
    }
    {
        int id;

        fn_82520158("fxFogWaterCausticsTexture", &id, 0);
        texture = (Resource_825B36E0 *)fn_8251F720(&id, 0);
        fog->causticsTexture = texture;
        fn_82837D98(texture->handle, 0, &id);
        fog->causticsHandle = id;
    }
    fog->density = scene->fogDensity;
    scene->fog = fog;
    return fog;
}
