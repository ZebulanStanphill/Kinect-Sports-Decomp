typedef struct Format_82A78518 {
    unsigned short formatTag;     /* 0x0 */
    unsigned short channels;      /* 0x2 */
    unsigned int samplesPerSec;   /* 0x4 */
    unsigned int avgBytesPerSec;  /* 0x8 */
    unsigned short blockAlign;    /* 0xc */
    unsigned short bitsPerSample; /* 0xe */
    unsigned short extraSize;     /* 0x10 */
    unsigned short samplesPerBlock; /* 0x12 */
} Format_82A78518;

typedef struct Notify_82A78518 Notify_82A78518;

typedef struct NotifyVtbl_82A78518 {
    void *slots[9];
    void (*FormatChanged)(Notify_82A78518 *self); /* 0x24 */
} NotifyVtbl_82A78518;

struct Notify_82A78518 {
    NotifyVtbl_82A78518 *vt;
};

typedef struct Sink_82A78518 Sink_82A78518;

typedef struct SinkVtbl_82A78518 {
    void *slots[4];
    int (*SetSampleRate)(Sink_82A78518 *self, unsigned int rate); /* 0x10 */
} SinkVtbl_82A78518;

struct Sink_82A78518 {
    SinkVtbl_82A78518 *vt;
};

typedef struct Voice_82A78518 {
    char pad0[0x8];
    Notify_82A78518 *source; /* 0x8 */
    char padc[0x78 - 0xc];
    Format_82A78518 *format; /* 0x78 */
    char pad7c[0xfc - 0x7c];
    Notify_82A78518 *output; /* 0xfc */
    char pad100[0x8];
    Sink_82A78518 *sink; /* 0x108 */
} Voice_82A78518;

extern int fn_82A77860(Voice_82A78518 *self);

static __forceinline int SetSinkRate(Voice_82A78518 *self, unsigned int rate)
{
    int result = 0;
    if (self->sink != 0) {
        result = self->sink->vt->SetSampleRate(self->sink, rate);
    }
    return result;
}

int fn_82A78518(Voice_82A78518 *self, unsigned int rate)
{
    unsigned int oldRate = self->format->samplesPerSec;
    unsigned int oldBytes = self->format->avgBytesPerSec;
    int hr;
    Format_82A78518 *format;
    format = self->format;
    self->format->samplesPerSec = rate;
    format->avgBytesPerSec = self->format->formatTag == 2
                                       ? self->format->blockAlign * rate / self->format->samplesPerBlock
                                       : self->format->blockAlign * rate;
    if (self->source != 0) {
        self->source->vt->FormatChanged(self->source);
    }
    self->output->vt->FormatChanged(self->output);
    hr = fn_82A77860(self);
    if (hr >= 0) {
        hr = SetSinkRate(self, rate);
    }
    if (hr < 0) {
        self->format->samplesPerSec = oldRate;
        self->format->avgBytesPerSec = oldBytes;
        if (self->source != 0) {
            self->source->vt->FormatChanged(self->source);
        }
        self->output->vt->FormatChanged(self->output);
        fn_82A77860(self);
    }
    return hr;
}
