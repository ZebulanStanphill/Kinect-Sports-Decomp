extern int fn_82C4E1D0(void *s, const unsigned char *data, unsigned int len, int more, int flag);
#include <string.h>


#define WMV_SOURCE_FILE                                                                                      \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\del\\codecs\\wmv\\codecdsp-cayenne"                           \
    "\\video\\wmv\\decoder_c9e\\c\\wmvdec.c"

#define WMV_ERROR(line, message)                                                                             \
    {                                                                                                        \
        fn_82F6E7A8("[%s:%d] ", WMV_SOURCE_FILE, (line));                                                    \
        fn_82F6E7A8(message);                                                                                \
        fn_82F6E7A8("\n");                                                                                   \
    }

typedef struct UserDataInfo_82C494E8 {
    int context;                      /* 0x0 */
    struct Decoder_82C494E8 *decoder; /* 0x4 */
    int streamId;                     /* 0x8 */
    int type;                         /* 0xc */
    unsigned int size;                /* 0x10 */
    const void *data;                 /* 0x14 */
    int mode;                         /* 0x18 */
    char pad1c[0x50];
} UserDataInfo_82C494E8;

typedef struct UserDataEntry_82C494E8 {
    unsigned int size;     /* 0x0 */
    int state;             /* 0x4 */
    int type;              /* 0x8 */
    unsigned char data[1]; /* 0xc */
} UserDataEntry_82C494E8;

typedef struct UserDataQueue_82C494E8 {
    unsigned int count;                 /* 0x0 */
    int f4;                             /* 0x4 */
    UserDataEntry_82C494E8 *entries[1]; /* 0x8 */
} UserDataQueue_82C494E8;

typedef struct Context_82C494E8 {
    char pad0[0xa8];
    int allocator; /* 0xa8 */
    char padac[0x14];
    int (*callback)(UserDataInfo_82C494E8 *info); /* 0xc0 */
    char padc4[0x204];
    int queueUserData; /* 0x2c8 */
    char pad2cc[0x5428];
    unsigned int maxUserDataSize; /* 0x56f4 */
    unsigned int queueCapacity;   /* 0x56f8 */
} Context_82C494E8;

typedef struct Decoder_82C494E8 {
    char pad0[0x5610];
    int callbackContext;       /* 0x5610 */
    unsigned int userDataMask; /* 0x5614 */
    char pad5618[0xa58];
    Context_82C494E8 *context; /* 0x6070 */
    char pad6074[0x10];
    UserDataQueue_82C494E8 *userDataQueue; /* 0x6084 */
    char pad6088[0x50c0];
    int streamId; /* 0xb148 */
} Decoder_82C494E8;

extern void fn_82F6E7A8(const char *format, ...);
extern UserDataEntry_82C494E8 *fn_82C55350(int allocator);

int fn_82C494E8(Decoder_82C494E8 *decoder, int type, const void *data, unsigned int size, int mode)
{
    Context_82C494E8 *context;
    UserDataEntry_82C494E8 *entry;
    UserDataInfo_82C494E8 info;
    unsigned int count;

    context = decoder->context;
    if (context->queueUserData != 0) {
        if (type < 4 || type > 8) {
            return 0;
        }
        /* The original reads the count before it tests the queue pointer. */
        count = decoder->userDataQueue->count;
        if (decoder->userDataQueue != 0 && count < context->queueCapacity) {
            entry = fn_82C55350(context->allocator);
            decoder->userDataQueue->entries[count] = entry;
            if (entry != 0) {
                decoder->userDataQueue->count = count + 1;
                entry->size = 0;
                entry->state = 3;
                if (data != 0 && size != 0) {
                    if (mode == 3 && size <= context->maxUserDataSize) {
                        entry->size = size;
                        entry->state = 3;
                        entry->type = 0x123 - type;
                        memcpy(entry->data, data, size);
                    } else {
                        WMV_ERROR(
                            6814,
                            "Code does not handle partial user data chunk or user data size is too BIG");
                    }
                }
            } else {
                WMV_ERROR(6820, "OOM");
            }
        } else {
            WMV_ERROR(6825, "Missing User Data Queue or Queue size too small");
        }
        return 0;
    }
    if ((decoder->userDataMask & (1 << type)) == 0) {
        return 0;
    }
    info.context = decoder->callbackContext;
    info.decoder = decoder;
    info.streamId = decoder->streamId;
    info.type = type;
    info.size = size;
    info.data = data;
    info.mode = mode;
    return context->callback(&info);
}

extern unsigned fn_82C555A8(void *, int, int);
extern unsigned fn_82C55808(void *, int, int);
extern unsigned fn_82C55A60(void *, int, int);
extern unsigned fn_82C55CC0(void *, int, int);
extern unsigned fn_82C55F20(void *, int, int);
extern void fn_82C44C58(void *);

typedef struct Cfg_82C496B0 {
    char pad0[0x10];
    int f10;
    int f14;
    char pad1[0x50];
    int f68;
    char pad2[0x88];
    unsigned short bpp;
} Cfg_82C496B0;

typedef struct Obj_82C496B0 {
    char pad0[0x7c];
    unsigned f7c;
    unsigned f80;
    int f84;
    unsigned f88;
    int f8c;
    int f90;
    int f94;
    unsigned f98;
    unsigned f9c;
    unsigned fa0, fa4, fa8, fac;
    char pad1[0x2c8 - 0xb0];
    int f2c8;
    char pad2[0x49b0 - 0x2cc];
    int f49b0;
    char pad3[0x56e8 - 0x49b4];
    int f56e8;
    char pad4[0x56f4 - 0x56ec];
    int f56f4;
    int f56f8;
} Obj_82C496B0;

int fn_82C496B0(Obj_82C496B0 *decoder, int allocator, Cfg_82C496B0 *config)
{
    unsigned r;
    int size, hr;
    unsigned int width, height;
    if (decoder->f2c8 != 0) {
        decoder->f7c = fn_82C555A8(decoder, allocator, 0xb330);
        if (decoder->f7c != 0) {
            width = (config->f10 + 1) & 0xfffffffe;
            height = (config->f14 + 1) & 0xfffffffe;
            decoder->f98 = width;
            decoder->f9c = height;
            if (config->f68 == 0 || config->bpp != 0xc) {
                decoder->f88 = width;
                decoder->f90 = height * width;
                decoder->f8c = (int)(width + 1) >> 1;
                decoder->f94 = (int)(height * width) >> 2;
                size = (int)(config->bpp * height * width + 7) >> 3;
            } else {
                unsigned int chromaPitch, lumaPitch, chromaHeight, chromaBytes, lumaBytes;
                chromaPitch = (((int)(width + 1) >> 1) + 0xff) & 0xffffff00u;
                chromaHeight = (int)(height + 1) >> 1;
                lumaPitch = (width + 0xff) & 0xffffff00u;
                decoder->f8c = chromaPitch;
                decoder->f88 = lumaPitch;
                chromaBytes = chromaHeight * chromaPitch + 0xfff;
                lumaBytes = lumaPitch * height + 0xfff;
                lumaBytes &= ~0xfffu;
                chromaBytes &= ~0xfffu;
                decoder->f94 = chromaBytes;
                decoder->f90 = lumaBytes;
                size = 2 * chromaBytes + lumaBytes;
            }
            decoder->f84 = decoder->f49b0;
            decoder->f80 = fn_82C55808(decoder, decoder->f49b0, size);
            if (decoder->f80 != 0) {
                decoder->fa0 = fn_82C55A60(decoder, allocator, 0x200);
                if (decoder->fa0 != 0) {
                    decoder->fa4 = fn_82C55F20(decoder, allocator, decoder->f56e8 + 8);
                    if (decoder->fa4 != 0) {
                        decoder->fa8 = fn_82C55F20(decoder, 0, decoder->f56f4 + 0x10);
                        if (decoder->fa8 != 0) {
                            decoder->fac = fn_82C55CC0(decoder, 0, (decoder->f56f8 + 3) * 4);
                            if (decoder->fac != 0)
                                goto done;
                        }
                    }
                }
            }
        }
        fn_82C44C58(decoder);
        hr = (int)0x80000001;
    } else {
    done:
        hr = 0;
    }
    return hr;
}

