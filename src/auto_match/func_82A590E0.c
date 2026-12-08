typedef struct Source_82A590E0 {
    unsigned int bytes;
    unsigned int frames;
    unsigned int loop;
} Source_82A590E0;

typedef struct Options_82A590E0 {
    int streaming;
    int looping;
    int custom;
    int limitA;
    int limitB;
    unsigned int quality;
    int pad18;
    int wide;
    int pad20;
    int fixed;
} Options_82A590E0;

#pragma pack(1)
typedef struct Format_82A590E0 {
    unsigned int rate;
    unsigned char channels;
    unsigned short blocks;
    unsigned char depth;
    char pad8[8];
    unsigned int quality;
    unsigned char lanes;
    unsigned int bits;
} Format_82A590E0;
#pragma pack()

typedef struct Packet_82A590E0 {
    unsigned short type;
    unsigned short frames;
    unsigned int bytes;
    unsigned int blockSize;
    unsigned short rowSize;
    unsigned short lanes;
    unsigned int loop;
    unsigned short count;
    unsigned short pad16;
    unsigned int rate;
    unsigned int bytesPerSec;
    unsigned int depth;
    unsigned int shift;
    unsigned int blocks;
    unsigned int channels;
    unsigned int flag;
    int stream;
} Packet_82A590E0;

extern float lbl_82005CCC;

extern unsigned int fn_82A58478(unsigned int bytes, unsigned int frames, Format_82A590E0 *format,
                                  unsigned int mode, Options_82A590E0 *options);
extern unsigned int fn_82A751F8(unsigned int bytes, unsigned int rate, unsigned int mode,
                                unsigned int count);
extern unsigned int fn_82A586A8(unsigned int bytes, unsigned int frames, Format_82A590E0 *format,
                                int streaming, unsigned int mode, unsigned int count);
extern unsigned int fn_82A58620(unsigned int bytes, unsigned int frames, unsigned int rate,
                                unsigned int depth, unsigned int mode, unsigned int count);
extern unsigned short fn_82A58520(unsigned int bytes, unsigned int frames, unsigned int rate,
                                  unsigned int depth, unsigned int mode, unsigned int count);
extern int fn_82A58730(unsigned int mode, Source_82A590E0 *source, Options_82A590E0 *options,
                       Format_82A590E0 *format, Packet_82A590E0 *packet);

int fn_82A590E0(unsigned int mode, int stream, Source_82A590E0 *source, Options_82A590E0 *options,
                Format_82A590E0 *format, Packet_82A590E0 *packet)
{
    unsigned int count;

    if (options->streaming != 0 && options->looping != 0 && options->quality == 100) {
        return 0;
    }
    count = fn_82A58478(source->bytes, source->frames, format, mode, options);
    packet->count = count;
    packet->pad16 = 0;
    packet->rate = format->rate;
    packet->bytesPerSec = fn_82A751F8(source->bytes, packet->rate, mode, count);
    packet->channels = format->channels;
    if (options->streaming == 0 && options->fixed != 0) {
        packet->blocks = 1;
        packet->depth = 1;
        packet->shift = 1;
    } else {
        packet->blocks = format->blocks;
        packet->depth = format->depth;
        if (options->custom != 0) {
            packet->depth = fn_82A586A8(source->bytes, source->frames, format, options->streaming,
                                        mode, packet->count);
        }
        if (options->streaming != 0 && options->looping == 0 &&
            (options->limitB != 0 || options->limitA != 0)) {
            packet->depth = packet->depth > 4 ? 4 : packet->depth;
        }
        if (mode <= 2) {
            packet->shift = 15;
        } else {
            float shift = (float)(int)(2.0f / ((float)packet->bytesPerSec / (float)source->bytes)) - 1.0f;
            packet->shift = (unsigned int)(shift > lbl_82005CCC
                                               ? lbl_82005CCC
                                               : (float)(int)(2.0f / ((float)packet->bytesPerSec /
                                                                       (float)source->bytes)) -
                                                     1.0f);
        }
    }
    switch (mode) {
    case 1:
        packet->type = 0x160;
        break;
    case 2:
        packet->type = 0x161;
        break;
    case 3:
        if (packet->count & 1) {
            packet->type = 0x163;
        } else {
            packet->type = options->wide != 0 ? 0x164 : 0x162;
        }
        break;
    default:
        return 0;
    }
    if (stream != 0) {
        packet->type += 4;
    }
    packet->bytes = source->bytes;
    packet->frames = source->frames;
    packet->loop = source->loop;
    packet->lanes = format->lanes;
    packet->blockSize = fn_82A58620(source->bytes, source->frames, packet->rate, packet->depth, mode,
                                    packet->count);
    packet->rowSize = fn_82A58520(source->bytes, source->frames, packet->rate, packet->depth, mode,
                                  packet->count);
    if (options->wide != 0) {
        packet->rowSize = packet->bytesPerSec != 0x1000 ? (unsigned short)(packet->bytesPerSec * 4) : 0x2000;
    }
    packet->flag = (format->bits >> 2) & 1;
    if (options->streaming != 0 && options->looping == 0 && options->quality == 0) {
        options->quality = format->quality;
    }
    packet->stream = stream;
    packet->blocks -= packet->blocks % packet->depth;
    return fn_82A58730(mode, source, options, format, packet);
}
