typedef struct Decoder_82E36D28 {
    char pad0[0x22];
    unsigned short channels;
    char pad24[0x18];
    int version;
    char pad40[0x10];
    unsigned int rate;
    int bytesPerSecond;
    char pad58[0x24];
    int option;
    char pad80[0x30];
    int mode;
    char padB4[0x310 - 0xb4];
    int enabled;
} Decoder_82E36D28;

typedef struct Format_82E36D28 {
    unsigned short tag, channels;
    int rate;
    unsigned int bytesPerSecond;
    unsigned short align, bits;
    unsigned int mask;
    unsigned short flags, options;
    int pad18;
    unsigned int size, count, mode, pad28, blocks;
} Format_82E36D28;

typedef struct Desc_82E36D28 {
    int streaming, option, pad8[2], flag, pad14[4], field24, pad28[2];
    unsigned int rate, duration;
    int field38;
    unsigned short tag, channels;
    int pad40;
    unsigned int bytesPerSecond;
} Desc_82E36D28;

typedef struct Stream_82E36D28 {
    int pad0, size, pad8[2], count, mode;
} Stream_82E36D28;

typedef struct Options_82E36D28 {
    float value;
    int duration;
} Options_82E36D28;

typedef struct Context_82E36D28 {
    Decoder_82E36D28 *decoder;
    int pad4;
    unsigned int bytes;
    int padC, option, streaming, flag, mode, pad20, active;
    char pad28[0x7540 - 0x28];
    int size;
    char pad7544[0x75b4 - 0x7544];
    float value;
    char pad75B8[8];
    unsigned char modeByte;
    char pad75C1[15];
    int bitrate;
    char pad75D4[0x7624 - 0x75d4];
    unsigned int count, blocks;
    char pad762C[0x7668 - 0x762c];
    unsigned int limit;
    char pad766C[0x7744 - 0x766c];
    int bits, remaining, buffered, channelRate;
    char pad7754[0x10740 - 0x7754];
    int field10740;
    char pad10744[0x10848 - 0x10744];
    unsigned int samples;
    int pad1084C;
    unsigned __int64 start, end;
    unsigned int rate, sourceRate, inputRate;
    char pad1086C[0x108a4 - 0x1086c];
    unsigned int duration;
    char pad108A8[0x20];
    unsigned int extra;
    char pad108CC[0x109c0 - 0x108cc];
    int field109C0;
    char pad109C4[0x10b1c - 0x109c4];
    int field10B1C, field10B20;
    float field10B24;
} Context_82E36D28;

extern int fn_82A75390(unsigned short);
extern int fn_82A753E8(unsigned short);
extern int fn_82C2B878(Decoder_82E36D28 *, int, unsigned int, unsigned int, int, unsigned short, unsigned int,
                       unsigned short, unsigned int, unsigned int, int, unsigned short, unsigned short, int,
                       unsigned int, unsigned short *);
extern int fn_82E34D10(Format_82E36D28 *, Desc_82E36D28 *);
extern unsigned int fn_82E34A88(Format_82E36D28 *);

int fn_82E36D28(Context_82E36D28 *self, Desc_82E36D28 *desc, Stream_82E36D28 *stream, Format_82E36D28 *format,
                Options_82E36D28 *options, int *option)
{
    int rate = format->rate;
    Decoder_82E36D28 *decoder = self->decoder;
    unsigned int overhead = (format->bytesPerSecond * format->size * 8 + format->rate - 1) * 2 / format->rate;
    int hr = fn_82C2B878(decoder, fn_82A75390(format->tag), fn_82A753E8(format->tag), format->size,
                         format->rate, format->channels, stream->count, format->bits,
                         (unsigned short)format->mask, format->bytesPerSecond, format->align, format->flags,
                         format->options, rate, stream->mode, 0);
    if (hr < 0)
        return hr;
    decoder->option = desc->field38;
    if (decoder->channels > 8)
        return 0x80040000;
    self->modeByte = (unsigned char)format->mode;
    self->streaming = desc->streaming != 0;
    self->flag = !self->streaming && desc->field24;
    self->value = options->value;
    if (self->streaming) {
        self->active = desc->flag != 0;
        self->inputRate = desc->rate;
        self->samples = desc->duration * desc->rate / 1000;
        self->rate = decoder->rate;
        self->sourceRate = self->inputRate;
        self->start = self->end = (unsigned __int64)self->samples * self->rate;
    }
    if (desc->tag == 0x160 || desc->tag == 0x161 || desc->tag == 0x162 || desc->tag == 0x165 ||
        desc->tag == 0x166) {
        if (desc->bytesPerSecond && desc->channels) {
            if (desc->bytesPerSecond * 16 / desc->channels >= 192000) {
                self->buffered = 0;
                self->bits = 0;
                self->channelRate = (desc->bytesPerSecond * 16 / desc->channels + 500) / 1000;
            } else {
                self->bits = stream->size * stream->count * 8;
                self->buffered = 1;
                self->channelRate = (desc->bytesPerSecond * 16 / desc->channels + 500) / 1000;
            }
        } else {
            self->bits = stream->size * stream->count * 8;
            self->buffered = 1;
            self->channelRate = (decoder->bytesPerSecond * 16 / self->decoder->channels + 500) / 1000;
        }
    } else {
        self->bits = 0;
        self->buffered = 0;
        self->channelRate = (decoder->bytesPerSecond * 16 / self->decoder->channels + 500) / 1000;
    }
    self->remaining = self->bits;
    self->size = fn_82E34D10(format, desc);
    self->count = format->count;
    self->blocks = format->blocks;
    self->limit = self->blocks + 1;
    self->extra = fn_82E34A88(format);
    if (self->extra > overhead)
        self->extra -= overhead;
    else
        self->extra = 0;
    if (self->streaming == 1) {
        if (options->duration > 0)
            self->duration = options->duration;
        else
            self->duration = self->extra * 1000 / (format->bytesPerSecond * 8);
    }
    self->field109C0 = 0;
    self->mode = desc->option && desc->streaming;
    self->option = option ? *option : 0;
    self->bytes = format->blocks * format->size;
    self->bitrate = (self->decoder->bytesPerSecond * 8 + 500) / 1000;
    decoder->enabled = format->options >> 15;
    if (decoder->version >= 3 && decoder->mode)
        decoder->enabled = 0;
    if (decoder->version <= 2)
        decoder->enabled = 0;
    self->field10B1C = 0;
    self->field10B20 = 0;
    self->field10B24 = 0.0f;
    self->field10740 = 0;
    return hr;
}
