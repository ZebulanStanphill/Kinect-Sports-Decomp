typedef struct Stream_82FF86F0 Stream_82FF86F0;

typedef struct StreamVtbl_82FF86F0 {
    void *slot00;
    void *slot04;
    void *slot08;
    void *slot0C;
    void *slot10;
    int (*Fill)(Stream_82FF86F0 *self, unsigned char *buffer, unsigned int size, int wait, unsigned char loop,
                float seconds, unsigned int *available); /* 0x14 */
    void *slot18;
    void (*IsAtEnd)(Stream_82FF86F0 *self, unsigned char *atEnd); /* 0x1c */
    void *slot20;
    void *slot24;
    void *slot28;
    int (*Wait)(Stream_82FF86F0 *self); /* 0x2c */
} StreamVtbl_82FF86F0;

struct Stream_82FF86F0 {
    StreamVtbl_82FF86F0 *vtable;
};

typedef struct Reader_82FF86F0 {
    unsigned char *buffer;   /* 0x00 */
    unsigned char *cursor;   /* 0x04 */
    unsigned int available;  /* 0x08 */
    unsigned int bufferSize; /* 0x0c */
    unsigned int blockSize;  /* 0x10 */
    int unknown14;           /* 0x14 */
    unsigned char *position; /* 0x18 */
    Stream_82FF86F0 *stream; /* 0x1c */
    float bytesPerSecond;    /* 0x20 */
    unsigned char loop;      /* 0x24 */
} Reader_82FF86F0;

extern void *fn_82A1DDC0(void *dst, const void *src, unsigned int size);

int fn_82FF86F0(Reader_82FF86F0 *self, unsigned char *dst, unsigned int count, unsigned int *consumed)
{
    int result;
    unsigned int step;
    unsigned int *available;
    unsigned int size;
    unsigned int read;
    unsigned char atEnd;
    unsigned char *out = dst;

    *consumed = 0;
    if (self->stream != 0) {
        if (count != 0) {
            available = &self->available;
            do {
                step = *available;
                if (step != 0) {
                    if (step >= count) {
                        step = count;
                    }
                    fn_82A1DDC0(out, self->cursor, step);
                    self->cursor += step;
                    out += step;
                    count -= step;
                    *consumed += step;
                    *available -= step;
                } else if (count >= self->bufferSize) {
                    size = (count / self->blockSize) * self->blockSize;
                    result = self->stream->vtable->Fill(self->stream, out, size, 1, self->loop,
                                                        (float)size / self->bytesPerSecond, &read);
                    if (result != 1) {
                        goto failed;
                    }
                    if (self->stream->vtable->Wait(self->stream) != 1) {
                        goto failed;
                    }
                    count -= read;
                    *consumed += read;
                    out += read;
                    if (count >= self->bufferSize) {
                        self->stream->vtable->IsAtEnd(self->stream, &atEnd);
                        return 2;
                    }
                } else {
                    StreamVtbl_82FF86F0 *vtable;

                    size = (self->bufferSize / self->blockSize) * self->blockSize;
                    vtable = self->stream->vtable;
                    result = vtable->Fill(self->stream, self->buffer, size, 1, self->loop,
                                          (float)size / self->bytesPerSecond, available);
                    if (result != 1) {
                        goto failed;
                    }
                    if (self->stream->vtable->Wait(self->stream) != 1) {
                        goto failed;
                    }
                    step = *available;
                    self->cursor = self->buffer;
                    if (step == 0) {
                        return 1;
                    }
                }
            } while (count != 0);
        }
    } else {
        if (count >= self->available) {
            count = self->available;
        }
        *consumed = count;
        self->available -= count;
        fn_82A1DDC0(dst, self->position, *consumed);
        self->position += *consumed;
    }
    return 1;

failed:
    return result;
}
