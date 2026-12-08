typedef struct Style_82318980 {
    int id;          /* 0x00 */
    float values[4]; /* 0x04 */
} Style_82318980;

typedef struct Layer_82318980 {
    int id;          /* 0x00 */
    float values[4]; /* 0x04 */
    float blend;     /* 0x14 */
    char pad18[0x30 - 0x18];
    unsigned int styleKey; /* 0x30 */
    char pad34[0x38 - 0x34];
    float alpha;   /* 0x38 */
    int direction; /* 0x3c */
    float fade;    /* 0x40 */
    char pad44[0x50 - 0x44];
} Layer_82318980;

typedef struct Panel_82318980 {
    Layer_82318980 layers[7]; /* 0x000 */
    int direction;            /* 0x230 */
    char styles[0xc];         /* 0x234 */
} Panel_82318980;

extern double __fctid(double);
extern double __fcfid(double);
extern Style_82318980 *fn_82318848(void *styles, unsigned int key);

static __forceinline float RoundDown(float value)
{
    return (float)__fcfid(__fctid(value - 0.49999999));
}

static __forceinline unsigned int ToByte(float value)
{
    return (unsigned int)RoundDown(value * 255.0f);
}

static __forceinline void LerpValues(float *values, const float *target, float t)
{
    values[2] = (target[2] - values[2]) * t + values[2];
    values[0] = (target[0] - values[0]) * t + values[0];
    values[1] = (target[1] - values[1]) * t + values[1];
    values[3] = (target[3] - values[3]) * t + values[3];
}

void fn_82318980(Panel_82318980 *self, float dt)
{
    int i;
    Layer_82318980 *layer;
    Style_82318980 *style;
    float fade;
    float blend;

    layer = self->layers;
    for (i = 0; i < 7; i++) {
        if (layer->direction < 0) {
            fade = layer->fade - dt;
            layer->fade = fade >= 0.0f ? fade : 0.0f;
        } else if (layer->direction > 0) {
            fade = layer->fade + dt;
            if (fade > 0.3f) {
                fade = 0.3f;
            }
            layer->fade = fade;
        }
        style = fn_82318848(self->styles, layer->styleKey);
        if (layer->blend < 1.0f) {
            layer->blend += dt * 0.4f;
            if (layer->blend >= 1.0f) {
                layer->blend = 1.0f;
            }
        }
        blend = layer->blend;
        layer->id = style->id;
        LerpValues(layer->values, style->values, blend);
        layer->alpha = (float)ToByte(layer->fade / 0.3f * blend);
        layer->direction = self->direction;
        if (self->direction == 0) {
            layer->direction = -1;
        }
        layer++;
    }
}
