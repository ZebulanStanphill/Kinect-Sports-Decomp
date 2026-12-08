typedef struct Spotlight_825D5998 {
    void *vertexShader;
    void *pixelShader;
    char constants[0x60];
    void *models[2];
    unsigned char active[2];
    char pad72[2];
    int selected;
    float intensity;
    float elapsed;
    unsigned char ready;
} Spotlight_825D5998;

extern void fn_82520158(const char *name, unsigned int *key, int flags);
extern void *fn_8251F720(const unsigned int *key, int flags);
extern void fn_8251FA58(void *resource);
extern void *fn_82631830(void *resource);
extern void *fn_82631488(void *resource);
extern void *fn_82631BF8(const void *elements);
extern void fn_826438C0(void *shader, int slot, void *layout, const unsigned int *stride, unsigned int flags);
extern void fn_8262FEC8(void *layout);
extern void *XMemSet(void *dest, int c, unsigned long count);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_82549960(void *self, const unsigned int *key, int a, int b, int c, int d);
extern const unsigned char lbl_831BFCB4[];

void fn_825D5998(Spotlight_825D5998 *self)
{
    struct {
        unsigned int vertex;
        unsigned int pixel;
    } keys;

    void *resource;

    fn_82520158("fxAmbientSpotLightVertexShader", &keys.vertex, 0);
    fn_82520158("fxAmbientSpotLightPixelShader", &keys.pixel, 0);
    resource = fn_8251F720(&keys.vertex, 0);
    self->vertexShader = fn_82631830(resource);
    fn_8251FA58(resource);
    resource = fn_8251F720(&keys.pixel, 0);
    self->pixelShader = fn_82631488(resource);
    fn_8251FA58(resource);

    if (self->vertexShader && self->pixelShader) {
        unsigned int i;
        void *layout;

        keys.pixel = 16;
        layout = fn_82631BF8(lbl_831BFCB4);
        fn_826438C0(self->vertexShader, 0, layout, &keys.pixel, 0);
        fn_8262FEC8(layout);
        XMemSet(self->constants, 0, sizeof(self->constants));

        self->intensity = 0.15f;
        fn_82520158("spotlight_model", &keys.pixel, 0);
        for (i = 0; i < 2; ++i) {
            void *model = fn_8265C9E0(0x200);
            self->models[i] = model ? fn_82549960(model, &keys.pixel, 0, 0, 0, 0) : 0;
            self->active[i] = 0;
        }
        self->selected = 0;
        self->ready = 1;
        self->elapsed = 0.0f;
    }
}
