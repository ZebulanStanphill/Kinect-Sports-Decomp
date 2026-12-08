typedef struct Reader_8304AE78 Reader_8304AE78;

typedef struct ReaderVtable_8304AE78 {
    void *reserved[11];
    int (*read)(Reader_8304AE78 *, unsigned int *, unsigned int *, int);
    void (*advance)(Reader_8304AE78 *);
} ReaderVtable_8304AE78;

struct Reader_8304AE78 {
    const ReaderVtable_8304AE78 *vtable;
};

typedef struct Format_8304AE78 {
    char pad[0x20];
    unsigned int rate;
} Format_8304AE78;

typedef struct Stream_8304AE78 {
    char pad00[0x6c];
    Format_8304AE78 *format;
    char pad70[0x60];
    unsigned int position;
    char padD4[7];
    unsigned char flags;
} Stream_8304AE78;

typedef struct Decoder_8304AE78 {
    char pad00[8];
    Stream_8304AE78 *stream;
    char pad0C[0x20];
    Reader_8304AE78 *reader;
    char pad30[0x24];
    unsigned int offset;
    char pad58[4];
    unsigned int position;
    char pad60[4];
    unsigned int remaining;
    char pad68[0x15];
    unsigned char done;
} Decoder_8304AE78;

extern int fn_8304AAD0(Decoder_8304AE78 *, unsigned int, unsigned int);
extern int fn_8304A3A8(Decoder_8304AE78 *);
extern int fn_8304A498(Decoder_8304AE78 *, unsigned int);
extern int fn_8304AA48(Decoder_8304AE78 *, unsigned int, unsigned int);

static __forceinline int HasNewPosition(const Stream_8304AE78 *stream)
{
    return (stream->flags & 0x80) != 0;
}

static __forceinline void ClearNewPosition(unsigned char *flags)
{
    *flags &= 0x7f;
}

int fn_8304AE78(Decoder_8304AE78 *self)
{
    unsigned int remaining;
    unsigned int offset;
    Stream_8304AE78 *stream;
    unsigned int delta;
    unsigned int oldOffset;
    unsigned int position;
    int status;

    status = self->reader->vtable->read(self->reader, &remaining, &offset, 0);
    if (status == 0x2e) {
        goto success;
    }
    if (status != 0x2d && status != 0x11) {
        return 2;
    }

    status = fn_8304AAD0(self, remaining, offset);
    if (status != 1) {
        return status;
    }
    status = fn_8304A3A8(self);
    if (status != 1) {
        return status;
    }
    stream = self->stream;
    oldOffset = self->offset;
    delta = offset - oldOffset;
    if (HasNewPosition(stream)) {
        Format_8304AE78 *format = stream->format;
        unsigned int previous = stream->position;
        unsigned int rate = format->rate;

        ClearNewPosition(&stream->flags);
        position = (unsigned int)(((unsigned __int64)rate * previous) / 48000);
        stream->position = position & 0x7f;
        status = fn_8304A498(self, position);
        if (status != 1) {
            return status;
        }
        self->position = position;
    } else if (delta != 0) {
        self->done = 0;
        self->remaining = remaining;
        return fn_8304AA48(self, oldOffset + remaining, delta);
    }
    self->reader->vtable->advance(self->reader);
success:
    return 0x3f;
}