typedef struct Src_82C49870 {
    char pad0[0xf0];
    int f_f0;
} Src_82C49870;

typedef struct Ctx_82C49870 {
    unsigned __int64 magic;
    char sub[0xb4 - 8];
    int f_b4;
} Ctx_82C49870;

extern int fn_82C563D8(void *sub, int a, int b);
extern int fn_82C496B0(Ctx_82C49870 *ctx, int a, Src_82C49870 *src);

int fn_82C49870(Ctx_82C49870 *ctx, int a, Src_82C49870 *src, int b, int c)
{
    int status;

    ctx->magic = 0x1996011419991223ULL;
    ctx->f_b4 = src->f_f0;
    if (fn_82C563D8(ctx->sub, b, c) != 0) {
        return -2;
    }
    status = fn_82C496B0(ctx, a, src);
    return 0 != status ? -2 : 0;
}

extern void *memset(void *dst, int value, unsigned int size);

#define WMV_SOURCE_FILE                                                                                      \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\del\\codecs\\wmv\\codecdsp-cayenne"                           \
    "\\video\\wmv\\decoder_c9e\\c\\wmvdec.c"

#define WMV_ERROR(line, message)                                                                             \
    {                                                                                                        \
        fn_82F6E7A8("[%s:%d] ", WMV_SOURCE_FILE, (line));                                                    \
        fn_82F6E7A8(message);                                                                                \
        fn_82F6E7A8("\n");                                                                                   \
    }

typedef struct Config_82C498F8 {
    char pad0[0x10];
    int width;
    int height;
    char pad18[0xf0 - 0x18];
    int f_f0;
    char padf4[0x118 - 0xf4];
} Config_82C498F8;

typedef struct Reader_82C498F8 {
    char pad0[0x28];
    struct Decoder_82C498F8 *decoder;
    char pad2c[0x38 - 0x2c];
} Reader_82C498F8;

typedef struct Decoder_82C498F8 {
    int f_0;
    int pad4;
    int f_8;
    int padc;
    int f_10;
    char pad14[0x50 - 0x14];
    Reader_82C498F8 *reader;
    char pad54[0xf8c - 0x54];
    int f_f8c;
    char padf90[0xf98 - 0xf90];
    int f_f98;
    int f_f9c;
    char padfa0[0x3bc4 - 0xfa0];
    int f_3bc4;
    char pad3bc8[0x3c04 - 0x3bc8];
    int f_3c04;
    char pad3c08[0x4fb8 - 0x3c08];
    unsigned char *f_4fb8;
    unsigned int f_4fbc;
    char pad4fc0[0x5664 - 0x4fc0];
    int f_5664;
    int f_5668;
    char pad566c[0x56a8 - 0x566c];
    int f_56a8;
    char pad56ac[0x6070 - 0x56ac];
    struct Handle_82C498F8 *handle;
} Decoder_82C498F8;

typedef struct MemState_82C498F8 {
    int queueUserData;
    int f_2cc;
    int f_2d0;
    int f_2d4;
    void *heap;
    int f_2dc;
} MemState_82C498F8;

typedef struct Handle_82C498F8 {
    unsigned __int64 magic;
    char heap[0xc0 - 8];
    int (*callback)();
    char padc4[0x2c8 - 0xc4];
    MemState_82C498F8 mem;
    Decoder_82C498F8 *decoder;
} Handle_82C498F8;

extern char lbl_82196582[];
extern Handle_82C498F8 *fn_82C53960(int size, int flags);
extern int fn_82C49870(Handle_82C498F8 *handle, int a, Config_82C498F8 *cfg, int b, int c);
extern int fn_82C7D188();
extern void *fn_82C562F0(void *heap, int size, char *tag);
extern void fn_82C4DDF0(Reader_82C498F8 *reader, int dec);
extern int fn_82C48268(Decoder_82C498F8 *dec, int a, unsigned int fourcc, float fps, float f2,
                       int width, int height, int postProc, int zero);
extern void fn_82C483D0(Decoder_82C498F8 *dec);
extern void fn_82F6E7A8(const char *format, ...);

int fn_82C498F8(Handle_82C498F8 **phHandle, int dec, unsigned int fourcc, float fps, float f2,
                int width, int height, int postProc, unsigned char *codecData,
                unsigned int codecDataLen, int extraFlag)
{
    int isWVC1;
    Handle_82C498F8 *handle;
    Decoder_82C498F8 *ctx;
    void *heap;
    MemState_82C498F8 *mem;
    Config_82C498F8 cfg;
    int status;

    isWVC1 = 0;
    handle = fn_82C53960(0x304, 0);
    if (handle != 0) {
        memset(handle, 0, 0x304);
        heap = handle->heap;
        cfg.width = width;
        cfg.height = height;
        cfg.f_f0 = 0;
        if (fn_82C49870(handle, 0, &cfg, 0, 0) != 0) {
            return -9;
        }
    }
    if (handle == 0) {
        *phHandle = 0;
        return -9;
    }
    mem = &handle->mem;
    handle->mem.f_2d0 = 0;
    mem->heap = heap;
    mem->f_2cc = 0;
    mem->f_2d4 = 0;
    mem->f_2dc = 0;
    mem->queueUserData = 0;
    handle->callback = fn_82C7D188;
    ctx = (Decoder_82C498F8 *)fn_82C562F0(heap, 0xb330, lbl_82196582);
    handle->decoder = ctx;
    if (ctx == 0) {
        *phHandle = 0;
        return -9;
    }
    memset(ctx, 0, 0xb330);
    ctx->handle = handle;
    ctx->f_0 = 0;
    ctx->f_8 = 0;
    *phHandle = handle;
    ctx->reader = (Reader_82C498F8 *)fn_82C562F0(heap, 0x38, lbl_82196582);
    if (ctx->reader == 0) {
        return -9;
    }
    fn_82C4DDF0(ctx->reader, dec);
    if (fourcc == 0x57564331) {
        isWVC1 = 1;
        fourcc = 0x574d5641;
    } else if ((fourcc == 0x574d5633 || fourcc == 0x776d7633 ||
                fourcc == 0x574d5650 || fourcc == 0x776d7670) &&
               codecData != 0 && codecDataLen != 0) {
        int flag411 = (*codecData >> 5) & 1;
        ctx->f_f98 = flag411;
        ctx->f_f8c = flag411;
        ctx->f_f9c = (*codecData >> 4) & 1;
        ctx->f_3c04 = ctx->f_f9c;
        if (flag411 != 0) {
            WMV_ERROR(828, "Not support 411 format");
            return -6;
        }
    }
    ctx->f_4fb8 = codecData;
    ctx->f_4fbc = codecDataLen;
    ctx->f_3bc4 = extraFlag;
    ctx->reader->decoder = ctx;
    ctx->f_5664 = width;
    ctx->f_5668 = height;
    ctx->f_10 = 0;
    status = fn_82C48268(ctx, dec, fourcc, fps, f2, width, height, postProc, 0);
    if (isWVC1) {
        ctx->f_56a8 = 1;
    }
    if (status == 0) {
        fn_82C483D0(ctx);
    }
    return status;
}

