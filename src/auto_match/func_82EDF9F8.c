typedef struct Format_82EDF9F8 {
    unsigned int size;
    int width;
    int height;
    unsigned short planes;
    unsigned short bits;
    unsigned int type;
} Format_82EDF9F8;

typedef struct Obj_82EDF9F8 {
    Format_82EDF9F8 *dst;
    Format_82EDF9F8 *src;
    Format_82EDF9F8 *cur;
    int dstPlanar;
    int srcPlanar;
    char pad14[0x3884 - 0x14];
    int dstDir;
    int srcDir;
    int srcW;
    int srcH;
    int srcChromaW;
    char pad3898[0x38b0 - 0x3898];
    int dstW;
    int dstH;
    int dstChromaW;
    char pad38bc[0x391c - 0x38bc];
    int dstRectW;
    int dstRectH;
    int srcRectW;
    int srcRectH;
} Obj_82EDF9F8;

extern void fn_82EDEBE8(Obj_82EDF9F8 *o, int dstW, int dstH, int srcW, int srcH);

void fn_82EDF9F8(Obj_82EDF9F8 *o)
{
    Format_82EDF9F8 *dst = o->dst;
    Format_82EDF9F8 *src;
    int dstH;
    int srcH;

    switch (dst->type) {
    case 0x0:
    case 0x3:
    case 0x32595559:
    case 0x41595556:
    case 0x50313459:
    case 0x54313459:
    case 0x54323459:
    case 0x55595659:
    case 0x56323136:
    case 0x56343130:
    case 0x59565955:
        o->dstPlanar = 0;
        break;
    case 0x30323449:
    case 0x31313450:
    case 0x3131564E:
    case 0x3231564E:
    case 0x32315659:
    case 0x39555659:
    case 0x50343232:
    case 0x56555949:
        o->dstPlanar = 1;
        break;
    }

    src = o->src;
    switch (src->type) {
    case 0x0:
    case 0x3:
    case 0x32595559:
    case 0x41595556:
    case 0x55595659:
    case 0x56323136:
    case 0x56343130:
    case 0x59565955:
        o->srcPlanar = 0;
        break;
    case 0x30323449:
    case 0x31313450:
    case 0x3131564E:
    case 0x3231564E:
    case 0x32315659:
    case 0x50343232:
    case 0x56555949:
        o->srcPlanar = 1;
        break;
    }

    o->cur = dst;

    if (dst->type == 0 || dst->type == 3) {
        o->dstDir = dst->height > 0 ? -1 : 1;
    } else {
        o->dstDir = 1;
    }

    o->dstW = dst->width;
    dstH = dst->height;
    o->dstH = dstH < 0 ? -dstH : dstH;

    switch (dst->type) {
    case 0x30323449:
        o->dstChromaW = o->dstW / 2;
        break;
    case 0x3131564E:
        o->dstChromaW = o->dstW / 2;
        break;
    case 0x32315659:
        o->dstChromaW = o->dstW / 2;
        break;
    case 0x50343232:
        o->dstChromaW = o->dstW / 2;
        break;
    case 0x56555949:
        o->dstChromaW = o->dstW / 2;
        break;
    case 0x31313450:
        o->dstChromaW = o->dstW / 4;
        break;
    case 0x39555659:
        o->dstChromaW = o->dstW / 4;
        break;
    case 0x3231564E:
        o->dstChromaW = o->dstW;
        break;
    }

    if (src->type == 0 || src->type == 3) {
        o->srcDir = src->height > 0 ? -1 : 1;
    } else {
        o->srcDir = 1;
    }

    o->srcW = src->width;
    srcH = src->height;
    o->srcH = srcH < 0 ? -srcH : srcH;

    switch (src->type) {
    case 0x30323449:
    case 0x32315659:
    case 0x50343232:
    case 0x56555949:
        o->srcChromaW = o->srcW / 2;
        break;
    case 0x31313450:
    case 0x3131564E:
        o->srcChromaW = o->srcW / 2;
        break;
    case 0x3231564E:
        o->srcChromaW = o->srcW;
        break;
    }

    fn_82EDEBE8(o, o->dstRectW ? o->dstRectW : dst->width, o->dstRectH ? o->dstRectH : dst->height,
                o->srcRectW ? o->srcRectW : src->width, o->srcRectH ? o->srcRectH : src->height);
}
