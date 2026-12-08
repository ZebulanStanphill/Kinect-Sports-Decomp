#include <string.h>

typedef struct Settings_82E23D00 {
    int width;          /* 0x00 */
    int height;         /* 0x04 */
    double frameRate;   /* 0x08 */
    double bitRateKbps; /* 0x10 */
    double quality;     /* 0x18 */
    int timeout;        /* 0x20 */
    int angle;          /* 0x24 */
    int interval;       /* 0x28 */
    int pad2C;
} Settings_82E23D00;

typedef struct Rect_82E23D00 {
    int left;
    int top;
    int right;
    int bottom;
} Rect_82E23D00;

typedef struct BitmapHeader_82E23D00 {
    unsigned int size;          /* 0x00 */
    int width;                  /* 0x04 */
    int height;                 /* 0x08 */
    unsigned short planes;      /* 0x0c */
    unsigned short bitCount;    /* 0x0e */
    unsigned int compression;   /* 0x10 */
    unsigned int sizeImage;     /* 0x14 */
    int xPelsPerMeter;          /* 0x18 */
    int yPelsPerMeter;          /* 0x1c */
    unsigned int colorsUsed;    /* 0x20 */
    unsigned int colorsImportant; /* 0x24 */
} BitmapHeader_82E23D00;

#pragma pack(push, 4)
typedef struct VideoInfo_82E23D00 {
    Rect_82E23D00 source;          /* 0x00 */
    Rect_82E23D00 target;          /* 0x10 */
    unsigned int bitRate;          /* 0x20 */
    unsigned int bitErrorRate;     /* 0x24 */
    __int64 avgTimePerFrame;       /* 0x28 */
    BitmapHeader_82E23D00 bitmap;  /* 0x30 */
} VideoInfo_82E23D00;
#pragma pack(pop)

typedef struct VideoEncoder_82E23D00 {
    int pad00;
    void *encoder;               /* 0x04 */
    int pad08[2];
    void *buffer;                /* 0x10 */
    int bufferSize;              /* 0x14 */
    Settings_82E23D00 settings;  /* 0x18 */
    unsigned char pad48[0x14];
    VideoInfo_82E23D00 info;     /* 0x5c */
    unsigned char extraData[1];  /* 0xb4 */
} VideoEncoder_82E23D00;

extern double lbl_82011898;
extern double lbl_8209A960;

extern void fn_82E23C70(VideoEncoder_82E23D00 *self, Settings_82E23D00 *settings);
extern void *fn_82E25BC8(unsigned int codec);
extern void fn_82E25638(void);
extern int fn_82E25660(void *encoder, int mode, int width, int height, double frameRate, double bitRate,
                       double quality, int timeout, int angle, int maxValue, int interval, int arg12,
                       int arg13, int arg14, int *bufferSize, unsigned char flag16, unsigned char flag17,
                       unsigned char flag18, int arg19, int arg20, int arg21, int arg22, int arg23,
                       unsigned char flag24);
extern int fn_82E25790(void *encoder, unsigned char *extraData, unsigned int *extraSize);
extern void *fn_8265C940(unsigned int size, unsigned int tag);

int fn_82E23D00(VideoEncoder_82E23D00 *self, const Settings_82E23D00 *settings)
{
    Settings_82E23D00 *config;
    int bufferSize;
    unsigned int extraSize;
    int result = 0;

    if (self->encoder != 0) {
        result = 0x8000FFFF;
    } else {
        config = &self->settings;
        memcpy(config, settings, sizeof(Settings_82E23D00));
        fn_82E23C70(self, config);
        self->encoder = fn_82E25BC8(0x57564331);
        if (self->encoder != 0) {
            fn_82E25638();
            bufferSize = config->width * self->settings.height * 4;
            if (fn_82E25660(self->encoder, 5, config->width, self->settings.height,
                            self->settings.frameRate, self->settings.bitRateKbps, self->settings.quality,
                            self->settings.timeout, self->settings.angle, 0x7FFFFFFF,
                            self->settings.interval, result, result, result, &bufferSize, result, result,
                            result, result, result, result, result, result, 1) == 0) {
                self->bufferSize = bufferSize;
                self->buffer = fn_8265C940(bufferSize, 0x208C804D);
                if (self->buffer != 0) {
                    memset(&self->info, 0, sizeof(VideoInfo_82E23D00));
                    self->info.source.left = result;
                    self->info.source.top = result;
                    self->info.avgTimePerFrame = (__int64)(lbl_8209A960 / self->settings.frameRate);
                    self->info.bitmap.compression = 0x31435657;
                    self->info.bitmap.planes = result;
                    self->info.bitErrorRate = result;
                    self->info.bitmap.sizeImage = result;
                    self->info.bitmap.yPelsPerMeter = result;
                    self->info.bitRate = (unsigned int)(self->settings.bitRateKbps * lbl_82011898);
                    self->info.bitmap.colorsUsed = result;
                    self->info.bitmap.size = sizeof(BitmapHeader_82E23D00);
                    self->info.bitmap.xPelsPerMeter = result;
                    self->info.bitmap.bitCount = result;
                    self->info.bitmap.colorsImportant = result;
                    self->info.source.right = config->width;
                    self->info.source.bottom = self->settings.height;
                    self->info.bitmap.width = config->width;
                    self->info.target = self->info.source;
                    self->info.bitmap.height = self->settings.height;
                    extraSize = result;
                    if (fn_82E25790(self->encoder, self->extraData, &extraSize) != 0
                        || extraSize != 0x13) {
                        result = 0x80004005;
                    }
                } else {
                    result = 0x80004005;
                }
            } else {
                result = 0x80004005;
            }
        } else {
            result = 0x80004005;
        }
    }
    return result;
}
