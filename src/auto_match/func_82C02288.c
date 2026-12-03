typedef unsigned int size_t;
void *memset(void *dest, int value, size_t size);

typedef struct Renderer_82C02288 Renderer_82C02288;

typedef struct RendererVt_82C02288 {
    void *slots00[9];
    void (*SetMode)(Renderer_82C02288 *self, int mode);     /* 0x24 */
    void (*SetFormat)(Renderer_82C02288 *self, int format); /* 0x28 */
    void (*SetFlags)(Renderer_82C02288 *self, int flags);   /* 0x2c */
} RendererVt_82C02288;

struct Renderer_82C02288 {
    RendererVt_82C02288 *vt;
};

typedef struct Source_82C02288 Source_82C02288;

typedef struct SourceVt_82C02288 {
    void *slots00[14];
    int (*Start)(Source_82C02288 *self, int flags); /* 0x38 */
} SourceVt_82C02288;

struct Source_82C02288 {
    SourceVt_82C02288 *vt;
};

typedef struct Player_82C02288 {
    char pad000[0x34];
    Source_82C02288 *source; /* 0x034 */
    char pad038[0x88 - 0x38];
    Renderer_82C02288 renderer; /* 0x088 */
    char pad08c[0x1f4 - 0x8c];
    int ready; /* 0x1f4 */
    char pad1f8[0x1fc - 0x1f8];
    unsigned int streamId; /* 0x1fc */
    char pad200[0x208 - 0x200];
    void *decoder; /* 0x208 */
    char pad20c[0x210 - 0x20c];
    unsigned __int64 position; /* 0x210 */
    unsigned int frames;       /* 0x218 */
    unsigned int dropped;      /* 0x21c */
    unsigned int pending;      /* 0x220 */
    int looping;               /* 0x224 */
} Player_82C02288;

typedef struct DecoderInfo_82C02288 {
    unsigned int bufferSize; /* 0x0 */
    unsigned int f4;
    unsigned int f8;
    unsigned int fc;
    unsigned char f10;
    unsigned int f14;
} DecoderInfo_82C02288;

typedef struct StreamInfo_82C02288 {
    unsigned int codec;           /* 0x000 */
    unsigned int bitrate;         /* 0x004 */
    float frameRate;              /* 0x008 */
    unsigned int height;          /* 0x00c */
    unsigned int width;           /* 0x010 */
    unsigned char palette[0x300]; /* 0x014 */
    unsigned short index;         /* 0x314 */
    unsigned short bitsPerPixel;  /* 0x316 */
    unsigned int fourcc;          /* 0x318 */
} StreamInfo_82C02288;

typedef struct StreamSelect_82C02288 {
    unsigned short streamId; /* 0x0 */
    int type;                /* 0x4 */
    unsigned char data[0x3f0];
} StreamSelect_82C02288;

extern float fn_82C00470(Renderer_82C02288 *renderer);
extern void fn_829E4B18(Renderer_82C02288 *renderer, unsigned int height);
extern void fn_82C00450(Renderer_82C02288 *renderer, unsigned int width);
extern void fn_82C00458(Renderer_82C02288 *renderer, unsigned int bufferSize);
extern void fn_82C00460(Renderer_82C02288 *renderer, unsigned int frameSize);
extern void fn_82C00468(Renderer_82C02288 *renderer, float frameRate);
extern int fn_82C08958(void **decoder, int type, int once, int timeout, int flags);
extern int fn_82C07A18(void *decoder, DecoderInfo_82C02288 *info);
extern int fn_82C08BA0(void *decoder, unsigned int id, StreamInfo_82C02288 *info);
extern int fn_82C08E70(void **decoder, StreamSelect_82C02288 *select);

int fn_82C02288(Player_82C02288 *self)
{
    Renderer_82C02288 *renderer = &self->renderer;
    float frameRate;
    int hr;
    int status;
    DecoderInfo_82C02288 decoderInfo;
    StreamInfo_82C02288 streamInfo;
    StreamSelect_82C02288 select;

    frameRate = fn_82C00470(renderer);
    self->position = 0;
    self->ready = 1;
    self->frames = 0;
    self->dropped = 0;
    self->pending = 0;
    hr = self->source->vt->Start(self->source, 1);
    __try {
        if (hr >= 0) {
            status = fn_82C08958(&self->decoder, 9, self->looping == 0, -1, 0);
            hr = 0 != status ? 0x8000FFFF : 0;
        }
        if (hr >= 0) {
            status = fn_82C07A18(self->decoder, &decoderInfo);
            hr = 0 != status ? 0x8000FFFF : 0;
        }
        if (hr >= 0) {
            status = fn_82C08BA0(self->decoder, self->streamId, &streamInfo);
            hr = 0 != status ? 0x8000FFFF : 0;
        }
        if (hr >= 0) {
            memset(&select, 0, sizeof(select));
            select.streamId = (unsigned short)self->streamId;
            select.type = 2;
            status = fn_82C08E70(&self->decoder, &select);
            hr = 0 != status ? 0x8000FFFF : 0;
        }
        if (hr >= 0) {
            renderer->vt->SetMode(renderer, 2);
            renderer->vt->SetFormat(renderer, 8);
            renderer->vt->SetFlags(renderer, 0);
            fn_829E4B18(renderer, streamInfo.height);
            fn_82C00450(renderer, streamInfo.width);
            fn_82C00458(renderer, decoderInfo.bufferSize);
            fn_82C00460(renderer, streamInfo.width * streamInfo.height * 32);
            if (streamInfo.frameRate != 0.0f) {
                frameRate = streamInfo.frameRate;
            }
            fn_82C00468(renderer, frameRate);
        }
    } __except (1) {
        hr = 0x80004005;
    }
    return hr;
}