typedef struct Decoder_82C49BB0 {
    void *owner;
    char pad4[0xc];
    int busy;
    char pad14[0x6070 - 0x14];
    unsigned __int64 *frame;
} Decoder_82C49BB0;

typedef struct Handle_82C49BB0 {
    int f0;
    int f4;
    char heap[0x2e0 - 8];
    Decoder_82C49BB0 *decoder;
} Handle_82C49BB0;

extern void fn_82C486C8(Decoder_82C49BB0 *dec);
extern int fn_82C4EDE8(Decoder_82C49BB0 *dec);
extern void fn_82C44C58(unsigned __int64 *frame);
extern int fn_82C563B0(void *heap, void *block);
extern void fn_82C56178(char *heap);
extern void fn_82C53970(Handle_82C49BB0 *handle);
extern void *memset(void *dst, int value, unsigned int size);

int fn_82C49BB0(Handle_82C49BB0 *handle)
{
    Decoder_82C49BB0 *dec;
    unsigned __int64 *frame;
    int result;
    char *heap;

    if (handle == 0)
        return -3;
    dec = handle->decoder;
    heap = handle->heap;
    if (dec->busy != 0)
        return -4;
    fn_82C486C8(dec);
    result = fn_82C4EDE8(dec);
    frame = dec->frame;
    fn_82C44C58(frame);
    *frame = 0;
    memset(dec, 0, 0xb330);
    if (dec->owner == 0)
        fn_82C563B0(heap, dec);
    fn_82C56178(heap);
    fn_82C53970(handle);
    return result;
}

typedef struct Sub_82C49C68 {
    char pad0[0x18];
    int x18;
} Sub_82C49C68;

typedef struct Ctx_82C49C68 {
    char pad0[0x10];
    int x10;
    char pad14[0x50 - 0x14];
    Sub_82C49C68 *x50;
    char pad54[4];
    int x58;
    int x5c;
    char pad60[0x9c - 0x60];
    int x9c;
    int xa0;
    char padA4[0xd30 - 0xa4];
    int xd30;
    char padD34[0xe80 - 0xd34];
    int xe80;
    char padE84[0x39f4 - 0xe84];
    int x39f4;
    char pad39f8[0x3bc4 - 0x39f8];
    int x3bc4;
    char pad3bc8[0x3c04 - 0x3bc8];
    int x3c04;
    int x3c08;
    int x3c0c;
    int x3c10;
    char pad3c14[0x3c48 - 0x3c14];
    int x3c48;
    char pad3c4c[0x3cb0 - 0x3c4c];
    int x3cb0;
    char pad3cb4[0x4fb8 - 0x3cb4];
    int x4fb8;
    int x4fbc;
    char pad4fc0[0x5650 - 0x4fc0];
    int x5650;
    int x5654;
    int x5658;
    int x565c;
    int x5660;
    char pad5664[0x5da0 - 0x5664];
    int x5da0;
    unsigned char *x5da4;
    char pad5da8[0x6070 - 0x5da8];
    int x6070;
} Ctx_82C49C68;

typedef struct Handle_82C49C68 {
    unsigned __int64 magic;
    char pad8[0x2e0 - 8];
    Ctx_82C49C68 *ctx;
} Handle_82C49C68;

extern char lbl_82196582[];
void *memcpy(void *dst, const void *src, unsigned int n);
extern int fn_82A9FA30(int dec, int a, unsigned char **ptr, int b, unsigned int *len, int *more);
extern int fn_82C45168(Ctx_82C49C68 *ctx, unsigned char *ptr, unsigned int len);
extern void fn_82C483D0(Ctx_82C49C68 *ctx);
extern int fn_82C498F8(Handle_82C49C68 **h, int dec, int fourcc, float fps, float f2, int a9c, int aa0,
                       int zero, int a4fb8, int a4fbc, int a3bc4);
extern unsigned char *fn_82C562F0(int heap, int size, char *tag);

int fn_82C49C68(Handle_82C49C68 **handle)
{
    Ctx_82C49C68 *ctx;
    int dec;
    int heap;
    int total;
    int size;
    int r;
    int fps;
    unsigned int len;
    unsigned int n;
    unsigned char *ptr;
    unsigned char *p;
    int more;
    unsigned char b;
    int s9c, sa0, s58, s5c, s4fb8, s4fbc, s3bc4;
    Ctx_82C49C68 *c2;
    unsigned char buf[256];

    ptr = 0;
    more = 1;
    if (handle == 0) {
        return -3;
    }
    if ((*handle)->magic != 0x1996011419991223ULL) {
        return -3;
    }
    ctx = (*handle)->ctx;
    if (ctx->x10 != 0) {
        return -4;
    }
    dec = ctx->xd30;
    heap = ctx->x6070 + 8;
    total = 0;
    fn_82A9FA30(dec, 0, &ptr, 4, &len, &more);
    if (more != 0) {
        do {
            if (ctx->x3cb0 != 7)
                break;
            n = total + len;
            if (n >= 0x100)
                break;
            memcpy(buf + total, ptr, len);
            total = n;
            fn_82A9FA30(ctx->xd30, 0, &ptr, 4, &len, &more);
        } while (more != 0);
        if (total != 0) {
            size = total + len;
            if (size > ctx->x5da0) {
                if (ctx->x5da0 != 0) {
                    fn_82C563B0(heap, ctx->x5da4);
                }
                p = fn_82C562F0(heap, size, lbl_82196582);
                ctx->x5da4 = p;
                if (p == 0) {
                    ctx->x5da0 = 0;
                    return -9;
                }
                ctx->x5da0 = size;
            }
            memcpy(ctx->x5da4, buf, total);
            memcpy(ctx->x5da4 + total, ptr, len);
            len = total + len;
            ptr = ctx->x5da4;
        }
        if (more != 0 && (len == 0 || ptr == 0)) {
            return 7;
        }
    }
    ctx->x5650 = 0;
    ctx->x5660 = 0;
    ctx->x5654 = 0;
    ctx->x5658 = 0;
    if (ctx->x3cb0 == 7) {
        b = *ptr;
        if ((b & 2) != 0) {
            ctx->x5660 = 1;
            ctx->x39f4 = 0;
        } else {
            ctx->x5660 = 0;
            ctx->x39f4 = 1;
        }
        ctx->x5650 = (b >> 2) & 1;
        if ((b & 0x20) != 0) {
            ctx->x565c = 1;
        } else {
            ctx->x565c = 0;
        }
        len = len - 1;
        if (len == 0) {
            fn_82A9FA30(ctx->xd30, 0, &ptr, 4, &len, &more);
            fn_82C4E1D0(ctx->x50, ptr, len, more, ctx->x3cb0 == 7);
        } else {
            fn_82C4E1D0(ctx->x50, ptr + 1, len, more, ctx->x3cb0 == 7);
        }
    } else {
        fn_82C4E1D0(ctx->x50, ptr, len, more, ctx->x3cb0 == 7);
    }
    ctx->x50->x18 = more;
    r = fn_82C45168(ctx, ptr, len);
    if (r == 0 && (ctx->x3c04 != 0 || ctx->x3c48 != 0)) {
        int status;
        s9c = ctx->x9c;
        sa0 = ctx->xa0;
        s58 = ctx->x58;
        s5c = ctx->x5c;
        s4fb8 = ctx->x4fb8;
        s4fbc = ctx->x4fbc;
        s3bc4 = ctx->x3bc4;
        if (*handle == 0 || (c2 = (*handle)->ctx, c2->x10 != 0) || (fps = c2->xe80) <= 0) {
            fps = 30;
        }
        if (ctx->x3c48 != 0) {
            fn_82C49BB0(*handle);
            *handle = 0;
            status = fn_82C498F8(handle, dec, 0x57565032, (float)fps, 0.0f, s9c, sa0, 0, s4fb8, s4fbc, s3bc4);
        } else {
            fn_82C49BB0(*handle);
            *handle = 0;
            status = fn_82C498F8(handle, dec, 0x574d5633, (float)fps, 0.0f, s9c, sa0, 0, s4fb8, s4fbc, s3bc4);
        }
        ctx = (*handle)->ctx;
        if (status != 0) {
            return status;
        }
        ctx->x3c0c = s58;
        ctx->x3c10 = s5c;
        if (ctx->x3cb0 == 7) {
            len = len - 1;
            fn_82C4E1D0(ctx->x50, ptr + 1, len, more, ctx->x3cb0 == 7);
        } else {
            fn_82C4E1D0(ctx->x50, ptr, len, more, ctx->x3cb0 == 7);
        }
        r = fn_82C45168(ctx, ptr, len);
    } else if (r == 0) {
        fn_82C483D0(ctx);
    }
    return r;
}


