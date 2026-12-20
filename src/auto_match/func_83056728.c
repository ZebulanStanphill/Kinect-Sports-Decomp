typedef struct Codec_83056728 {
    void *vt;
    int context;     /* 0x04 */
    void *decoder4;  /* 0x08 */
    void *decoder3;  /* 0x0c */
    void *decoder3f; /* 0x10 */
} Codec_83056728;

typedef struct Stream_83056728 {
    int pad0;
    int mode;               /* 0x04 */
    Codec_83056728 *codec;  /* 0x08 */
    void *decoder;          /* 0x0c */
    int pending;            /* 0x10 */
    unsigned char finished; /* 0x14 */
} Stream_83056728;

typedef struct Format_83056728 {
    int context;
    unsigned int bits; /* the codec type sits above bit 14 */
} Format_83056728;

extern void *fn_83056560(void);
extern void fn_8305B3F0(void *instance, void *owner);
extern void fn_830571B0(void *instance);
extern void *fn_830572B0(unsigned int size);
extern Codec_83056728 *fn_8305B5E0(void *mem);
extern int fn_83056970(Codec_83056728 *codec, unsigned int type);
extern void *fn_830596F8(void *decoder, int context);
extern void *fn_830584F0(void *decoder);
extern void *fn_8305ADB0(void *decoder);

int fn_83056728(Stream_83056728 *self, void *owner, int unused, int mode, Format_83056728 *format)
{
    unsigned int type;
    void *instance;
    void *mem;
    int result;
    int context;
    Codec_83056728 *codec;
    void *decoder;

    type = format->bits >> 14;
    if (type != 4 && type != 3 && type != 0x3f) {
        return 0x4e;
    }
    instance = fn_83056560();
    fn_8305B3F0(instance, owner);
    fn_830571B0(instance);
    self->mode = mode;
    mem = fn_830572B0(0x78);
    if (mem != 0) {
        codec = fn_8305B5E0(mem);
    } else {
        codec = 0;
    }
    self->codec = codec;
    if (codec == 0) {
        return 0x34;
    }
    if (format->context != codec->context) {
        codec->context = format->context;
    }
    result = fn_83056970(self->codec, type);
    codec = self->codec;
    self->finished = 0;
    self->pending = 0;
    context = format->context;
    decoder = 0;
    if (codec->decoder3f != 0) {
        decoder = fn_8305ADB0(codec->decoder3f);
    } else if (codec->decoder3 != 0) {
        decoder = fn_830584F0(codec->decoder3);
    } else if (codec->decoder4 != 0) {
        decoder = fn_830596F8(codec->decoder4, context);
    }
    self->decoder = decoder;
    return result;
}
