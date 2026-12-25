struct Params_82F97B80 {
    int unk0;
    int unk4;
    float attack;
    float release;
    float outputGain;
    unsigned char processLfe;
    unsigned char channelLink;
    short pad;
};

struct Effect_82F97B80 {
    int pad0;
    Params_82F97B80 *params;
    void *processFn;
    float outputGain;
    int numChannels;
    unsigned int sampleRate;
    int numProcessedChannels;
    float rmsCoeff;
    void *sideChain;
    float attack;
    float attackCoeff;
    float release;
    float releaseCoeff;
    unsigned char processLfe;
};

struct Alloc_82F97B80 {
    virtual void v0();
    virtual void *alloc(int size);
};

extern "C" double fn_82F64A40(double x);
extern "C" int fn_82F97370();
extern "C" int fn_82F977C0();
extern "C" int fn_82F97E88();
extern "C" int fn_82F980F0();
extern "C" float lbl_8216C614;

extern "C" int fn_82F97B80(Effect_82F97B80 *self, Alloc_82F97B80 *alloc, int unused, Params_82F97B80 *src,
                           unsigned int *format)
{
    Params_82F97B80 localParams;
    unsigned int channelMask;
    int numChannels;
    unsigned int processedChannels;

    self->params = src;
    localParams = *(Params_82F97B80 *)((char *)src + 4);
    numChannels = 0;
    self->processLfe = localParams.processLfe;
    for (channelMask = format[1] >> 14; channelMask != 0; channelMask &= channelMask - 1) {
        numChannels++;
    }
    self->numChannels = numChannels;
    self->sampleRate = *format;
    self->attack = localParams.attack;
    self->attackCoeff = (float)fn_82F64A40(-2.2f / ((float)self->sampleRate * localParams.attack));
    self->release = localParams.release;
    self->releaseCoeff = (float)fn_82F64A40(-2.2f / ((float)self->sampleRate * localParams.release));
    processedChannels = self->numChannels;
    if (localParams.channelLink == 0 || processedChannels == 1) {
        self->processFn = (void *)fn_82F97370;
    } else {
        if (processedChannels == 6) {
            if ((format[1] & 0x20000) == 0 || localParams.processLfe != 0)
                self->processFn = (void *)fn_82F980F0;
            else
                self->processFn = (void *)fn_82F97E88;
        } else {
            self->processFn = (void *)fn_82F977C0;
        }
        if ((format[1] & 0x20000) != 0 && localParams.processLfe == 0)
            processedChannels--;
    }
    if (localParams.channelLink != 0)
        processedChannels = 1;
    self->numProcessedChannels = processedChannels;
    self->sideChain = alloc->alloc(processedChannels * 8);
    if (self->sideChain == 0)
        return 0x34;
    self->rmsCoeff = (float)fn_82F64A40(-1.0f / ((float)self->sampleRate * lbl_8216C614));
    self->outputGain = localParams.outputGain;
    return 1;
}
