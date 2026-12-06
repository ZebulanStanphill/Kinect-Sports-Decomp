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
