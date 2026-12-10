typedef struct Decoder_82BF2298 {
    int reserved;
    void *stream; /* 0x04 */
    int status;   /* 0x08 */
    char pad[0x14];
    char *buffer;      /* 0x20 */
    char *cursor;      /* 0x24 */
    int queued;        /* 0x28 */
    unsigned int size; /* 0x2c */
    int pending;       /* 0x30 */
    int state;         /* 0x34 */
    int chunkSize;     /* 0x38 */
    int chunkRead;     /* 0x3c */
    int total;         /* 0x40 */
} Decoder_82BF2298;

extern void fn_82BE6268(void *stream, const char *src, int size);
extern void fn_82BE6BD8(void *stream);
extern int fn_82F67FE8(const char *src, const char *fmt, ...);
extern void *memset(void *dst, int value, unsigned int size);

int fn_82BF2298(Decoder_82BF2298 *decoder, const char *input, int size)
{
    /* Local copies of both pointers: they give the original's operand order in total + count. */
    Decoder_82BF2298 *self = decoder;
    const char *data = input;

    int pos = 0;
    int *chunkSize;
    if (size > 0) {
        chunkSize = &self->chunkSize;
        do {
            int count = *chunkSize;
            if (count != 0 && self->chunkRead != count) {
                count -= self->chunkRead;
                if (count > size - pos) {
                    count = size - pos;
                }
                fn_82BE6268(self->stream, pos + data, count);
                {
                    int current = self->chunkRead;
                    int limit = *chunkSize;
                    pos = count + pos;
                    self->chunkRead = current + count;
                    if (self->chunkRead == limit) {
                        pos += 2;
                        if (pos > size) {
                            return 0;
                        }
                    }
                }
            } else {
                const char *line = pos + data;
                if (fn_82F67FE8(line, "%x\r\n", chunkSize) == -1) {
                    return 0;
                }
                while (data[pos] != '\n' && pos < size) {
                    ++pos;
                }
                ++pos;
                if (pos > size) {
                    return 0;
                }
                count = *chunkSize;
                self->chunkRead = 0;
                self->total += count;
                if (count == 0) {
                    fn_82BE6BD8(self->stream);
                    self->pending = 0;
                    self->status = 0;
                    memset(self->buffer, 0, self->size);
                    {
                        char *buffer = self->buffer;
                        self->queued = 0;
                        self->state = 0;
                        *chunkSize = 0;
                        self->chunkRead = 0;
                        self->total = 0;
                        self->stream = 0;
                        self->cursor = buffer;
                    }
                    return 1;
                }
            }
        } while (pos < size);
    }
    return 0;
}
