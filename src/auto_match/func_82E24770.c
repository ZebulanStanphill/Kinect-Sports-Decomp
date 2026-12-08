typedef struct Format_82E24770 {
    unsigned int sampleRate;    /* 0x00 */
    unsigned int channels;      /* 0x04 */
    unsigned int channelMask;   /* 0x08 */
    unsigned int bitsPerSample; /* 0x0c */
    unsigned int blockAlign;    /* 0x10 */
    unsigned int flags;         /* 0x14 */
} Format_82E24770;

typedef struct WaveFormat_82E24770 {
    unsigned short formatTag;     /* 0x00 */
    unsigned short channels;      /* 0x02 */
    unsigned int samplesPerSec;   /* 0x04 */
    unsigned int avgBytesPerSec;  /* 0x08 */
    unsigned short blockAlign;    /* 0x0c */
    unsigned short bitsPerSample; /* 0x0e */
    unsigned short size;          /* 0x10 */
    unsigned short pad12[3];
} WaveFormat_82E24770;

typedef struct Codec_82E24770 {
    unsigned short tag;        /* 0x00 */
    unsigned short pad02[5];
    unsigned short frameSize;  /* 0x0c */
    unsigned short pad0e[5];
    unsigned int packetSize;   /* 0x18 */
    unsigned char pad1c[0x5c - 0x1c];
} Codec_82E24770;

typedef struct Stream_82E24770 {
    unsigned int handle; /* 0x00 */
    unsigned char pad04[0x74 - 0x04];
} Stream_82E24770;

typedef struct Object_82E24770 {
    unsigned char pad00[0x58];
    void *decoder;               /* 0x58 */
    unsigned char pad5c[0xc8 - 0x5c];
    void *outputBuffer;          /* 0xc8 */
    unsigned int outputSize;     /* 0xcc */
    unsigned char padd0[0xd4 - 0xd0];
    void *inputBuffer;           /* 0xd4 */
    unsigned int inputSize;      /* 0xd8 */
    unsigned char codecInfo[0x1c]; /* 0xdc */
    unsigned int packetSize;     /* 0xf8 */
} Object_82E24770;

extern void *fn_82E33030(void);
extern unsigned int fn_82E23BF0(Object_82E24770 *self, int channels);
extern void fn_82A59598(Format_82E24770 *format, WaveFormat_82E24770 *wave);
extern int fn_82E39BD8(WaveFormat_82E24770 *wave, Stream_82E24770 *stream, Codec_82E24770 *codec);
extern void fn_82C1D7C0(Codec_82E24770 *codec, void *info);
extern int fn_82E388C8(void *decoder, Stream_82E24770 *stream, Format_82E24770 *format,
                       Codec_82E24770 *codec, int a, int b);
extern unsigned int fn_82E34D10(Codec_82E24770 *codec, Stream_82E24770 *stream);
extern unsigned int fn_82E38788(Codec_82E24770 *codec, unsigned int handle, int a);
extern void *fn_8265C940(unsigned int size, unsigned int tag);

int fn_82E24770(Object_82E24770 *self, void *unused, int *out)
{
    Stream_82E24770 stream = {0};
    Format_82E24770 format = {0};
    WaveFormat_82E24770 wave = {0};
    Codec_82E24770 codec = {0};
    int hr = 0;
    int status;
    unsigned int bytesPerFrame;

    if (out != 0) {
        *out = 0;
    }
    self->decoder = fn_82E33030();
    if (self->decoder == 0) {
        goto oom;
    }
    format.channels = 2;
    format.sampleRate = 48000;
    format.channelMask = fn_82E23BF0(self, 2);
    format.bitsPerSample = 16;
    format.blockAlign = 2;
    format.flags = 0;
    fn_82A59598(&format, &wave);
    wave.avgBytesPerSec = 24000;
    wave.formatTag = 0x161;
    if (fn_82E39BD8(&wave, &stream, &codec) == 0) {
        hr = 0x80070057;
        goto done;
    }
    fn_82C1D7C0(&codec, self->codecInfo);
    status = fn_82E388C8(self->decoder, &stream, &format, &codec, 0, 0);
    if (status < 0) {
        hr = status;
        goto done;
    }
    self->outputSize = 0;
    bytesPerFrame = (format.bitsPerSample * format.channels) >> 3;
    self->outputSize += fn_82E34D10(&codec, &stream) * bytesPerFrame;
    self->outputBuffer = fn_8265C940(self->outputSize, 0x208c804d);
    if (self->outputBuffer == 0) {
        goto oom;
    }
    self->inputSize = fn_82E38788(&codec, stream.handle, 1) * codec.frameSize;
    self->inputBuffer = fn_8265C940(self->inputSize, 0x208c804d);
    if (self->inputBuffer == 0) {
        goto oom;
    }
    self->packetSize = codec.packetSize;
    goto done;
oom:
    hr = 0x8007000e;
done:
    return hr;
}
