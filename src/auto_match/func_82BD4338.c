typedef struct Voice_82BD4338 Voice_82BD4338;
typedef struct Engine_82BD4338 Engine_82BD4338;

typedef struct WaveFormat_82BD4338 {
    unsigned short formatTag;     /* 0x00 */
    unsigned short channels;      /* 0x02 */
    unsigned long samplesPerSec;  /* 0x04 */
    unsigned long avgBytesPerSec; /* 0x08 */
    unsigned short blockAlign;    /* 0x0c */
    unsigned short bitsPerSample; /* 0x0e */
    unsigned short extraSize;     /* 0x10 */
} WaveFormat_82BD4338;

typedef struct SendDescriptor_82BD4338 {
    unsigned int flags;    /* 0x0 */
    Voice_82BD4338 *voice; /* 0x4 */
} SendDescriptor_82BD4338;

typedef struct VoiceSends_82BD4338 {
    unsigned int count;             /* 0x0 */
    SendDescriptor_82BD4338 *sends; /* 0x4 */
} VoiceSends_82BD4338;

typedef struct VoiceVtbl_82BD4338 {
    void *slot0;
    int (*setOutputVoices)(Voice_82BD4338 *self, const VoiceSends_82BD4338 *sends); /* 0x4 */
} VoiceVtbl_82BD4338;

struct Voice_82BD4338 {
    VoiceVtbl_82BD4338 *vt;
};

typedef struct EngineVtbl_82BD4338 {
    void *slots[8];
    int (*createSourceVoice)(Engine_82BD4338 *self, Voice_82BD4338 **voice, const WaveFormat_82BD4338 *format,
                             unsigned int flags, float maxFrequencyRatio, void *callback,
                             const VoiceSends_82BD4338 *sends, const void *effects); /* 0x20 */
} EngineVtbl_82BD4338;

struct Engine_82BD4338 {
    EngineVtbl_82BD4338 *vt;
};

typedef struct Audio_82BD4338 {
    char pad0[0x3c];
    Engine_82BD4338 *engine; /* 0x3c */
} Audio_82BD4338;

typedef struct Sound_82BD4338 {
    char pad0[0x20];
    Audio_82BD4338 *audio; /* 0x20 */
    int enabled;           /* 0x24 */
    char pad28[0x14];
    Voice_82BD4338 *voice; /* 0x3c */
    int unknown40;
    int routed; /* 0x44 */
} Sound_82BD4338;

extern float lbl_82186E18;
extern void *fn_82BD8FB0(void);

int fn_82BD4338(Sound_82BD4338 *self, Voice_82BD4338 *output)
{
    SendDescriptor_82BD4338 send = {0};
    VoiceSends_82BD4338 sends = {1, &send};
    int hr = 0x80004001;

    send.voice = output;
    if (self->enabled != 0) {
        if (self->voice != 0) {
            if (output != 0) {
                hr = self->voice->vt->setOutputVoices(self->voice, &sends);
            }
        } else {
            WaveFormat_82BD4338 format = {0};
            Engine_82BD4338 *engine;

            format.formatTag = 1;
            format.channels = 1;
            format.samplesPerSec = 16000;
            format.avgBytesPerSec = 32000;
            format.blockAlign = 2;
            format.bitsPerSample = 16;
            engine = self->audio->engine;
            hr = engine->vt->createSourceVoice(engine, &self->voice, &format, 0, lbl_82186E18, fn_82BD8FB0(),
                                               &sends, 0);
        }
        self->routed = 1;
    }
    return hr;
}
