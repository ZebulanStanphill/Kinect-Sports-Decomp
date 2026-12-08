typedef struct WaveFormat_83023360 {
    unsigned short formatTag;
    unsigned short channels;
    unsigned int samplesPerSec;
    unsigned int avgBytesPerSec;
    unsigned short blockAlign;
    unsigned short bitsPerSample;
    unsigned short size;
} WaveFormat_83023360;

typedef struct Voice_83023360 Voice_83023360;

typedef struct VoiceVt_83023360 {
    void *slots[12];
    int (*SetVolume)(Voice_83023360 *self, float volume, unsigned int operationSet);
} VoiceVt_83023360;

struct Voice_83023360 {
    VoiceVt_83023360 *vt;
};

typedef struct Engine_83023360 Engine_83023360;

typedef struct EngineVt_83023360 {
    void *slots[8];
    int (*CreateSourceVoice)(Engine_83023360 *self, Voice_83023360 **voice, WaveFormat_83023360 *format,
                             unsigned int flags, float maxFrequencyRatio, void *callback, void *sendList,
                             void *effectChain);
} EngineVt_83023360;

struct Engine_83023360 {
    EngineVt_83023360 *vt;
};

typedef struct Buffers_83023360 {
    unsigned char *front;
    unsigned char *back;
} Buffers_83023360;

typedef struct Stream_83023360 {
    char pad0[4];
    void *callback[8];
    unsigned int channels;
    unsigned int format;
    Engine_83023360 *engine;
    char pad30[4];
    Voice_83023360 *voice;
    unsigned char *buffer;
    char pad3c[4];
    Buffers_83023360 buffers;
    char pad48[2];
    unsigned short blockAlign;
} Stream_83023360;

extern void *memset(void *dst, int value, unsigned int size);
extern void *fn_82FA5060(void *heap, unsigned int size);
extern void *lbl_831BC770;
extern unsigned int lbl_83264AA4;

int fn_83023360(Stream_83023360 *s, unsigned int value)
{
    WaveFormat_83023360 wfx;
    unsigned int size;
    unsigned int half;
    Buffers_83023360 *bufs;

    lbl_83264AA4 = value;
    if (s->format == 3 || s->format == 0x3f) {
        s->blockAlign = s->channels * 4;
        size = s->blockAlign * 0x800;
        half = s->blockAlign * 0x400;
        s->buffer = (unsigned char *)fn_82FA5060(lbl_831BC770, size);
        if (s->buffer != 0) {
            memset(s->buffer, 0, size);
            bufs = &s->buffers;
            bufs->front = s->buffer;
            bufs->back = s->buffer + half;
            wfx.formatTag = 3;
            wfx.channels = s->channels;
            wfx.samplesPerSec = 48000;
            wfx.avgBytesPerSec = s->blockAlign * 48000;
            wfx.blockAlign = s->blockAlign;
            wfx.bitsPerSample = 32;
            wfx.size = 0;
            if (s->engine->vt->CreateSourceVoice(s->engine, &s->voice, &wfx, 0, 1.0f, s->callback, 0, 0) >= 0) {
                s->voice->vt->SetVolume(s->voice, 1.0f, 0);
                return 1;
            }
        }
    }
    return 2;
}