#define WMV_SOURCE_FILE                                                                                      \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\del\\codecs\\wmv\\codecdsp-cayenne"                           \
    "\\video\\wmv\\decoder_c9e\\c\\wmvdec.c"

#define WMV_ERROR(line, message)                                                                             \
    {                                                                                                        \
        fn_82F6E7A8("[%s:%d] ", WMV_SOURCE_FILE, (line));                                                    \
        fn_82F6E7A8(message);                                                                                \
        fn_82F6E7A8("\n");                                                                                   \
    }

typedef struct Reader_82C4A0E0 {
    unsigned __int64 cache;
    int available; /* 0x08 */
    int pad0C[3];
    int f_18; /* 0x18 */
} Reader_82C4A0E0;

typedef struct MV_82C4A0E0 {
    short x; /* 0x00 */
    short y; /* 0x02 */
    int f_04;
} MV_82C4A0E0;

typedef struct MB_82C4A0E0 {
    unsigned int flags; /* 0x00 */
    unsigned char pad04[0x14];
} MB_82C4A0E0;

typedef struct Display_82C4A0E0 {
    unsigned char pad000[0x2c8];
    int f_2c8; /* 0x2c8 */
} Display_82C4A0E0;

typedef struct SubEA0_82C4A0E0 {
    unsigned char pad000[0x268];
    int f_268; /* 0x268 */
} SubEA0_82C4A0E0;

struct Decoder_82C4A0E0;
typedef int (*DecodeFn_82C4A0E0)(struct Decoder_82C4A0E0 *decoder);
typedef void (*PadYFn_82C4A0E0)(int, void *, int, int, int, int, int, int, int, int, int);
typedef void (*PadUVFn_82C4A0E0)(int, void *, void *, int, int, int, int, int, int, int, int, int);

typedef struct Decoder_82C4A0E0 {
    unsigned char pad0000[0x50];
    Reader_82C4A0E0 *f_50;   /* 0x0050 */
    Reader_82C4A0E0 *reader; /* 0x0054 */
    unsigned char pad0058[0x88 - 0x58];
    unsigned int f_88; /* 0x0088 */
    unsigned int f_8c; /* 0x008c */
    int f_90;          /* 0x0090 */
    unsigned char pad0094[0xa4 - 0x94];
    int f_a4; /* 0x00a4 */
    int f_a8; /* 0x00a8 */
    int f_ac; /* 0x00ac */
    int f_b0; /* 0x00b0 */
    int pad00B4;
    int f_b8; /* 0x00b8 */
    int pad00BC[2];
    int f_c4; /* 0x00c4 */
    int pad00C8;
    int f_cc; /* 0x00cc */
    int f_d0; /* 0x00d0 */
    int f_d4; /* 0x00d4 */
    int f_d8; /* 0x00d8 */
    int f_dc; /* 0x00dc */
    int f_e0; /* 0x00e0 */
    unsigned char pad00E4[0xf8 - 0xe4];
    int f_f8; /* 0x00f8 */
    unsigned char pad00FC[0x118 - 0xfc];
    MB_82C4A0E0 *f_118; /* 0x0118 */
    int pad011C;
    int f_120; /* 0x0120 */
    int pad0124;
    int f_128; /* 0x0128 */
    unsigned char pad012C[0x15c - 0x12c];
    int f_15c; /* 0x015c */
    int f_160; /* 0x0160 */
    unsigned char pad0164[0x6f0 - 0x164];
    void *f_6f0; /* 0x06f0 */
    int pad06F4;
    void *f_6f8; /* 0x06f8 */
    unsigned char pad06FC[0x724 - 0x6fc];
    void *f_724; /* 0x0724 */
    void *f_728; /* 0x0728 */
    int pad072C;
    void *f_730; /* 0x0730 */
    void *f_734; /* 0x0734 */
    void *f_738; /* 0x0738 */
    void *f_73c; /* 0x073c */
    int pad0740[3];
    void *f_74c; /* 0x074c */
    void *f_750; /* 0x0750 */
    unsigned char pad0754[0x79c - 0x754];
    int f_79c; /* 0x079c */
    unsigned char pad07A0[0xa5c - 0x7a0];
    int f_a5c; /* 0x0a5c */
    unsigned char pad0A60[0xa88 - 0xa60];
    int f_a88; /* 0x0a88 */
    unsigned char pad0A8C[0xb7c - 0xa8c];
    int *f_b7c; /* 0x0b7c */
    int pad0B80[2];
    int *f_b88; /* 0x0b88 */
    unsigned char pad0B8C[0xc0c - 0xb8c];
    MV_82C4A0E0 *f_c0c;      /* 0x0c0c */
    int *f_c10;              /* 0x0c10 */
    DecodeFn_82C4A0E0 f_c14; /* 0x0c14 */
    unsigned char pad0C18[0xc80 - 0xc18];
    void *f_c80; /* 0x0c80 */
    unsigned char pad0C84[0xd48 - 0xc84];
    int f_d48; /* 0x0d48 */
    int pad0D4C;
    int f_d50; /* 0x0d50 */
    int f_d54; /* 0x0d54 */
    int f_d58; /* 0x0d58 */
    int f_d5c; /* 0x0d5c */
    int pad0D60[2];
    int f_d68; /* 0x0d68 */
    int pad0D6C[2];
    int f_d74; /* 0x0d74 */
    unsigned char pad0D78[0xd88 - 0xd78];
    int f_d88; /* 0x0d88 */
    unsigned char pad0D8C[0xda4 - 0xd8c];
    int f_da4; /* 0x0da4 */
    unsigned char pad0DA8[0xe30 - 0xda8];
    __int64 f_e30; /* 0x0e30 */
    __int64 f_e38; /* 0x0e38 */
    unsigned char pad0E40[0xe8c - 0xe40];
    int f_e8c; /* 0x0e8c */
    int f_e90; /* 0x0e90 */
    int f_e94; /* 0x0e94 */
    int pad0E98;
    short f_e9c; /* 0x0e9c */
    short pad0E9E;
    SubEA0_82C4A0E0 *f_ea0; /* 0x0ea0 */
    unsigned char pad0EA4[0xec0 - 0xea4];
    void *f_ec0; /* 0x0ec0 */
    void *f_ec4; /* 0x0ec4 */
    void *f_ec8; /* 0x0ec8 */
    void *f_ecc; /* 0x0ecc */
    void *f_ed0; /* 0x0ed0 */
    void *f_ed4; /* 0x0ed4 */
    unsigned char pad0ED8[0xf8c - 0xed8];
    int f_f8c; /* 0x0f8c */
    unsigned char pad0F90[0xfa4 - 0xf90];
    int f_fa4; /* 0x0fa4 */
    unsigned char pad0FA8[0x39f4 - 0xfa8];
    int f_39f4; /* 0x39f4 */
    unsigned char pad39F8[0x3a04 - 0x39f8];
    int f_3a04; /* 0x3a04 */
    unsigned char pad3A08[0x3a14 - 0x3a08];
    int f_3a14; /* 0x3a14 */
    unsigned char pad3A18[0x3a24 - 0x3a18];
    int f_3a24; /* 0x3a24 */
    int f_3a28; /* 0x3a28 */
    int f_3a2c; /* 0x3a2c */
    unsigned char pad3A30[0x3cb0 - 0x3a30];
    int f_3cb0; /* 0x3cb0 */
    unsigned char pad3CB4[0x3cf0 - 0x3cb4];
    int f_3cf0; /* 0x3cf0 */
    unsigned char pad3CF4[0x3d00 - 0x3cf4];
    int f_3d00; /* 0x3d00 */
    int pad3D04;
    int f_3d08; /* 0x3d08 */
    int f_3d0c; /* 0x3d0c */
    unsigned char pad3D10[0x3ddc - 0x3d10];
    DecodeFn_82C4A0E0 f_3ddc; /* 0x3ddc */
    DecodeFn_82C4A0E0 f_3de0; /* 0x3de0 */
    unsigned char pad3DE4[0x3e2c - 0x3de4];
    PadUVFn_82C4A0E0 f_3e2c; /* 0x3e2c */
    PadYFn_82C4A0E0 f_3e30;  /* 0x3e30 */
    unsigned char pad3E34[0x3e5c - 0x3e34];
    int f_3e5c; /* 0x3e5c */
    int pad3E60;
    int f_3e64; /* 0x3e64 */
    unsigned char pad3E68[0x4fb0 - 0x3e68];
    int f_4fb0; /* 0x4fb0 */
    unsigned char pad4FB4[0x50c8 - 0x4fb4];
    int f_50c8; /* 0x50c8 */
    int f_50cc; /* 0x50cc */
    int f_50d0; /* 0x50d0 */
    unsigned char pad50D4[0x50e4 - 0x50d4];
    int f_50e4; /* 0x50e4 */
    unsigned char pad50E8[0x511c - 0x50e8];
    int f_511c; /* 0x511c */
    unsigned char pad5120[0x548c - 0x5120];
    int f_548c; /* 0x548c */
    unsigned char pad5490[0x5510 - 0x5490];
    int f_5510; /* 0x5510 */
    int f_5514; /* 0x5514 */
    unsigned char pad5518[0x5568 - 0x5518];
    int f_5568; /* 0x5568 */
    unsigned char pad556C[0x55d8 - 0x556c];
    int f_55d8; /* 0x55d8 */
    unsigned char pad55DC[0x5638 - 0x55dc];
    int f_5638; /* 0x5638 */
    unsigned char pad563C[0x564c - 0x563c];
    int f_564c; /* 0x564c */
    unsigned char pad5650[0x5678 - 0x5650];
    int f_5678; /* 0x5678 */
    int f_567c; /* 0x567c */
    unsigned char pad5680[0x56a8 - 0x5680];
    int f_56a8; /* 0x56a8 */
    unsigned char pad56AC[0x56cc - 0x56ac];
    int f_56cc; /* 0x56cc */
    int f_56d0; /* 0x56d0 */
    unsigned char pad56D4[0x56f0 - 0x56d4];
    int f_56f0; /* 0x56f0 */
    unsigned char pad56F4[0x5710 - 0x56f4];
    int f_5710; /* 0x5710 */
    unsigned char pad5714[0x6070 - 0x5714];
    Display_82C4A0E0 *display; /* 0x6070 */
} Decoder_82C4A0E0;

