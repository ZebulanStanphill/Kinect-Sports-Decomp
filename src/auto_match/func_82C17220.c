typedef struct History_82C17220 {
    short f0; /* 0x0 */
    char pad2[0x6];
    short *samples; /* 0x8 */
    short *fc;      /* 0xc */
} History_82C17220;

typedef struct Channel_82C17220 {
    int f0;   /* 0x0 */
    char *f4; /* 0x4 */
    char *f8; /* 0x8 */
    char *fc; /* 0xc */
    int *f10; /* 0x10 */
    int *f14; /* 0x14 */
    int f18;  /* 0x18 */
    int f1c;  /* 0x1c */
    int f20;  /* 0x20 */
    int f24;  /* 0x24 */
    int f28;  /* 0x28 */
    char pad2c[0x4];
    int f30;   /* 0x30 */
    void *f34; /* 0x34 */
    int *f38;  /* 0x38 */
    char pad3c[0x4];
    int f40; /* 0x40 */
    char pad44[0x4];
    float f48; /* 0x48 */
    float f4c; /* 0x4c */
    float f50; /* 0x50 */
    float f54; /* 0x54 */
    float f58; /* 0x58 */
    float f5c; /* 0x5c */
    float f60; /* 0x60 */
    float f64; /* 0x64 */
    float f68; /* 0x68 */
    float f6c; /* 0x6c */
    short f70; /* 0x70 */
    short f72; /* 0x72 */
    char pad74[0x2];
    short f76; /* 0x76 */
    char pad78[0x2];
    short f7a; /* 0x7a */
    short f7c; /* 0x7c */
    short f7e; /* 0x7e */
    short f80; /* 0x80 */
    short f82; /* 0x82 */
    short f84; /* 0x84 */
    short f86; /* 0x86 */
    char pad88[0x8];
    int *f90;  /* 0x90 */
    void *f94; /* 0x94 */
    char pad98[0x4];
    float f9c; /* 0x9c */
    char pada0[0xc];
    int fac; /* 0xac */
    char padb0[0xf8];
    History_82C17220 *history; /* 0x1a8 */
    char pad1ac[0x544];
} Channel_82C17220;

typedef struct Codec_82C17220 {
    char pad0[0x22];
    unsigned short channelCount; /* 0x22 */
    char pad24[0xdc];
    int f100; /* 0x100 */
    char pad104[0x4];
    int f108; /* 0x108 */
    int f10c; /* 0x10c */
    char pad110[0x8];
    int f118; /* 0x118 */
    char pad11c[0x14];
    int f130; /* 0x130 */
    char pad134[0xc];
    Channel_82C17220 *channels; /* 0x140 */
    int *f144;                  /* 0x144 */
    char pad148[0x4];
    char *f14c; /* 0x14c */
    char *f150; /* 0x150 */
    char pad154[0x4c];
    char *f1a0; /* 0x1a0 */
    int *f1a4;  /* 0x1a4 */
    int *f1a8;  /* 0x1a8 */
    char pad1ac[0x8];
    int *f1b4; /* 0x1b4 */
    char pad1b8[0x1c];
    int f1d4; /* 0x1d4 */
} Codec_82C17220;

typedef struct Decoder_82C17220 {
    Codec_82C17220 *codec; /* 0x0 */
    char pad4[0x4];
    void *f8; /* 0x8 */
} Decoder_82C17220;

extern void *memset(void *dst, int value, unsigned int size);

void fn_82C17220(Decoder_82C17220 *self)
{
    Codec_82C17220 *codec = self->codec;
    short size = (short)codec->f1d4;
    short ch;

    memset(self->f8, 0, codec->channelCount * 8);
    for (ch = 0; ch < codec->channelCount; ch++) {
        Channel_82C17220 *channel = &codec->channels[ch];

        channel->f0 = 0;
        channel->f4 = codec->f14c + ch * 0x70;
        channel->f8 = codec->f150 + ch * 0x70;
        channel->f18 = 0;
        channel->f1c = 0;
        channel->f20 = 0;
        channel->f24 = codec->f10c - codec->f108;
        channel->f28 = 0;
        channel->f30 = 0;
        channel->f38 = codec->f144 + size * 3 / 2 * ch + size / 2;
        channel->f90 = channel->f38;
        channel->f40 = 0;
        channel->f48 = 0.0f;
        channel->f4c = 0.0f;
        channel->f50 = 0.0f;
        channel->f54 = 0.0f;
        channel->f58 = 0.0f;
        channel->f5c = 0.0f;
        channel->f60 = 0.0f;
        channel->f64 = 0.0f;
        channel->f68 = 0.0f;
        channel->f6c = 0.0f;
        channel->f9c = 0.0f;
        channel->f70 = 0x7fff;
        channel->f7a = 0;
        channel->f7c = 0;
        channel->f7e = 0;
        channel->f80 = 0;
        channel->f82 = 0;
        channel->f84 = 0;
        channel->f86 = 0;
        channel->f72 = 0;
        channel->f76 = 0;
        if (codec->f118 == 0) {
            channel->f34 = codec->f1b4 + codec->f100 * ch;
            channel->f94 = codec->f1b4 + codec->f100 * ch;
        } else {
            channel->f34 = codec->channels[ch].f4;
            channel->f94 = codec->channels[ch].f4;
        }
        channel->fc = 0;
        channel->f10 = 0;
        channel->f14 = 0;
        channel->fc = codec->f1a0 + codec->f130 * ch;
        channel->f10 = codec->f1a4 + codec->f130 * ch;
        channel->f14 = codec->f1a8 + codec->f130 * ch;
        channel->history->f0 = 1;
        channel->history->samples[0] = (short)codec->f100;
        channel->history->samples[-1] = (short)codec->f100;
        channel->history->fc[0] = 0;
        codec->channels[ch].fac = 0;
    }
}
