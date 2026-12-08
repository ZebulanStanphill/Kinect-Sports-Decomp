typedef struct Writer_826362C0 {
    char pad0[0x4dbc];
    int status; /* 0x4dbc */
} Writer_826362C0;

typedef struct Stream_826362C0 {
    int f0;                  /* 0x00 */
    int f4;                  /* 0x04 */
    int f8;                  /* 0x08 */
    unsigned int headerSize; /* 0x0c */
    int f10;                 /* 0x10 */
    int f14;                 /* 0x14 */
    int f18;                 /* 0x18 */
    int f1c;                 /* 0x1c */
    unsigned int dataSize;   /* 0x20 */
    int f24;                 /* 0x24 */
} Stream_826362C0;

extern int fn_82636580(Writer_826362C0 *self, Stream_826362C0 *stream);
extern Stream_826362C0 *fn_82631F00(Stream_826362C0 *stream, char *data, unsigned int dataSize, char *header,
                                    unsigned int headerSize);

int fn_826362C0(Writer_826362C0 *self, char *buffer, unsigned int capacity, unsigned int *written)
{
    Stream_826362C0 stream;
    unsigned int total;
    int status;

    if (self->status < 0) {
        return self->status;
    }
    stream.f0 = 0;
    stream.f4 = 0;
    stream.f8 = 0;
    stream.headerSize = 0;
    stream.f10 = 0;
    stream.f14 = 0;
    stream.f18 = 0;
    stream.f1c = 0;
    stream.dataSize = 0;
    stream.f24 = 0;
    status = fn_82636580(self, &stream);
    self->status = status;
    if (status < 0) {
        return status;
    }
    total = stream.dataSize + stream.headerSize;
    if (total > capacity) {
        return 0x8007000E;
    }
    fn_82631F00(&stream, buffer, stream.dataSize, buffer + stream.dataSize, stream.headerSize);
    self->status = fn_82636580(self, &stream);
    if (self->status >= 0 && written != 0) {
        *written = total;
    }
    return self->status;
}
