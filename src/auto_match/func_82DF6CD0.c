typedef struct Context_82DF6CD0 {
    unsigned char *entries; /* 0x50-byte entries; the type handle is at +0x16dc */
} Context_82DF6CD0;

extern int fn_82DF6BF0(unsigned int handle);
extern unsigned char *fn_82D5B188(unsigned char *header, unsigned char *body);
extern int fn_82DF7AF8(unsigned char *body, Context_82DF6CD0 *ctx, void *arg);

int fn_82DF6CD0(unsigned char *header, char native, Context_82DF6CD0 *ctx, unsigned int *elemSize,
                int *typeOut, unsigned char **bodyOut, void *arg)
{
    unsigned char *body;
    int type;

    *bodyOut = 0;
    switch (header[0]) {
    case 6:
    case 14:
        return 1;
    case 4:
    case 5:
    case 12:
    case 13:
        body = header + (native ? 0x30 : 0x20);
        break;
    case 2:
    case 3:
    case 10:
    case 11:
        body = header + (native ? 0x20 : 0x10);
        break;
    case 0:
    case 1:
        *elemSize = 0x10;
        return 0;
    default:
        return 0;
    }
    type = fn_82DF6BF0(*(unsigned int *)(ctx->entries + header[1] * 0x50 + 0x16dc));
    *typeOut = type;
    switch (type) {
    case 1:
    case 2:
    case 3:
    case 4:
        *typeOut = type;
        *elemSize = header[3];
        return 0;
    case 5:
        *typeOut = type;
        *elemSize = header[3];
        if (body[0xb] & 0x20) {
            return 0;
        }
        *bodyOut = fn_82D5B188(header, body);
        return fn_82DF7AF8(*bodyOut, ctx, arg);
    case 6:
    case 7:
    case 8:
    case 9:
        *elemSize = header[3];
        *typeOut = type;
        *bodyOut = body;
        return fn_82DF7AF8(body, ctx, arg);
    default:
        return 1;
    }
}
