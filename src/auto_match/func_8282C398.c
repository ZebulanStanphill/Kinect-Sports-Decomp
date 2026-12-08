typedef struct Region_8282C398 {
    unsigned int size;  /* 0x00 */
    char pad4[0xC];
    unsigned int limit; /* 0x10 */
} Region_8282C398;

typedef struct Writer_8282C398 {
    char pad0[0x51];
    unsigned char count;               /* 0x51 */
    unsigned char clamp;               /* 0x52 */
    char pad53;
    unsigned int headerSize;           /* 0x54 */
    Region_8282C398 regions[2];        /* 0x58 */
    char pad80[0xB8 - 0x80];
    unsigned int headerData;           /* 0xB8 */
    unsigned int bodyData;             /* 0xBC */
    unsigned int extraData;            /* 0xC0 */
    char padC4[0xCC - 0xC4];
    unsigned int magic;                /* 0xCC */
} Writer_8282C398;

typedef struct Stream_8282C398 {
    void *context;
    int (*writeWord)(void *context, unsigned int value);
    int (*write)(void *context, unsigned int size, unsigned int data);
    int (*seek)(void *context, unsigned int offset, int origin);
} Stream_8282C398;

extern void fn_8282F2A0(unsigned int data, unsigned int limit, unsigned int original,
                        unsigned int *size);

int fn_8282C398(Writer_8282C398 *self, unsigned char *flags, Stream_8282C398 *stream)
{
    unsigned char clamp0;
    unsigned char clamp1;
    Region_8282C398 *regions;
    unsigned int i;

    clamp0 = self->clamp && self->regions[0].size > self->regions[0].limit;
    clamp1 = self->clamp && self->regions[1].size > self->regions[1].limit;
    regions = self->regions;

    if (stream->seek(stream->context, 0, 0) != 0)
        return 3;
    if (stream->writeWord(stream->context, self->magic) != 0)
        return 3;

    for (i = 0; i < 2; i++) {
        unsigned char write = 1;
        unsigned int offset = 0;
        unsigned int data = 0;
        unsigned int size = 0;
        unsigned int original = 0;

        switch (i) {
        case 0: {
            unsigned int header = self->count * 33 + self->headerSize;
            if (*flags & 0x80) {
                data = self->headerData;
                offset = 0x80;
                size = header;
            } else if (*flags & 0x40) {
                offset = header + 0x80;
                data = self->bodyData;
                size = regions[0].size - header;
            } else if (*flags & 0x20) {
                data = self->headerData;
                offset = 0x80;
                if (clamp0) {
                    original = data;
                    data = regions[0].size - regions[0].limit + data + 0x80;
                }
                size = clamp0 ? regions[0].limit : regions[0].size;
            } else {
                write = 0;
            }
            break;
        }
        case 1:
            if (*flags & 0x10) {
                offset = (clamp0 ? regions[0].limit : regions[0].size) + 0x80;
                data = self->extraData;
                if (clamp1) {
                    original = data;
                    data = regions[1].size - regions[1].limit + data + 0x80;
                }
                size = clamp1 ? regions[1].limit : regions[1].size;
            } else {
                write = 0;
            }
            break;
        }

        if (write) {
            if (stream->seek(stream->context, offset, 0) != 0 ||
                stream->write(stream->context, size, data) != 0)
                return 3;
            if ((clamp0 || clamp1) && size != 0) {
                unsigned int total = regions[i].size;
                fn_8282F2A0(data, regions[i].limit, original, &total);
            }
        }
    }
    return 0;
}
