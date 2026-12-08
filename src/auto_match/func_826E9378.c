typedef struct Stream_826E9378 {
    char pad0[0x15];
    unsigned char flag15; /* 0x15 */
    char pad16[0x20 - 0x16];
    int sizes[2]; /* 0x20 */
    int mode;     /* 0x28 */
    int pos;      /* 0x2c */
    int filled;   /* 0x30 */
    int total;    /* 0x34 */
    char pad38[0x4];
    unsigned char *buffer; /* 0x3c */
} Stream_826E9378;

extern void fn_826C8C70(Stream_826E9378 *stream, const char *format, ...);
extern void fn_826E7800(Stream_826E9378 *stream, int count);

static __forceinline int GetSize(Stream_826E9378 *stream)
{
    if ((unsigned int)(stream->mode - 1) < 2) {
        return stream->sizes[stream->mode - 1];
    }
    return 0;
}

void fn_826E9378(Stream_826E9378 *stream)
{
    char line[16];
    unsigned int c;
    int count;
    int i;

    count = 0;
    while (stream->total - stream->filled + stream->pos < GetSize(stream)) {
        stream->flag15 = 0;
        if (stream->filled - stream->pos < 1) {
            fn_826E7800(stream, 1);
        }
        c = stream->buffer[stream->pos++];
        fn_826C8C70(stream, "%02X", c);
        if (c < 0x20) {
            c = '.';
        }
        if (c > 0x7f) {
            c = '.';
        }
        line[count] = c;
        count++;
        if (count >= 16) {
            fn_826C8C70(stream, "    ");
            for (i = 0; i < 16; i++) {
                fn_826C8C70(stream, "%c", line[i]);
            }
            fn_826C8C70(stream, "\n");
            count = 0;
        } else {
            fn_826C8C70(stream, " ");
        }
    }
    if (count > 0) {
        fn_826C8C70(stream, "\n");
    }
}
