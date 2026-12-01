typedef struct Stream_82F859B0 {
    char *ptr;      /* 0x00 */
    int count;      /* 0x04 */
    char *base;     /* 0x08 */
    int flags;      /* 0x0c */
    int handle;     /* 0x10 */
    int charBuffer; /* 0x14 */
    int bufferSize; /* 0x18 */
    char *tempName; /* 0x1c */
} Stream_82F859B0;

typedef struct HandleInfo_82F859B0 {
    int osHandle;         /* 0x00 */
    unsigned char osFile; /* 0x04 */
    char pad5[0x23];
    unsigned char textMode : 7; /* 0x28 */
    unsigned char unicode : 1;
    char pad29[0x1f];
} HandleInfo_82F859B0;

extern Stream_82F859B0 *__iob_func(void);
extern void fn_82A2B528(const unsigned short *text);
extern int fn_82F7C468(Stream_82F859B0 *stream);
extern int fn_82F85978(int *size, char *buffer, unsigned int bufferSize, unsigned short ch);
extern int fn_82F70748(int ch, Stream_82F859B0 *stream);
extern int fn_82F88C00(int ch, Stream_82F859B0 *stream);
extern HandleInfo_82F859B0 *lbl_8329F620[];
extern HandleInfo_82F859B0 lbl_831BBF60;

static __forceinline HandleInfo_82F859B0 *GetHandleInfo(Stream_82F859B0 *stream)
{
    if (fn_82F7C468(stream) != -1 && fn_82F7C468(stream) != -2) {
        return &lbl_8329F620[fn_82F7C468(stream) >> 5][fn_82F7C468(stream) & 0x1f];
    }
    return &lbl_831BBF60;
}

unsigned short fn_82F859B0(unsigned short ch, Stream_82F859B0 *stream)
{
    if (stream == &__iob_func()[1] || stream == &__iob_func()[2]) {
        unsigned short text[2];

        text[0] = ch;
        text[1] = 0;
        fn_82A2B528(text);
    } else if ((stream->flags & 0x40) == 0 && GetHandleInfo(stream)->textMode != 2 &&
               GetHandleInfo(stream)->textMode != 1 && (GetHandleInfo(stream)->osFile & 0x80) != 0) {
        int size;
        char bytes[5];
        int i;
        int result;

        if (fn_82F85978(&size, bytes, 5, ch) != 0) {
            return 0xffff;
        }
        for (i = 0; i < size; i++) {
            if (--stream->count >= 0) {
                *stream->ptr = bytes[i];
                result = (unsigned char)*stream->ptr++;
            } else {
                result = fn_82F70748(bytes[i], stream);
            }
            if (result == -1) {
                return 0xffff;
            }
        }
    } else {
        if ((stream->count -= 2) >= 0) {
            *(unsigned short *)stream->ptr = ch;
            stream->ptr += 2;
        } else {
            return fn_82F88C00(ch, stream);
        }
    }
    return ch;
}
