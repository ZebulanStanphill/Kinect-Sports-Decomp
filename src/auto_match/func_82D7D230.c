typedef struct Stage_82D7D230 Stage_82D7D230;
typedef struct Context_82D7D230 Context_82D7D230;

typedef void (*Handler_82D7D230)(Stage_82D7D230 *stage, void *params, void *src, void *dst,
                                 Context_82D7D230 *context, int count, int extra);

typedef struct HandlerEntry_82D7D230 {
    Handler_82D7D230 handler;
    char pad04[0x4c];
} HandlerEntry_82D7D230;

typedef struct Device_82D7D230 {
    char pad0000[0x16c8];
    HandlerEntry_82D7D230 entries[1];
} Device_82D7D230;

struct Context_82D7D230 {
    Device_82D7D230 *device;
};

struct Stage_82D7D230 {
    unsigned char type;   /* 0x00 */
    unsigned char format; /* 0x01 */
    char pad02[6];
    int count;            /* 0x08 */
    char pad0c[4];
    void *src;            /* 0x10 */
    void *dst;            /* 0x14 */
    char pad18[8];
    char paramsA[0x10];   /* 0x20 */
    char paramsB[0x10];   /* 0x30 */
};

extern void *fn_82D7C6F8(void *data, unsigned char *header, unsigned char *body, int width, unsigned char *flag);

void fn_82D7D230(Stage_82D7D230 *stage, Context_82D7D230 *context, int extra)
{
    unsigned int type = stage->type;
    void *src = stage->src;
    void *dst = stage->dst;
    void *params;
    Handler_82D7D230 handler;
    unsigned char flag;
    unsigned char dstHeader[0x40];
    unsigned char srcHeader[0x40];
    unsigned char srcBody[0x2c0];
    unsigned char dstBody[0x2c0];

    for (;;) {
        switch (type) {
        case 10:
        case 12:
        case 14:
            flag = 0;
            src = fn_82D7C6F8(src, srcHeader, srcBody, 4, &flag);
            dst = fn_82D7C6F8(dst, dstHeader, dstBody, 4, &flag);
            type = (unsigned char)type & ~8;
            continue;
        case 2:
        case 6:
            params = stage->paramsA;
            break;
        case 4:
            params = stage->paramsB;
            break;
        default:
            return;
        }
        break;
    }

    handler = context->device->entries[stage->format].handler;
    if (handler != 0) {
        handler(stage, params, src, dst, context, stage->count, extra);
    }
}
