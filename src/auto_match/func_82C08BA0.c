typedef unsigned int size_t;
void *memset(void *dest, int value, size_t size);
void *memcpy(void *dest, const void *src, size_t size);

typedef struct BitrateEntry_82C08BA0 {
    unsigned short id;    /* 0x0 */
    unsigned int bitrate; /* 0x4 */
} BitrateEntry_82C08BA0;

typedef struct BitrateTable_82C08BA0 {
    unsigned short count;           /* 0x0 */
    BitrateEntry_82C08BA0 *entries; /* 0x4 */
} BitrateTable_82C08BA0;

typedef struct Program_82C08BA0 {
    char pad00[0x1c];
    unsigned int maxBitrate; /* 0x1c */
    char pad20[0x68 - 0x20];
    BitrateTable_82C08BA0 *bitrates; /* 0x68 */
    char pad6c[0x7c - 0x6c];
    void *streams; /* 0x7c */
    void *timings; /* 0x80 */
} Program_82C08BA0;

typedef struct Format_82C08BA0 {
    char pad00[0x8];
    unsigned int height; /* 0x8 */
    unsigned int width;  /* 0xc */
    char pad10[0x14 - 0x10];
    unsigned int codec; /* 0x14 */
} Format_82C08BA0;

typedef struct Stream_82C08BA0 {
    unsigned char index; /* 0x0 */
    char pad01[3];
    int type;                /* 0x4 */
    Format_82C08BA0 *format; /* 0x8 */
} Stream_82C08BA0;

typedef struct Timing_82C08BA0 {
    char pad00[0x40];
    unsigned __int64 frameDuration; /* 0x40 */
} Timing_82C08BA0;

typedef struct Player_82C08BA0 {
    char pad000[0x4];
    Program_82C08BA0 *program; /* 0x4 */
    char pad008[0x210 - 0x8];
    int open; /* 0x210 */
} Player_82C08BA0;

typedef struct StreamInfo_82C08BA0 {
    unsigned int codec;           /* 0x000 */
    unsigned int bitrate;         /* 0x004 */
    float frameRate;              /* 0x008 */
    unsigned int height;          /* 0x00c */
    unsigned int width;           /* 0x010 */
    unsigned char palette[0x300]; /* 0x014 */
    unsigned short index;         /* 0x314 */
    unsigned short bitsPerPixel;  /* 0x316 */
    unsigned int fourcc;          /* 0x318 */
} StreamInfo_82C08BA0;

extern double lbl_8209A960;
extern unsigned char lbl_820ECA00[];

extern int fn_82C10F40(void *list, unsigned char id, void *out);
extern int fn_82C078F0(Player_82C08BA0 *self, unsigned int *fourcc, unsigned short *bitsPerPixel);
extern int fn_82C07C18(int hr);

int fn_82C08BA0(Player_82C08BA0 *self, unsigned int id, StreamInfo_82C08BA0 *info)
{
    Stream_82C08BA0 *stream = 0;
    Timing_82C08BA0 *timing = 0;
    Program_82C08BA0 *program;
    BitrateTable_82C08BA0 *table;
    unsigned short i;
    int hr;

    if (self == 0 || info == 0 || id < 1 || id > 0x7f || self->open == 0) {
        return 4;
    }
    memset(info, 0, sizeof(*info));
    hr = fn_82C10F40(self->program->streams, (unsigned char)id, &stream);
    if (hr >= 0) {
        if (stream->type != 2) {
            return 4;
        }
        fn_82C10F40(self->program->timings, (unsigned char)id, &timing);
        program = self->program;
        table = program->bitrates;
        if (table != 0 && table->count != 0) {
            for (i = 0; i < table->count; i++) {
                if (id == table->entries[i].id) {
                    info->bitrate = table->entries[i].bitrate;
                    goto found;
                }
            }
        }
        info->bitrate = program->maxBitrate * 9 / 10;
    found:
        if (timing != 0 && timing->frameDuration != 0) {
            info->frameRate = (float)(lbl_8209A960 / (double)timing->frameDuration);
        } else {
            info->frameRate = 0.0f;
        }
        info->width = stream->format->width;
        info->height = stream->format->height;
        info->codec = stream->format->codec;
        info->index = stream->index;
        hr = fn_82C078F0(self, &info->fourcc, &info->bitsPerPixel);
        if (hr >= 0) {
            memcpy(info->palette, lbl_820ECA00, sizeof(info->palette));
        }
    }
    return fn_82C07C18(hr);
}
