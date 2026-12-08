typedef struct Engine_829E9138 Engine_829E9138;

typedef struct EngineVtbl_829E9138 {
    void *slot0;
    void *slot4;
    int (*Prepare)(Engine_829E9138 *self, int *state); /* 0x08 */
} EngineVtbl_829E9138;

struct Engine_829E9138 {
    EngineVtbl_829E9138 *vtbl;
};

typedef struct Recognizer_829E9138 {
    char pad0[0x20];
    Engine_829E9138 *engine; /* 0x20 */
} Recognizer_829E9138;

extern unsigned __int64 __mftb();
extern unsigned __int64 lbl_83218A30;

extern unsigned int fn_8240D928(Engine_829E9138 *engine);
extern void fn_82A1DDC0(unsigned int buffer, const void *data, unsigned int size);
extern int *fn_829EDB80(Engine_829E9138 *engine, unsigned int *count);

int fn_829E9138(Recognizer_829E9138 *self, const void *samples, unsigned int sampleCount,
                unsigned int *resultCount, float *scores, unsigned int scoreCount)
{
    int hr;
    Engine_829E9138 *engine;
    int state;
    unsigned int buffer;
    unsigned int count;
    int *results;
    unsigned int i;

    if (samples == 0) {
        return 0x80070057;
    }
    if (resultCount == 0) {
        return 0x80070057;
    }
    *resultCount = 0;
    if (scores != 0 && scoreCount != 0) {
        float *p = scores;

        for (i = scoreCount; i != 0; i--) {
            *p++ = 0.0f;
        }
    }
    engine = self->engine;
    if (engine == 0) {
        return 0x8000ffff;
    }
    state = 0;
    hr = self->engine->vtbl->Prepare(self->engine, &state);
    if (hr >= 0) {
        buffer = fn_8240D928(self->engine);
        if (buffer == 0) {
            return 0x80004005;
        }
        fn_82A1DDC0(buffer, samples, sampleCount * 4);
        lbl_83218A30 -= __mftb();
        results = fn_829EDB80(self->engine, &count);
        lbl_83218A30 += __mftb();
        if (results == 0) {
            return 0x80004005;
        }
        *resultCount = count;
        if (scores != 0 && scoreCount != 0) {
            float *p = scores;
            const int *q = results;

            for (i = scoreCount; i != 0; i--) {
                *p++ = *q++ * 0.0001f;
            }
        }
    }
    return hr;
}
