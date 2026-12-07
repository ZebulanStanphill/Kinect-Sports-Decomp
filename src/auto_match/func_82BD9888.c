typedef struct Voice_82BD9888 Voice_82BD9888;

typedef struct SendDescriptor_82BD9888 {
    unsigned int flags;
    Voice_82BD9888 *outputVoice;
} SendDescriptor_82BD9888;

typedef struct VoiceSends_82BD9888 {
    unsigned int sendCount;
    SendDescriptor_82BD9888 *sends;
} VoiceSends_82BD9888;

typedef struct VoiceVt_82BD9888 {
    void *getVoiceDetails;
    int (*setOutputVoices)(Voice_82BD9888 *self, const VoiceSends_82BD9888 *sends); /* 0x04 */
    int (*setEffectChain)(Voice_82BD9888 *self, const void *effectChain);           /* 0x08 */
    void *pad0C[13];
    int (*setOutputMatrix)(Voice_82BD9888 *self, Voice_82BD9888 *destination, unsigned int sourceChannels,
                           unsigned int destinationChannels, const float *levels, unsigned int operationSet);
    void *pad44;
    void (*destroyVoice)(Voice_82BD9888 *self); /* 0x48 */
} VoiceVt_82BD9888;

struct Voice_82BD9888 {
    VoiceVt_82BD9888 *vt;
};

typedef struct Engine_82BD9888 Engine_82BD9888;

typedef struct EngineVt_82BD9888 {
    void *pad00[9];
    int (*createSubmixVoice)(Engine_82BD9888 *self, Voice_82BD9888 **voice, unsigned int inputChannels,
                             unsigned int inputSampleRate, unsigned int flags, unsigned int processingStage,
                             const VoiceSends_82BD9888 *sendList, const void *effectChain); /* 0x24 */
} EngineVt_82BD9888;

struct Engine_82BD9888 {
    EngineVt_82BD9888 *vt;
};

typedef struct Device_82BD9888 {
    char pad0[0x3c];
    Engine_82BD9888 *engine;     /* 0x3C */
    Voice_82BD9888 *masterVoice; /* 0x40 */
} Device_82BD9888;

typedef struct Listener_82BD9888 Listener_82BD9888;

typedef struct ListenerVt_82BD9888 {
    void *pad00[8];
    int (*attach)(Listener_82BD9888 *self, Voice_82BD9888 *voice); /* 0x20 */
} ListenerVt_82BD9888;

struct Listener_82BD9888 {
    ListenerVt_82BD9888 *vt;
};

typedef struct Mixer_82BD9888 {
    char pad0[0x8];
    Device_82BD9888 *device;         /* 0x08 */
    Listener_82BD9888 *listeners[2]; /* 0x0C */
    unsigned int listenerCount;      /* 0x14 */
    char pad18[0xc];
    unsigned int channelIds[4]; /* 0x24 */
    char pad34[0xc];
    unsigned char mutedChannels; /* 0x40 */
    char pad41[7];
    Voice_82BD9888 *outputVoice; /* 0x48 */
    Voice_82BD9888 *target;      /* 0x4C */
    Voice_82BD9888 *submixVoice; /* 0x50 */
} Mixer_82BD9888;

void *memset(void *dst, int value, unsigned int size);

int fn_82BD9888(Mixer_82BD9888 *self, const void *outputEffects, const void *submixEffects,
                Voice_82BD9888 *target)
{
    SendDescriptor_82BD9888 send = {0};
    VoiceSends_82BD9888 sendList = {1, &send};
    float matrix[16] = {0.0f};
    Engine_82BD9888 *engine;
    Voice_82BD9888 *masterVoice;
    unsigned int i;
    int hr;

    self->target = 0;
    masterVoice = self->device->masterVoice;
    engine = self->device->engine;
    send.outputVoice = masterVoice;
    if (self->submixVoice == 0) {
        hr = engine->vt->createSubmixVoice(engine, &self->submixVoice, 4, 0x3efd, 0, 1, &sendList,
                                           submixEffects);
    } else {
        hr = self->submixVoice->vt->setEffectChain(self->submixVoice, submixEffects);
        if (hr < 0) {
            goto fail;
        }
        hr = self->submixVoice->vt->setOutputVoices(self->submixVoice, &sendList);
    }
    if (hr < 0) {
        goto fail;
    }
    for (i = 0; i < 4; i++) {
        matrix[i * 5] = 1.0f;
    }
    hr = self->submixVoice->vt->setOutputMatrix(self->submixVoice, masterVoice, 4, 4, matrix, 0);
    if (hr < 0) {
        goto fail;
    }
    for (i = 0; i < 4; i++) {
        if (self->channelIds[i] <= 0xffff && (self->mutedChannels & (1 << i)) == 0) {
            matrix[i] = 1.0f;
        } else {
            matrix[i] = 0.0f;
        }
    }
    self->target = target;
    if (target == 0) {
        target = self->submixVoice;
    } else {
        matrix[0] = 1.0f;
    }
    send.outputVoice = target;
    if (self->outputVoice == 0) {
        hr = engine->vt->createSubmixVoice(engine, &self->outputVoice, 1, 0x3efd, 0, 0, &sendList,
                                           outputEffects);
    } else {
        hr = self->outputVoice->vt->setEffectChain(self->outputVoice, outputEffects);
        if (hr < 0) {
            goto fail;
        }
        hr = self->outputVoice->vt->setOutputVoices(self->outputVoice, &sendList);
    }
    if (hr < 0) {
        goto fail;
    }
    hr = self->outputVoice->vt->setOutputMatrix(self->outputVoice, target, 1, 4, matrix, 0);
    if (hr < 0) {
        goto fail;
    }
    for (i = 0; i < self->listenerCount; i++) {
        hr = self->listeners[i]->vt->attach(self->listeners[i], self->outputVoice);
        if (hr < 0 && hr != (int)0x80004001) {
            break;
        }
    }
    if (hr >= 0) {
        return hr;
    }
fail:
    if (self->outputVoice != 0) {
        self->outputVoice->vt->destroyVoice(self->outputVoice);
        self->outputVoice = 0;
    }
    if (self->submixVoice != 0) {
        self->submixVoice->vt->destroyVoice(self->submixVoice);
        self->submixVoice = 0;
    }
    return hr;
}
