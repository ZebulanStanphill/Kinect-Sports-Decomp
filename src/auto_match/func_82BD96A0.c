typedef struct Voice_82BD96A0 Voice_82BD96A0;

typedef struct SendDescriptor_82BD96A0 {
    unsigned int flags;           /* 0x00 */
    Voice_82BD96A0 *outputVoice;  /* 0x04 */
} SendDescriptor_82BD96A0;

typedef struct VoiceSends_82BD96A0 {
    unsigned int sendCount;              /* 0x00 */
    SendDescriptor_82BD96A0 *sends;      /* 0x04 */
} VoiceSends_82BD96A0;

typedef struct VoiceVtbl_82BD96A0 {
    void *getVoiceDetails;                                                     /* 0x00 */
    int (*setOutputVoices)(Voice_82BD96A0 *self, VoiceSends_82BD96A0 *sends); /* 0x04 */
    void *slots[14];
    int (*setOutputMatrix)(Voice_82BD96A0 *self, Voice_82BD96A0 *destination, unsigned int sourceChannels,
                           unsigned int destinationChannels, const float *levels,
                           unsigned int operationSet); /* 0x40 */
} VoiceVtbl_82BD96A0;

struct Voice_82BD96A0 {
    VoiceVtbl_82BD96A0 *vt;
};

typedef struct Emitter_82BD96A0 {
    char pad0[0x24];
    unsigned int channelLevels[4]; /* 0x24 */
    char pad34[0x40 - 0x34];
    unsigned char mutedChannels;   /* 0x40 */
    char pad41[0x48 - 0x41];
    Voice_82BD96A0 *voice;         /* 0x48 */
    Voice_82BD96A0 *output;        /* 0x4c */
    Voice_82BD96A0 *defaultOutput; /* 0x50 */
} Emitter_82BD96A0;

void fn_82BD96A0(Emitter_82BD96A0 *self, Voice_82BD96A0 *output)
{
    SendDescriptor_82BD96A0 send = {0};
    VoiceSends_82BD96A0 sends = {1, &send};
    float levels[4];
    int i;

    if (output != self->output) {
        self->output = 0;
        for (i = 0; i < 4; i++) {
            if (self->channelLevels[i] <= 0xffff && (self->mutedChannels & (1 << i)) == 0)
                levels[i] = 1.0f;
            else
                levels[i] = 0.0f;
        }
        self->output = output;
        if (output == 0)
            output = self->defaultOutput;
        else
            levels[0] = 1.0f;
        send.outputVoice = output;
        if (self->voice->vt->setOutputVoices(self->voice, &sends) >= 0)
            self->voice->vt->setOutputMatrix(self->voice, output, 1, 4, levels, 0);
    }
}
