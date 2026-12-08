typedef struct Format_82CD58C0 {
    char pad0[0x10];
    unsigned int fourcc; /* 0x10 */
} Format_82CD58C0;

typedef struct Converter_82CD58C0 {
    Format_82CD58C0 *src; /* 0x0 */
    Format_82CD58C0 *dst; /* 0x4 */
    char pad8[0x3914];
    int mode; /* 0x391c */
    char pad3920[0x24];
    void *convertPlanar; /* 0x3944 */
    void *convertPacked; /* 0x3948 */
} Converter_82CD58C0;

#define FOURCC_YV12 0x32315659
#define FOURCC_I420 0x30323449
#define FOURCC_IYUV 0x56555949
#define FOURCC_YUY2 0x32595559
#define FOURCC_P411 0x31313450
#define FOURCC_P422 0x32323450

extern void fn_82CD3948(void);
extern void fn_82CD42A0(void);
extern void fn_82CD4B20(void);
extern void fn_82CD4C68(void);
extern void fn_82CD50D0(void);
extern void fn_82CD5570(void);
extern void fn_82CD9CA0(void);

int fn_82CD58C0(Converter_82CD58C0 *converter)
{
    unsigned int dstFourcc = converter->dst->fourcc;
    int unsupported = dstFourcc == 0 || dstFourcc == 3;

    switch (converter->src->fourcc) {
    case FOURCC_YV12:
    case FOURCC_I420:
    case FOURCC_IYUV:
        if (unsupported) {
            return 5;
        }
        if (dstFourcc == FOURCC_YUY2) {
            if (converter->mode == 2) {
                converter->convertPacked = fn_82CD4C68;
                return 0;
            }
            converter->convertPacked = fn_82CD5570;
            return 0;
        }
        if (dstFourcc == FOURCC_I420 || dstFourcc == FOURCC_IYUV || dstFourcc == FOURCC_YV12) {
            converter->convertPlanar = fn_82CD9CA0;
            return 0;
        }
        return 5;
    case FOURCC_P411:
        if (unsupported) {
            return 5;
        }
        if (dstFourcc == FOURCC_YUY2) {
            converter->convertPacked = fn_82CD4B20;
            return 0;
        }
        if (dstFourcc == FOURCC_IYUV || dstFourcc == FOURCC_I420) {
            if (converter->mode == 2) {
                return 5;
            }
            converter->convertPlanar = fn_82CD3948;
            return 0;
        }
        return 5;
    case FOURCC_P422:
        if (unsupported) {
            return 5;
        }
        if (dstFourcc == FOURCC_YUY2) {
            converter->convertPacked = fn_82CD50D0;
            return 0;
        }
        if (dstFourcc == FOURCC_I420 || dstFourcc == FOURCC_IYUV || dstFourcc == FOURCC_YV12) {
            converter->convertPlanar = fn_82CD42A0;
            return 0;
        }
        return 5;
    }
    return 3;
}
