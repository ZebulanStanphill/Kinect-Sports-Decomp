typedef struct {
    unsigned int sampleRate;
    unsigned int format;
} Format_830485D0;

typedef struct {
    unsigned char pad00[8];
    unsigned int flags;
    unsigned char pad0C[0x60];

    struct {
        unsigned char pad00[0x20];
        Format_830485D0 format;
    } *source;

    unsigned char pad70[0x6c];
    float priority;
} Settings_830485D0;

typedef struct {
    float scale;
    unsigned int start, end, pad0C;
    signed char priority;
    unsigned char pad11[3];
    unsigned int reserved;
} StreamSettings_830485D0;

class Stream_830485D0
{
  public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void getSettings(StreamSettings_830485D0 *);
    virtual void setSettings(StreamSettings_830485D0 *);
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual int read(void *, unsigned int *, int);
};

typedef struct {
    unsigned char pad00[8];
    Settings_830485D0 *settings;
    unsigned char pad0C[0x14];
    unsigned int loopStart, loopEnd;
    Stream_830485D0 *stream;
    unsigned int length;
    unsigned int pad30;
    void *block;
    unsigned char *data;
    unsigned int available;
    unsigned char atEnd;
    unsigned char pad41[7];
    unsigned int position;
    unsigned char pad4C[12];
    unsigned char loops;
    unsigned char pad59[3];
    unsigned char *scratch;
    unsigned short saved, used;
} Reader_830485D0;

typedef struct {
    void *data;
    unsigned int channelMask, reserved;
    unsigned short capacity, frames;
    unsigned char pad10[8];
    unsigned int position, pad1C, length, sampleRate;
    unsigned char pad28[0x318];
    int result;
} Output_830485D0;

extern "C" void *lbl_831BC770;
extern "C" void *fn_82FA5060(void *, unsigned int);
extern "C" void fn_82FA5190(void *, void *);
extern "C" void *fn_82A1DDC0(void *, const void *, unsigned int);
extern "C" int fn_8304DF58(Reader_830485D0 *);
extern "C" void fn_8304D650(Reader_830485D0 *, Output_830485D0 *, unsigned int, unsigned int);

static __forceinline void SetBuffer_830485D0(Output_830485D0 *output, void *data, unsigned int mask,
                                             unsigned short frames)
{
    output->data = data;
    output->capacity = frames;
    output->frames = frames;
    output->channelMask = mask;
}

extern "C" void fn_830485D0(Reader_830485D0 *reader, Output_830485D0 *output)
{
    int result = 45;
    const Format_830485D0 *format;
    unsigned int available;
    unsigned short stride;
    unsigned short frames;
    int loop;

    if (!reader->available && !reader->atEnd) {
        StreamSettings_830485D0 settings;
        int status;
        Stream_830485D0 *stream = reader->stream;
        stream->getSettings(&settings);
        settings.priority = (signed char)reader->settings->priority;
        reader->stream->setSettings(&settings);
        status = reader->stream->read(&reader->block, &reader->available, 0);
        if (status == 46) {
            output->result = 46;
            return;
        }
        if (status == 2) {
            output->result = 2;
            return;
        }
        if (reader->available) {
            if (fn_8304DF58(reader) != 1) {
                output->result = 2;
                return;
            }
        } else if (!reader->atEnd) {
            output->result = 2;
            return;
        }
    }

    format = &reader->settings->source->format;
    stride = (format->format >> 3) & 31;
    available = reader->available / stride;
    if (reader->atEnd && available <= output->capacity)
        result = 17;
    if (!reader->available && result != 17) {
        output->result = 2;
        return;
    }

    if (output->capacity < available)
        available = output->capacity;
    frames = (unsigned short)available;
    if (!reader->saved) {
        if (reader->scratch) {
            fn_82FA5190(lbl_831BC770, reader->scratch);
            reader->scratch = 0;
        }
        SetBuffer_830485D0(output, reader->data, format->format >> 14, frames);
        reader->used = (unsigned short)(frames * stride);
        // Carry the incomplete frame across the stream buffer boundary.
        if (reader->available - reader->used < stride) {
            reader->scratch = (unsigned char *)fn_82FA5060(lbl_831BC770, stride * 1024);
            if (!reader->scratch) {
                output->result = 2;
                return;
            }
            reader->saved = (unsigned short)(reader->available - reader->used);
            fn_82A1DDC0(reader->scratch, reader->data + reader->used, reader->saved);
            reader->used += reader->saved;
        }
    } else {
        unsigned int bytes = frames * stride - reader->saved;
        fn_82A1DDC0(reader->scratch + reader->saved, reader->data, bytes);
        reader->used = (unsigned short)bytes;
        reader->saved = 0;
        SetBuffer_830485D0(output, reader->scratch, format->format >> 14, frames);
    }

    loop = 0;
    if (reader->loops && reader->position + output->frames >= reader->loopEnd) {
        --reader->loops;
        loop = 1;
    }
    fn_8304D650(reader, output, reader->position, loop);
    if (reader->settings->flags & 0x10000) {
        output->sampleRate = format->sampleRate;
        output->position = reader->position;
        output->length = reader->length / stride;
    }
    if ((unsigned char)loop)
        reader->position += reader->loopStart - reader->loopEnd + output->frames;
    else
        reader->position += output->frames;
    output->result = result;
}
