/* Converts a chunk header between big- and little-endian order, then its type-specific body: the
 * header kind (byte 0) picks the header layout, the type of the owning entry picks the body layout.
 * Reports the body's element size and whether the body needs the deferred conversion (82DF8E40). */
typedef struct Context_82DF8C10 {
    unsigned char *entries; /* 0x50-byte entries; the type handle is at +0x16dc */
} Context_82DF8C10;

extern int fn_82DF6BF0(unsigned int handle);
extern void fn_82DF8968(unsigned char *header);
extern void fn_82DF89C8(unsigned char *header);
extern void fn_82DF8A78(unsigned char *body);
extern void fn_82DF8B08(unsigned char *body);
extern void fn_82DF8BA0(unsigned char *body);
extern void fn_82DF8E40(Context_82DF8C10 *ctx, void *arg);

static __forceinline void SwapByte(unsigned char *a, unsigned char *b)
{
    unsigned char t;

    t = *a;
    *a = *b;
    *b = t;
}

static __forceinline void Swap16(unsigned char *bytes)
{
    SwapByte(&bytes[0], &bytes[1]);
}

static __forceinline void Swap32(unsigned char *bytes)
{
    unsigned char *last = bytes + 3;

    SwapByte(&bytes[0], &last[0]);
    SwapByte(&bytes[1], &last[-1]);
}

void fn_82DF8C10(Context_82DF8C10 *ctx, unsigned char *header, void *arg, char native, unsigned int *elemSize,
                 char *deferred)
{
    unsigned char *body;
    int i;
    int type;
    unsigned char *word;
    unsigned char *tail; /* the 16-bit records that follow the four swapped halves */

    *deferred = 0;
    switch (header[0]) {
    case 4:
    case 5:
    case 6:
    case 12:
    case 13:
    case 14:
        if (native) {
            body = header + 0x30;
            fn_82DF8968(header);
        } else {
            body = header + 0x20;
            fn_82DF89C8(header);
        }
        break;
    case 2:
    case 3:
    case 10:
    case 11:
        if (native) {
            body = header + 0x20;
        } else {
            Swap32(header + 4);
            Swap32(header + 8);
            body = header + 0x10;
        }
        break;
    case 0:
    case 1:
        *elemSize = 0x10;
        return;
    default:
        return;
    }
    type = fn_82DF6BF0(*(unsigned int *)(ctx->entries + header[1] * 0x50 + 0x16dc));
    *elemSize = header[3];
    switch (type) {
    case 1:
        fn_82DF8A78(body);
        return;
    case 2:
        fn_82DF8B08(body);
        return;
    case 3:
    case 4:
        tail = body + 0xc;
        i = 4;
        word = body;
        do {
            Swap16(word);
            word += 2;
        } while (--i);
        fn_82DF8BA0(tail);
        return;
    case 5:
        if (body[0xb] & 0x20) {
            tail = body + 0xc;
            i = 4;
            word = body;
            do {
                Swap16(word);
                word += 2;
            } while (--i);
            fn_82DF8BA0(tail);
            return;
        }
    case 6:
    case 7:
    case 8:
    case 9:
        fn_82DF8E40(ctx, arg);
        *deferred = 1;
        return;
    }
}
