typedef struct Allocator_82FDA288 {
    struct {
        void *pad;
        void *(*alloc)(void *, unsigned int);
    } *vt;
} Allocator_82FDA288;

typedef struct Context_82FDA288 {
    struct {
        void *pad;
        unsigned char (*query)(void *);
    } *vt;
} Context_82FDA288;

typedef struct Params_82FDA288 {
    float pad, level, frequency, gain, mix;
    unsigned char includeLfe;
} Params_82FDA288;

typedef struct Ramp_82FDA288 {
    float step, delta, cur, target;
    unsigned int pos, count;
} Ramp_82FDA288;

typedef void Process_82FDA288(void *, void *);
extern Process_82FDA288 fn_82FDAC20, fn_82FDDD60, fn_82FDC418, fn_82FD5620, fn_82FD3ED0, fn_82FD8808,
    fn_82FD6E88;

typedef struct Effect_82FDA288 {
    void *vt;
    Process_82FDA288 *process;
    Params_82FDA288 *params;
    char filter[0x118];
    unsigned int rate1;
    char pad[12];
    unsigned int rate2;
    float a, b, coef;
    void *buffers[2];
    unsigned int sampleRate;
    float frequency, gain;
    Ramp_82FDA288 mixRamp, levelRamp, gainRamp;
    int state;
    float last;
    unsigned char active;
} Effect_82FDA288;

typedef struct Format_82FDA288 {
    unsigned int sampleRate, format;
} Format_82FDA288;

extern int fn_82FC9A10(void *, Allocator_82FDA288 *, unsigned int, int);
extern void fn_82FC9D50(void *, float);
extern void fn_82FC8FD0(void *, float);
extern double fabs(double);

extern const float lbl_8216E404[], lbl_8216E420;

static __forceinline void initRamp(Ramp_82FDA288 *r, float value, float step, float scale, float negative)
{
    float diff;
    r->step = step;
    r->cur = r->target = value;
    r->pos = 0;
    diff = r->target - r->cur;
    r->count = (unsigned int)((float)fabs(diff) * scale);
    r->delta = diff > 0.0f ? step : negative;
}

int fn_82FDA288(Effect_82FDA288 *self, Allocator_82FDA288 *allocator, Context_82FDA288 *context,
                Params_82FDA288 *params, Format_82FDA288 *format)
{
    unsigned int mask = format->format >> 14;
    unsigned int channels, total, bits, i;
    unsigned char lfe;
    int result;
    if (mask != 4 && mask != 3 && mask != 63)
        return 78;
    self->sampleRate = format->sampleRate;
    self->params = params;
    lfe = params->includeLfe;
    total = 0;
    for (bits = format->format >> 14; bits; bits &= bits - 1)
        ++total;
    channels = total;
    if (context->vt->query(context)) {
        switch (mask) {
        case 3:
            self->process = fn_82FDAC20;
            break;
        case 4:
            self->process = 0;
            return 78;
        case 63:
            if (lfe)
                self->process = fn_82FDDD60;
            else {
                channels = total - 1;
                self->process = fn_82FDC418;
            }
            break;
        default:
            self->process = 0;
            return 78;
        }
    } else {
        switch (mask) {
        case 3:
            self->process = fn_82FD5620;
            break;
        case 4:
            self->process = fn_82FD3ED0;
            break;
        case 63:
            if (lfe)
                self->process = fn_82FD8808;
            else {
                channels = total - 1;
                self->process = fn_82FD6E88;
            }
            break;
        default:
            self->process = 0;
            return 78;
        }
    }
    for (i = 0; i < (channels < 2 ? channels : 2); ++i)
        self->buffers[i] = allocator->vt->alloc(allocator, 128);
    result = fn_82FC9A10(self->filter, allocator, self->sampleRate, 32);
    if (result != 1)
        return result;
    self->frequency = self->params->frequency;
    fn_82FC9D50(self->filter, self->frequency);
    self->gain = self->params->gain;
    self->rate1 = self->sampleRate;
    fn_82FC8FD0(&self->rate1, self->gain);
    self->rate2 = self->sampleRate;
    self->a = 0.0f;
    self->b = 0.0f;
    self->coef = 1.0f - 62.831856f / self->sampleRate;
    self->state = 0;
    self->last = lbl_8216E404[1];
    self->active = 0;
    initRamp(&self->mixRamp, self->params->mix, lbl_8216E404[2], 333.3333435f, -0.003f);
    initRamp(&self->levelRamp, self->params->level, 0.3f, 3.3333333f, -0.3f);
    initRamp(&self->gainRamp, self->params->gain, lbl_8216E420, 0.0016f, -625.0f);
    return 1;
}