extern void fn_82C4E5E8(Reader_82C4A0E0 *reader);
extern void fn_82C47550(Decoder_82C4A0E0 *decoder);
extern int fn_82C5E310(Decoder_82C4A0E0 *decoder);
extern int fn_82C7C118(Decoder_82C4A0E0 *decoder, unsigned char *pData, unsigned int nBytes,
                       unsigned char **ppData, unsigned int *pnBytes, int *pbNotEnd);
extern int fn_82C62ED0(Decoder_82C4A0E0 *decoder);
extern void fn_82C5D898(Decoder_82C4A0E0 *decoder);
extern void fn_82C52DE0(Decoder_82C4A0E0 *decoder);
extern int fn_82C60938(Decoder_82C4A0E0 *decoder, int arg);
extern int fn_82C851E0(Decoder_82C4A0E0 *decoder, int arg);
extern int fn_82C87EA0(Decoder_82C4A0E0 *decoder, int arg);
extern void fn_82C91D80(Decoder_82C4A0E0 *decoder);
extern void fn_82C91E80(Decoder_82C4A0E0 *decoder);
extern void *fn_82A1DDC0(void *dst, const void *src, unsigned int size);
extern void fn_82CA12A8(Decoder_82C4A0E0 *decoder, int arg);
extern int fn_82C47498(Decoder_82C4A0E0 *decoder);
extern int fn_82C45020(Display_82C4A0E0 *display, Decoder_82C4A0E0 *decoder);
extern int fn_82C7D1E8(Decoder_82C4A0E0 *decoder);
extern void fn_82C5F9C8(Decoder_82C4A0E0 *decoder, int arg);
extern void fn_82C564E8(Decoder_82C4A0E0 *decoder);
extern void fn_82C7D2D8(Decoder_82C4A0E0 *decoder);
extern void fn_82C62BF0(Decoder_82C4A0E0 *decoder);
extern void fn_82C5E340(Decoder_82C4A0E0 *decoder);
extern void fn_82C8EFC8(Decoder_82C4A0E0 *decoder);
extern void fn_82C8D5A8(Decoder_82C4A0E0 *decoder);
extern int fn_830BFF50(Decoder_82C4A0E0 *decoder);
extern int fn_830C00C0(Decoder_82C4A0E0 *decoder);
extern int fn_82C902A8(Decoder_82C4A0E0 *decoder);
extern int fn_830BFD18(Decoder_82C4A0E0 *decoder);
extern int fn_82C8AE08(Decoder_82C4A0E0 *decoder);
extern int fn_82C567D0(Decoder_82C4A0E0 *decoder);
extern int fn_82C84208(Decoder_82C4A0E0 *decoder);
extern void fn_82C47678(Decoder_82C4A0E0 *decoder);
extern void fn_82F6E7A8(const char *format, ...);

extern void fn_82C7AA08(void);
extern int fn_82C7A0F8(Decoder_82C4A0E0 *decoder);
extern int fn_830B9E98(Decoder_82C4A0E0 *decoder);
extern int fn_830BD320(Decoder_82C4A0E0 *decoder);
extern int fn_82C5E568(Decoder_82C4A0E0 *decoder);
extern int fn_82C9A740(Decoder_82C4A0E0 *decoder);
extern int fn_82C91F40(Decoder_82C4A0E0 *decoder);

extern unsigned char lbl_820FC9A8[];
extern unsigned char lbl_820FC950[];
extern unsigned char lbl_820FC6B4[];
extern unsigned char lbl_820FC844[];
extern unsigned char lbl_820FC79C[];
extern unsigned char lbl_820FC8AC[];
extern unsigned char lbl_820FC994[];
extern unsigned char lbl_820FC9E8[];

