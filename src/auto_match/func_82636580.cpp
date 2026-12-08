#include <string.h>

struct Writer_82631E78 {
    char *buffer;
    unsigned int pos;
    unsigned int capacity;
    unsigned int high;
    int error;
    void Write(const void *src, unsigned int size);
};

struct Stream_82636580 {
    char pad0[0xc];
    unsigned int flags;     /* 0x0c */
    int status;             /* 0x10 */
    Writer_82631E78 writer; /* 0x14 */
};

struct Header_82636580 {
    unsigned int version : 24;
    unsigned int reserved6 : 2;
    unsigned int noPixel : 1;
    unsigned int pixelOnly : 1;
    unsigned int reserved1 : 3;
    unsigned int vertex : 1;
    unsigned int size;           /* 0x04 */
    unsigned int flags;          /* 0x08 */
    unsigned int constants;      /* 0x0c */
    unsigned int literals;       /* 0x10 */
    unsigned int shaders[2][2];  /* 0x14 */
};

struct Pass_82636580 {
    char state[0x70];               /* 0x0000 */
    void *pixelShader;              /* 0x0070 */
    char pad74[0x160 - 0x74];
    char shader[0x255c];            /* 0x0160 */
    int compiled;                   /* 0x26bc */
    char pad26c0[0x26d0 - 0x26c0];
};

struct Options_82636580 {
    unsigned int reserved7 : 25;
    unsigned int noPixel : 1;
    unsigned int reserved3 : 3;
    unsigned int pixel : 1;
    unsigned int reserved0 : 2;
};

struct Effect_82636580 {
    char pad0[0x10];
    Pass_82636580 passes[2];        /* 0x0010 */
    char pad4db0[0x4db4 - 0x4db0];
    Options_82636580 options;       /* 0x4db4 */
    char pad4db8[0x4dbc - 0x4db8];
    int status;                     /* 0x4dbc */
    int valid;                      /* 0x4dc0 */
    void *literals;                 /* 0x4dc4 */
    unsigned int literalCount;      /* 0x4dc8 */
    char pad4dcc[0x4dd0 - 0x4dcc];
    void *constants;                /* 0x4dd0 */
    unsigned int constantCount;     /* 0x4dd4 */
    char pad4dd8[0x4df0 - 0x4dd8];
    unsigned int pixelOnly;         /* 0x4df0 */
};

extern "C" int fn_82631F80(void *shader, Stream_82636580 *stream);
extern "C" int fn_82632DE0(Pass_82636580 *pass, Stream_82636580 *stream);

static __forceinline int IsPixelOnly(const Effect_82636580 *effect)
{
    if (effect->options.pixel) {
        return 1;
    }
    return 0;
}

extern "C" int fn_82636580(Effect_82636580 *effect, Stream_82636580 *stream)
{
    Writer_82631E78 *writer;
    unsigned int start;
    unsigned int size;
    unsigned int saved;
    unsigned int literalSize;
    unsigned int count;
    Header_82636580 header;
    int i;
    int hr;

    if (effect->status < 0) {
        return effect->status;
    }
    if (effect->valid == 0) {
        return 0x80004005;
    }
    start = stream->writer.pos;
    memset(&header, 0, sizeof(header));
    header.vertex = !IsPixelOnly(effect);
    header.version = 0x102a11;
    header.noPixel = effect->options.noPixel;
    writer = &stream->writer;
    writer->Write(&header, sizeof(header));
    size = effect->constantCount * 4;
    if (size != 0) {
        header.constants = writer->pos - start;
        writer->Write(effect->constants, size);
    }
    count = effect->literalCount * 4;
    if (count != 0) {
        header.literals = writer->pos - start;
        literalSize = count;
        writer->Write(&literalSize, 4);
        writer->Write(effect->literals, count);
    }
    for (i = 0; i < 2; i++) {
        Pass_82636580 *pass;

        unsigned int *offsets = header.shaders[i];

        pass = &effect->passes[i];

        if (pass->compiled == 0) {
            offsets[0] = writer->pos;
            hr = fn_82631F80(pass->shader, stream);
            if (hr < 0) {
                effect->status = hr;
            }
        }
        if (pass->pixelShader != 0) {
            offsets[1] = writer->pos;
            hr = fn_82632DE0(pass, stream);
            if (hr < 0) {
                effect->status = hr;
            }
        }
    }
    header.pixelOnly = effect->pixelOnly;
    header.flags = stream->flags;
    header.size = writer->high;
    saved = writer->pos;
    writer->pos = start;
    writer->Write(&header, sizeof(header));
    writer->pos = saved;
    if (stream->status < 0) {
        effect->status = stream->status;
    } else if (stream->writer.error < 0) {
        effect->status = stream->writer.error;
    }
    return effect->status;
}
