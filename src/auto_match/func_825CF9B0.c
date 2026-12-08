typedef struct Settings_825CF9B0 {
    char pad000[0x828];
    float windStrength; /* 0x828 */
} Settings_825CF9B0;

typedef struct Wind_825CF9B0 {
    char pad00[0x20];
    void *exportVertexShader; /* 0x20 */
    void *exportPixelShader;  /* 0x24 */
    void *renderVertexShader; /* 0x28 */
    void *renderPixelShader;  /* 0x2c */
    int time;                 /* 0x30 */
    void *noise;              /* 0x34 */
    float scale;              /* 0x38 */
    float gustPeriod;         /* 0x3c */
    float minPeriod;          /* 0x40 */
    float maxPeriod;          /* 0x44 */
    float speed;              /* 0x48 */
    float strength;           /* 0x4c */
    int phase;                /* 0x50 */
} Wind_825CF9B0;

typedef struct Layout_825CF9B0 {
    int stride; /* 0x0 */
    int count;  /* 0x4 */
} Layout_825CF9B0;

typedef struct Handle_825CF9B0 {
    void *resource;
} Handle_825CF9B0;

extern char lbl_831C01B8[];
extern char lbl_831C0204[];
extern unsigned int lbl_83265A28;

extern void fn_82520158(const char *name, Handle_825CF9B0 *out, int flags);
extern void *fn_8251F720(Handle_825CF9B0 *handle, int flags);
extern void fn_8251FA58(void *resource);
extern void *fn_82631830(void *resource);
extern void *fn_82631488(void *resource);
extern void *fn_82631BF8(void *declaration);
extern void fn_826438C0(void *shader, int a, void *declaration, Layout_825CF9B0 *layout, int b);
extern void fn_8262FEC8(void *declaration);

static __forceinline float RandomUnit(void)
{
    union {
        unsigned int bits;
        float value;
    } random;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    random.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return random.value - 1.0f;
}

void fn_825CF9B0(Settings_825CF9B0 *settings, Wind_825CF9B0 *wind)
{
    Handle_825CF9B0 exportVertex;
    Handle_825CF9B0 exportPixel;
    Handle_825CF9B0 renderVertex;
    Handle_825CF9B0 renderPixel;
    Handle_825CF9B0 noise;
    void *resource;

    fn_82520158("fxWindMemExportVertexShader", &exportVertex, 0);
    fn_82520158("fxWindMemExportDummyPixelShader", &exportPixel, 0);
    fn_82520158("fxWindRenderVertexShader", &renderVertex, 0);
    fn_82520158("fxWindRenderPixelShader", &renderPixel, 0);
    fn_82520158("noise1D", &noise, 0);
    resource = fn_8251F720(&exportVertex, 0);
    wind->exportVertexShader = fn_82631830(resource);
    fn_8251FA58(resource);
    resource = fn_8251F720(&exportPixel, 0);
    wind->exportPixelShader = fn_82631488(resource);
    fn_8251FA58(resource);
    resource = fn_8251F720(&renderVertex, 0);
    wind->renderVertexShader = fn_82631830(resource);
    fn_8251FA58(resource);
    resource = fn_8251F720(&renderPixel, 0);
    wind->renderPixelShader = fn_82631488(resource);
    fn_8251FA58(resource);
    wind->noise = fn_8251F720(&noise, 0);
    if (wind->exportVertexShader != 0 && wind->renderVertexShader != 0 && wind->renderPixelShader != 0) {
        Layout_825CF9B0 layout;
        void *declaration;

        layout.stride = 0x28;
        layout.count = 8;
        declaration = fn_82631BF8(lbl_831C01B8 + 0x10);
        fn_826438C0(wind->exportVertexShader, 0, declaration, &layout, 0);
        fn_8262FEC8(declaration);
        declaration = fn_82631BF8(lbl_831C0204);
        fn_826438C0(wind->renderVertexShader, 0, declaration, &layout, 0);
        fn_8262FEC8(declaration);
        wind->scale = 1.0f;
        wind->maxPeriod = 15.0f;
        wind->minPeriod = 10.0f;
        wind->gustPeriod = RandomUnit() * 5.0f + 10.0f;
        wind->speed = 0.005f;
        wind->time = 0;
        wind->strength = settings->windStrength;
        wind->phase = 0;
    }
}
