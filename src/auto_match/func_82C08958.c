typedef struct DecoderContext_82C08958 {
    char pad000[0x20c];
    int flags;            /* 0x20c */
    char pad210[0x224 - 0x210];
    void *activeStream;   /* 0x224 */
    int codec;            /* 0x228 */
    char pad22c[0x260 - 0x22c];
    void *session;        /* 0x260 */
    char pad264[0x27c - 0x264];
    int videoEvent;       /* 0x27c */
    int audioEvent;       /* 0x280 */
    int errorEvent;       /* 0x284 */
    int endEvent;         /* 0x288 */
} DecoderContext_82C08958;

typedef struct Options_82C08958 {
    unsigned int enabled; /* 0x0 */
    unsigned int pages;   /* 0x4 */
} Options_82C08958;

typedef struct CodecName_82C08958 {
    int version;          /* 0x0 */
    const char *name;     /* 0x4 */
} CodecName_82C08958;

typedef struct StreamDesc_82C08958 {
    char pad00[0x28];
    unsigned int pageCount; /* 0x28 */
    char pad2c[0x30 - 0x2c];
} StreamDesc_82C08958;

extern int fn_82C10AD0(void *session, int type, unsigned int size, unsigned int **out);
extern int fn_82C12B70(unsigned int *stream, DecoderContext_82C08958 *context, int flags,
                       StreamDesc_82C08958 *desc, void *session);
extern int fn_82C07B48(int type);
extern int fn_82C10950(void *session, int count, const char **names);
extern int fn_82C105F0(void *session, int event, void (*callback)(void), DecoderContext_82C08958 *context);
extern void fn_82C075D8(void);
extern int fn_82C067C8(DecoderContext_82C08958 *context, CodecName_82C08958 *codec, int once, int timeout,
                       StreamDesc_82C08958 *desc, Options_82C08958 *options, unsigned int *stream);
extern void fn_82C12A00(unsigned int *stream);
extern void fn_82C10B28(void *session, int type, unsigned int **stream);
extern int fn_82C07C18(int hr);

int fn_82C08958(DecoderContext_82C08958 **handle, int type, int loop, int timeout, int paged)
{
    const char *name = "WMFDecodeX86";
    unsigned int *stream;
    int hr;
    Options_82C08958 options;
    CodecName_82C08958 codec;
    StreamDesc_82C08958 desc;
    DecoderContext_82C08958 *context;

    if (handle == 0 || timeout < -1 || timeout > 4 || (context = *handle) == 0) {
        return 4;
    }
    hr = fn_82C10AD0(context->session, 8, 0x18, &stream);
    if (hr >= 0) {
        unsigned int *p = stream;
        int i;

        for (i = 0; i < 6; i++) {
            *p++ = 0;
        }
        hr = fn_82C12B70(stream, *handle, context->flags, &desc, context->session);
        if (hr >= 0) {
            options.enabled = paged != 0;
            options.pages = desc.pageCount << 11;
            codec.version = 1;
            codec.name = "wmv";
            context->codec = fn_82C07B48(type);
            if (context->codec == 0) {
                hr = 0x805000ba;
            } else {
                hr = fn_82C10950(context->session, 1, &name);
                if (hr >= 0) {
                    hr = fn_82C105F0(context->session, 1, fn_82C075D8, context);
                    if (hr >= 0) {
                        context->videoEvent = 1;
                        hr = fn_82C105F0(context->session, 2, fn_82C075D8, context);
                        if (hr >= 0) {
                            context->audioEvent = 2;
                            hr = fn_82C105F0(context->session, 3, fn_82C075D8, context);
                            if (hr >= 0) {
                                context->errorEvent = 3;
                                hr = fn_82C105F0(context->session, 5, fn_82C075D8, context);
                                if (hr >= 0) {
                                    context->endEvent = 5;
                                    hr = fn_82C067C8(context, &codec, loop == 0, timeout, &desc, &options, stream);
                                    if (hr >= 0) {
                                        return fn_82C07C18(hr);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (stream != 0) {
        fn_82C12A00(stream);
        if (context->activeStream == stream) {
            context->activeStream = 0;
        }
        fn_82C10B28(context->session, 8, &stream);
    }
    return fn_82C07C18(hr);
}
