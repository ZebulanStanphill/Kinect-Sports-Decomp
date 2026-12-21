typedef struct Format_8304BBF0 {
    char pad0[0x20];
    unsigned int length;
    unsigned int bits;
} Format_8304BBF0;

typedef struct Params_8304BBF0 {
    char pad0[8];
    unsigned int flags;
    char padC[0x60];
    Format_8304BBF0 *format;
    char pad70[0x6c];
    float volume;
} Params_8304BBF0;

typedef struct StreamInfo_8304BBF0 {
    char pad0[0x10];
    char volume;
    char pad11[0xf];
} StreamInfo_8304BBF0;

typedef struct Stream_8304BBF0 Stream_8304BBF0;

typedef struct StreamVtbl_8304BBF0 {
    void *pad0[3];
    void (*GetInfo)(Stream_8304BBF0 *self, StreamInfo_8304BBF0 *info);
    void (*SetInfo)(Stream_8304BBF0 *self, StreamInfo_8304BBF0 *info);
    void *pad14[6];
    int (*Read)(Stream_8304BBF0 *self, void *state, unsigned int *avail, int flags);
    void (*Consumed)(Stream_8304BBF0 *self);
} StreamVtbl_8304BBF0;

struct Stream_8304BBF0 {
    StreamVtbl_8304BBF0 *vt;
};

typedef struct Decoder_8304BBF0 {
    char pad0[8];
    Params_8304BBF0 *params;
    char padC[0x14];
    unsigned int loopStart;
    unsigned int loopEnd;
    Stream_8304BBF0 *stream;
    unsigned int total;
    char pad30[4];
    int readState;
    unsigned char *data;
    unsigned int avail;
    unsigned char eof;
    char pad41[7];
    unsigned int position;
    char pad4C[0xc];
    unsigned char loops;
    char pad59[3];
    unsigned int blockSize;
    short *buffer;
    unsigned char partial[0xd8];
    unsigned short partialLength;
} Decoder_8304BBF0;

typedef struct Output_8304BBF0 {
    short *buffer;
    unsigned int channelMask;
    int pad8;
    unsigned short capacity;
    unsigned short frames;
    char pad10[8];
    unsigned int position;
    char pad1C[4];
    unsigned int total;
    unsigned int length;
    char pad28[0x318];
    int status;
} Output_8304BBF0;

extern void fn_82A1DDC0(void *dst, const void *src, unsigned int size);
extern void *fn_82FEC7F0(unsigned int size);
extern int fn_8304DF58(Decoder_8304BBF0 *self);
extern void fn_8304E748(const unsigned char *src, short *dst, unsigned int frames, unsigned int blockSize,
                        unsigned int channels);
extern void fn_8304D650(Decoder_8304BBF0 *self, Output_8304BBF0 *out, unsigned int position,
                        unsigned char loop);

void fn_8304BBF0(Decoder_8304BBF0 *decoder, Output_8304BBF0 *output)
{
    // Both parameters are copied into locals that carry every access except the one store through
    // `output` itself after the block loop. With the parameters used directly the compiler commutes the
    // source-address add of that loop and regroups the partial-block updates.
    Decoder_8304BBF0 *self = decoder;
    Output_8304BBF0 *out = output;
    StreamInfo_8304BBF0 info;
    Format_8304BBF0 *format;
    unsigned int channelMask;
    unsigned int channelCount;
    unsigned int channels;
    unsigned int mask;
    unsigned int frames;
    unsigned int i;
    unsigned char **cursor;
    unsigned short space;
    unsigned int length;
    unsigned char loop;
    short *dst;
    int stride;
    int status;
    int result;

    status = 0x2d;
    if (self->avail == 0 && !self->eof) {
        self->stream->vt->GetInfo(self->stream, &info);
        info.volume = (char)self->params->volume;
        self->stream->vt->SetInfo(self->stream, &info);
        result = self->stream->vt->Read(self->stream, &self->readState, &self->avail, 0);
        if (result == 0x2e) {
            out->status = 0x2e;
            return;
        }
        if (result == 2) {
            out->status = 2;
            return;
        }
        if (self->avail != 0) {
            if (fn_8304DF58(self) != 1) {
                out->status = 2;
                return;
            }
        } else if (!self->eof) {
            out->status = 2;
            return;
        }
    }

    format = self->params->format;
    channels = 0;
    channelMask = format->bits >> 14;
    channelCount = (format->bits >> 3) & 0x1f;
    for (mask = channelMask; mask != 0; mask &= mask - 1)
        channels++;

    if (self->eof && (self->avail / self->blockSize) * 64 <= out->capacity)
        status = 0x11;

    if (self->avail == 0) {
        out->frames = 0;
        out->status = 2;
        return;
    }

    space = 0x400;
    self->buffer = (short *)fn_82FEC7F0(channelCount << 10);
    if (self->buffer == 0) {
        out->status = 2;
        return;
    }
    stride = channelCount << 6;
    dst = self->buffer;

    if (self->partialLength != 0) {
        fn_82A1DDC0(self->partial + self->partialLength, self->data, self->blockSize - self->partialLength);
        for (i = 0; i < channels; i++)
            fn_8304E748(self->partial + i * 0x24, dst + i, 1, self->blockSize, channels);
        length = self->partialLength;
        dst = (short *)((char *)dst + stride);
        space = 0x3c0;
        self->partialLength = 0;
        self->avail += length - self->blockSize;
        self->data += self->blockSize - length;
    }

    frames = self->avail / self->blockSize;
    if (frames >= (unsigned int)(space >> 6))
        frames = space >> 6;
    // Reading the input pointer through a local pointer to it reproduces the original's load order in the
    // update after the loop.
    cursor = &self->data;
    for (i = 0; i < channels; i++)
        fn_8304E748(*cursor + i * 0x24, dst + i, frames, self->blockSize, channels);

    // The one access through the parameter itself (see the declarations).
    output->buffer = self->buffer;
    out->frames = out->capacity =
        (unsigned int)(frames * stride - (int)out->buffer + (int)dst) / channelCount;
    out->channelMask = channelMask;
    self->data += self->blockSize * frames;
    self->avail -= self->blockSize * frames;
    if (out->frames == 0)
        status = 0x2e;
    if (self->avail < self->blockSize) {
        self->partialLength = (unsigned short)self->avail;
        fn_82A1DDC0(self->partial, self->data, self->partialLength);
        self->avail = 0;
        self->data += self->partialLength;
        self->stream->vt->Consumed(self->stream);
    }

    loop = 0;
    if (self->loops != 0 && self->position + out->frames >= self->loopEnd) {
        self->loops--;
        loop = 1;
    }
    fn_8304D650(self, out, self->position, loop);
    if (self->params->flags & 0x10000) {
        out->length = format->length;
        out->position = self->position;
        out->total = (self->total / self->blockSize) * 64;
    }
    if (loop)
        self->position = self->loopStart - self->loopEnd + out->frames + self->position;
    else
        self->position = out->frames + self->position;
    out->status = status;
}