extern unsigned char lbl_820FCA88[];
extern unsigned char lbl_820FCA20[];
extern unsigned char lbl_820FC9FC[];
extern unsigned char lbl_820FCAC8[];
extern unsigned char lbl_820FCA64[];
extern unsigned char lbl_820FCAEC[];
extern unsigned char lbl_820FCB10[];
extern unsigned char lbl_820FCB24[];

extern int lbl_83231E30;
extern int lbl_83231E2C;

static __forceinline unsigned int ReadBits(Reader_82C4A0E0 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->available;
    unsigned int take = available + 16;

    while (remaining > take && take != 0) {
        unsigned int part = (unsigned int)(reader->cache >> (64 - take));
        remaining -= take;
        available -= take;
        reader->available = available;
        value += part << remaining;
        reader->cache <<= take;
        if (available < 0) {
            fn_82C4E5E8(reader);
        }
        available = reader->available;
        take = available + 16;
    }

    value += (unsigned int)(reader->cache >> (64 - remaining));
    available -= remaining;
    reader->available = available;
    reader->cache <<= remaining;
    if (0 > available) {
        fn_82C4E5E8(reader);
    }
    return value;
}

int fn_82C4A0E0(Decoder_82C4A0E0 *decoder, unsigned char *pData, unsigned int nBytes, int bNotEndOfFrame,
                unsigned short *pOutFlag, int flags, int bSkipParse)
{
    int retVal = 0;
    int prev50c8 = 0;
    int prev50cc = 0;
    int rc;

    *pOutFlag = 0;

    if (bNotEndOfFrame != 0 && (nBytes == 0 || pData == 0)) {
        fn_82C47550(decoder);
        return 7;
    }

    if (nBytes == 0) {
        if (decoder->f_e8c == 0) {
            return 1;
        }
        decoder->f_3d00 = 1;
        decoder->f_d88 = 1;
        return 0;
    }

    if (nBytes == 1 && bNotEndOfFrame == 0) {
        if (decoder->f_3cb0 < 6) {
            return 1;
        }
        if (decoder->f_3cb0 != 7) {
            if (decoder->f_e8c == 0) {
                return 1;
            }
            if (decoder->f_39f4 != 0) {
                rc = fn_82C5E310(decoder);
                if (rc != 0) {
                    return rc;
                }
            }
            decoder->f_d88 = 1;
            decoder->f_3d00 = 1;
            return 0;
        }
    }

    if (decoder->f_3cb0 == 7 && bSkipParse == 0) {
        rc = fn_82C7C118(decoder, pData, nBytes, &pData, &nBytes, &bNotEndOfFrame);
        if (rc == 1) {
            retVal = 1;
        } else if (rc != 0) {
            return rc;
        }
        if (decoder->f_e90 == 0) {
            return 5;
        }
    }

    if (nBytes == 0 && bNotEndOfFrame == 0) {
        if (decoder->f_e8c == 0) {
            return 1;
        }
        decoder->f_3d00 = 1;
        decoder->f_d88 = 1;
        return 0;
    }

    fn_82C4E1D0(decoder->f_50, pData, nBytes, bNotEndOfFrame, decoder->f_3cb0 == 7);
    decoder->f_50->f_18 = bNotEndOfFrame;
    if (decoder->f_e94 != 0) {
        return 5;
    }

    decoder->f_d88 = 0;
    decoder->f_e30++;
    decoder->f_e38++;
    decoder->f_55d8 = 0;
    decoder->f_3d0c = 0;
    decoder->f_d74 = 0;
    if (decoder->f_da4 == 0) {
        decoder->f_128 = decoder->f_120;
    } else {
        decoder->f_da4 = 0;
    }

    if (decoder->f_3cb0 >= 6) {
        decoder->f_3d0c = 0;
        decoder->f_15c = 8;
        decoder->f_b7c = &decoder->f_a5c;
        decoder->f_b88 = &decoder->f_a88;
        decoder->f_160 = 8;
        decoder->f_50e4 = 8;
        decoder->f_3a14 = 8;
        decoder->f_548c = 8;
    }

    if (decoder->f_3cb0 != 7) {
        rc = fn_82C62ED0(decoder);
        if (rc != 0) {
            fn_82C47550(decoder);
            return rc;
        }
    } else {
        if (decoder->f_5568 != 0) {
            if (ReadBits(decoder->reader, 1) != 0) {
                if (ReadBits(decoder->reader, 1) == 0) {
                    decoder->f_567c = 2;
                } else {
                    decoder->f_567c = 1;
                }
            } else {
                decoder->f_567c = 0;
            }
        } else {
            decoder->f_567c = 0;
        }

        prev50cc = 0;
        decoder->f_50cc = 0;
        decoder->f_50c8 = 0;
        if (decoder->f_567c == 0) {
            decoder->f_724 = lbl_820FC9A8;
            decoder->f_728 = lbl_820FC950;
            decoder->f_730 = lbl_820FC6B4;
            decoder->f_734 = lbl_820FC844;
            decoder->f_738 = lbl_820FC79C;
            decoder->f_73c = lbl_820FC8AC;
            decoder->f_74c = lbl_820FC994;
            decoder->f_750 = lbl_820FC9E8;
            fn_82C5D898(decoder);
            decoder->f_50c8 = 0;
            decoder->f_50cc = 0;
            decoder->f_50d0 = 0;
            prev50c8 = 0;
            fn_82C52DE0(decoder);
            rc = fn_82C60938(decoder, 1);
            if (rc != 0) {
                fn_82C47550(decoder);
                return rc;
            }
            if (decoder->f_120 != 2 && decoder->f_120 != 4) {
                decoder->f_56d0 = decoder->f_56cc;
                decoder->f_56cc = 0;
            }
            if (decoder->f_120 == 5) {
                if (decoder->f_56a8 != 0 && decoder->f_3a04 != 0 && decoder->f_39f4 > 0) {
                    int y;
                    MB_82C4A0E0 *mb;
                    if (decoder->f_d54 == 1) {
                        decoder->f_d54 = 0;
                    }
                    if (decoder->f_d68 != 0) {
                        fn_82C91D80(decoder);
                        fn_82C91E80(decoder);
                        fn_82A1DDC0(decoder->f_ec0, decoder->f_ecc, decoder->f_cc * decoder->f_d4);
                        fn_82A1DDC0(decoder->f_ec4, decoder->f_ed0, decoder->f_d0 * decoder->f_d8);
                        fn_82A1DDC0(decoder->f_ec8, decoder->f_ed4, decoder->f_d0 * decoder->f_d8);
                    } else {
                        fn_82C91E80(decoder);
                        fn_82A1DDC0(decoder->f_ec0, decoder->f_ecc, decoder->f_cc * decoder->f_d4);
                        fn_82A1DDC0(decoder->f_ec4, decoder->f_ed0, decoder->f_d0 * decoder->f_d8);
                        fn_82A1DDC0(decoder->f_ec8, decoder->f_ed4, decoder->f_d0 * decoder->f_d8);
                    }
                    memset(decoder->f_6f0, 0, (unsigned int)decoder->f_90 * 16);
                    memset(decoder->f_6f8, 0, (unsigned int)decoder->f_90 * 4);
                    mb = decoder->f_118;
                    for (y = 0; y < (int)decoder->f_8c; y++) {
                        int x;
                        for (x = 0; x < (int)decoder->f_88; x++) {
                            int idx = y * (int)decoder->f_88 + x;
                            decoder->f_c0c[idx].x = 0;
                            decoder->f_c0c[idx].y = 0;
                            decoder->f_c10[idx] = 0;
                            mb->flags |= 0x20000;
                            mb++;
                        }
                    }
                }
                fn_82CA12A8(decoder, decoder->f_50d0);
                rc = fn_82C47498(decoder);
                decoder->f_d88 = 1;
                decoder->f_564c = 1;
                return rc;
            }
        } else if (decoder->f_567c == 2) {
            decoder->f_724 = lbl_820FCA88;
            decoder->f_728 = lbl_820FCA20;
            decoder->f_730 = lbl_820FC9FC;
            decoder->f_734 = lbl_820FCAC8;
            decoder->f_738 = lbl_820FCA64;
            decoder->f_73c = lbl_820FCAEC;
            decoder->f_74c = lbl_820FCB10;
            decoder->f_750 = lbl_820FCB24;
            fn_82C5D898(decoder);
            decoder->f_50c8 = 1;
            decoder->f_50d0 = 0;
            prev50c8 = 1;
            fn_82C52DE0(decoder);
            rc = fn_82C851E0(decoder, 1);
            if (rc != 0) {
                fn_82C47550(decoder);
                return rc;
            }
            if (decoder->f_120 != 2 && decoder->f_120 != 4) {
                decoder->f_56d0 = decoder->f_56cc;
                decoder->f_56cc = 2;
            }
            if (decoder->f_120 == 5) {
                unsigned int y;
                unsigned int h;
                unsigned int w;
                MB_82C4A0E0 *mb;
                if (decoder->f_56a8 != 0 && decoder->f_3a04 != 0 && decoder->f_39f4 > 0) {
                    if (decoder->f_d54 == 1) {
                        decoder->f_d54 = 0;
                    }
                    if (decoder->f_d68 == 0) {
                        fn_82C91E80(decoder);
                        fn_82A1DDC0(decoder->f_ec0, decoder->f_ecc, decoder->f_cc * decoder->f_d4);
                        fn_82A1DDC0(decoder->f_ec4, decoder->f_ed0, decoder->f_d0 * decoder->f_d8);
                        fn_82A1DDC0(decoder->f_ec8, decoder->f_ed4, decoder->f_d0 * decoder->f_d8);
                    } else {
                        fn_82C91D80(decoder);
                        fn_82C91E80(decoder);
                        fn_82A1DDC0(decoder->f_ec0, decoder->f_ecc, decoder->f_cc * decoder->f_d4);
                        fn_82A1DDC0(decoder->f_ec4, decoder->f_ed0, decoder->f_d0 * decoder->f_d8);
                        fn_82A1DDC0(decoder->f_ec8, decoder->f_ed4, decoder->f_d0 * decoder->f_d8);
                    }
                }
                h = decoder->f_8c;
                mb = decoder->f_118;
                w = decoder->f_88;
                for (y = 0; y < h; y++) {
                    unsigned int x;
                    for (x = 0; x < w; x++) {
                        mb->flags |= 0x20000;
                        mb++;
                    }
                }
                memset(decoder->f_c10, 0, decoder->f_88 * (decoder->f_8c + 1) * 16);
                fn_82CA12A8(decoder, decoder->f_50d0);
                rc = fn_82C47498(decoder);
                decoder->f_d88 = 1;
                decoder->f_564c = 1;
                return rc;
            }
        } else {
            decoder->f_724 = lbl_820FCA88;
            decoder->f_728 = lbl_820FCA20;
            decoder->f_730 = lbl_820FC9FC;
            decoder->f_734 = lbl_820FCAC8;
            decoder->f_738 = lbl_820FCA64;
            decoder->f_73c = lbl_820FCAEC;
            decoder->f_74c = lbl_820FCB10;
            decoder->f_750 = lbl_820FCB24;
            fn_82C5D898(decoder);
            decoder->f_50c8 = 1;
            decoder->f_50cc = 1;
            prev50c8 = 1;
            prev50cc = 1;
            fn_82C52DE0(decoder);
            rc = fn_82C87EA0(decoder, 1);
            if (rc != 0) {
                fn_82C47550(decoder);
                return rc;
            }
            if (decoder->f_5510 != 2 && decoder->f_5510 != 4) {
                decoder->f_56d0 = decoder->f_56cc;
                decoder->f_56cc = 1;
            } else {
                decoder->f_120 = 2;
            }
            if (((flags << 16) >> 28) == 3 || ((flags << 16) >> 28) == 4) {
                rc = fn_82C902A8(decoder);
            } else {
                rc = fn_82C84208(decoder);
            }
            decoder->f_ea0->f_268 = decoder->f_56f0;
            if (rc == 1) {
                retVal = 1;
            } else if (rc != 0) {
                fn_82C47550(decoder);
                return rc;
            }
            goto finish;
        }
    }

    {
        Display_82C4A0E0 *disp = decoder->display;
        decoder->f_79c = 1;
        {
            int *pF_511c = &decoder->f_511c;
            *pF_511c = 0;
        }
        if (disp->f_2c8 != 0) {
            if (fn_82C45020(disp, decoder) != 0) {
                return 1;
            }
        }
    }
    if (decoder->f_5710 != 0) {
        int err = fn_82C7D1E8(decoder);
        if (err != 0) {
            return err;
        }
    }

    if (decoder->f_120 != 0 && decoder->f_120 != 4) {
        if (decoder->f_e8c == 0) {
            int err = fn_82C47498(decoder);
            if (err != 0) {
                return err;
            }
            return 5;
        }
    } else {
        if (decoder->f_3a04 != 0) {
            if (decoder->f_39f4 > 0) {
                if (decoder->f_d54 == -3) {
                    if (decoder->f_120 == 2) {
                        return 1;
                    }
                    decoder->f_d54 = (decoder->f_5638 == 0);
                    if (decoder->f_d68 != 0) {
                        fn_82C91D80(decoder);
                    }
                    fn_82C91E80(decoder);
                } else if (decoder->f_120 == 2 || decoder->f_120 == 4) {
                    if (decoder->f_d54 == 1 && decoder->f_5638 == 0) {
                        decoder->f_d74 = 1;
                        decoder->f_e9c = 1;
                        fn_82C47498(decoder);
                        decoder->f_3d00 = 1;
                        return 0;
                    }
                    if (decoder->f_d68 != 0) {
                        fn_82C91D80(decoder);
                    }
                } else {
                    if (decoder->f_d54 == 1) {
                        decoder->f_d54 = 0;
                        fn_82C91D80(decoder);
                    } else if (decoder->f_d68 != 0) {
                        fn_82C91D80(decoder);
                    }
                    fn_82C91E80(decoder);
                    decoder->f_d5c = 0;
                }
            } else {
                fn_82C5F9C8(decoder, decoder->f_39f4 == 0);
            }
        }
    }

    lbl_83231E30 = decoder->f_f8;
    if (decoder->f_3cb0 == 6 || (decoder->f_3cb0 == 7 && decoder->f_50c8 == 0)) {
        if (decoder->f_d50 != 0 && decoder->f_c80 != (void *)fn_82C7AA08 && decoder->f_88 != 1 &&
            decoder->f_d48 <= 0) {
            decoder->f_3de0 = fn_82C7A0F8;
            decoder->f_c14 = fn_830B9E98;
            decoder->f_3ddc = fn_830BD320;
        } else {
            decoder->f_3ddc = fn_82C5E568;
            decoder->f_3de0 = fn_82C9A740;
            decoder->f_c14 = fn_82C91F40;
        }
    }

    if (decoder->f_120 == 0 || decoder->f_120 == 4) {
        if (decoder->f_3e5c != 0 && decoder->f_120 != 4) {
            decoder->f_3e64 = 0;
        }
        if (decoder->f_3a24 != 0) {
            fn_82C62BF0(decoder);
        }
        lbl_83231E2C = 1;
        if (decoder->f_50c8 != 0) {
            rc = fn_830BFD18(decoder);
        } else if (decoder->f_fa4 != 0) {
            rc = fn_82C8AE08(decoder);
        } else if (decoder->f_f8c != 0) {
            WMV_ERROR(0xbb5, "Not support 411 format");
            rc = -6;
        } else {
            rc = decoder->f_3ddc(decoder);
        }
        decoder->f_ea0->f_268 = decoder->f_56f0;
        if (rc == 1) {
            retVal = 1;
            rc = 0;
        } else if (rc != 0) {
            fn_82C47550(decoder);
            return rc;
        }
        if (decoder->f_3cb0 != 0) {
            if (decoder->f_3cb0 == 2 || decoder->f_3cb0 == 3) {
                rc = fn_82C567D0(decoder);
            }
            if (rc != 0) {
                return rc;
            }
            if (decoder->f_3cb0 >= 6 && decoder->f_120 != 4 && decoder->f_39f4 > 0) {
                unsigned int y;
                unsigned int h = decoder->f_8c;
                unsigned int w = decoder->f_88;
                for (y = 0; y < h; y++) {
                    unsigned int x;
                    for (x = 0; x < w; x++) {
                        decoder->f_c0c[y * decoder->f_88 + x].x = 0;
                        decoder->f_c0c[y * decoder->f_88 + x].y = 0;
                    }
                }
                memset(decoder->f_c10, 0, decoder->f_88 * (decoder->f_8c + 1) * 16);
            }
            if (decoder->f_39f4 > 0 && decoder->f_120 != 4) {
                unsigned int y;
                unsigned int h = decoder->f_8c;
                unsigned int w = decoder->f_88;
                for (y = 0; y < h; y++) {
                    unsigned int x;
                    for (x = 0; x < w; x++) {
                        decoder->f_118[y * decoder->f_88 + x].flags &= ~0x20000;
                    }
                }
            }
        }
        decoder->f_e8c = 1;
    } else {
        lbl_83231E2C = 0;
        fn_82C564E8(decoder);
        if (decoder->f_3a04 == 0 || decoder->f_120 == 1) {
            if (decoder->f_39f4 == 0) {
                fn_82C5F9C8(decoder, 1);
                if ((decoder->f_3a24 == 0 || decoder->f_3a28 == decoder->f_3a2c) && decoder->f_3cb0 < 6 &&
                    decoder->f_4fb0 != 0) {
                    decoder->f_3e30(0, decoder->f_ecc, 0, decoder->f_ac, decoder->f_dc, 1, 1, decoder->f_a4,
                                    decoder->f_b8, decoder->f_cc, 1);
                    decoder->f_3e2c(0, decoder->f_ed0, decoder->f_ed4, 0, decoder->f_b0, decoder->f_e0, 1, 1,
                                    decoder->f_a8, decoder->f_c4, decoder->f_d0, 1);
                }
            } else {
                if (decoder->f_d54 == 1) {
                    decoder->f_d54 = 0;
                    fn_82C91D80(decoder);
                } else if (decoder->f_d68 != 0) {
                    fn_82C91D80(decoder);
                }
                fn_82C91E80(decoder);
            }
            decoder->f_d5c = 0;
            fn_82C7D2D8(decoder);
            if (decoder->f_3e5c != 0) {
                decoder->f_3e64 = 0;
            }
            if (decoder->f_3cb0 >= 6) {
                if (decoder->f_3a24 != 0) {
                    fn_82C62BF0(decoder);
                }
                if (decoder->f_39f4 != 0) {
                    fn_82C5E340(decoder);
                }
                fn_82C8EFC8(decoder);
                fn_82C8D5A8(decoder);
                if (decoder->f_50c8 != 0) {
                    rc = fn_830BFF50(decoder);
                } else if (decoder->f_f8c != 0) {
                    WMV_ERROR(0xc66, "Not support 411 format");
                    rc = -6;
                } else {
                    rc = decoder->f_3de0(decoder);
                }
            } else {
                rc = decoder->f_3de0(decoder);
            }
            decoder->f_ea0->f_268 = decoder->f_56f0;
            if (rc == 1) {
                retVal = 1;
                rc = 0;
            } else if (rc != 0) {
                fn_82C47550(decoder);
                return rc;
            }
        } else {
            if (decoder->f_120 == 2) {
                if (decoder->f_d54 == 1 && decoder->f_5638 == 0) {
                    decoder->f_d74 = 1;
                    decoder->f_e9c = 1;
                    rc = fn_82C47498(decoder);
                    decoder->f_3d00 = 1;
                    return rc;
                }
                if (decoder->f_d5c != 0) {
                    decoder->f_d5c = 0;
                    if (decoder->f_d68 != 0) {
                        fn_82C91D80(decoder);
                    }
                    fn_82C91E80(decoder);
                    memcpy(decoder->f_ec0, decoder->f_ecc, decoder->f_cc * decoder->f_d4);
                    memcpy(decoder->f_ec4, decoder->f_ed0, (decoder->f_cc * decoder->f_d4) >> 2);
                    memcpy(decoder->f_ec8, decoder->f_ed4, (decoder->f_cc * decoder->f_d4) >> 2);
                    decoder->f_d68 = 1;
                }
                if (((flags << 16) >> 28) == 3 || ((flags << 16) >> 28) == 4) {
                    if (decoder->f_f8c != 0) {
                        WMV_ERROR(0xca4, "Not support 411 format");
                        rc = -6;
                    } else {
                        rc = fn_82C902A8(decoder);
                    }
                } else {
                    if (decoder->f_d68 != 0) {
                        fn_82C91D80(decoder);
                    }
                    if (decoder->f_f8c == 0 && decoder->f_50c8 == 0) {
                        rc = decoder->f_c14(decoder);
                    } else if (decoder->f_50c8 != 0) {
                        rc = fn_830C00C0(decoder);
                    } else {
                        WMV_ERROR(0xcc1, "Not support 411 format");
                        rc = -6;
                    }
                    decoder->f_ea0->f_268 = decoder->f_56f0;
                }
                decoder->f_3d08 = 1;
                decoder->f_3cf0 = 1;
            }
        }
        if (decoder->f_120 == 1) {
            decoder->f_d58 = 0;
        }
        if (rc == 1) {
            retVal = 1;
        } else if (rc != 0) {
            fn_82C47550(decoder);
            return rc;
        }
    }

finish:
    decoder->f_e9c = 1;
    *pOutFlag = 1;
    decoder->f_3d00 = (decoder->f_da4 != 0) ? 1 : 3;
    if (decoder->f_50c8 == prev50c8 && decoder->f_50cc == prev50cc) {
        if ((decoder->f_120 == 1 || decoder->f_120 == 0) && (decoder->f_50c8 == 0 || decoder->f_50cc == 0)) {
            fn_82CA12A8(decoder, decoder->f_50d0);
        }
        if (decoder->f_567c == 1 && decoder->f_5510 == 1 && decoder->f_5514 == 0 && decoder->f_5678 != 0) {
            fn_82C47678(decoder);
            decoder->f_3d0c = 1;
        }
    }
    rc = fn_82C47498(decoder);
    if (retVal == 0) {
        retVal = rc;
    }
    return retVal;
}
