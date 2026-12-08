typedef struct Format_83047F40 {
    char pad0[0x20];
    unsigned int f20;        /* 0x20 */
    unsigned int sampleRate; /* 0x24 */
} Format_83047F40;

typedef struct Voice_83047F40 {
    char pad0[0x8];
    unsigned int flags; /* 0x8 */
    char padC[0x6c - 0xc];
    Format_83047F40 *format; /* 0x6c */
} Voice_83047F40;

typedef struct Stream_83047F40 {
    char pad0[0x8];
    Voice_83047F40 *voice; /* 0x8 */
    char padC[0x1c - 0xc];
    unsigned short loops; /* 0x1c */
    char pad1e[0x28 - 0x1e];
    unsigned int position;     /* 0x28 */
    unsigned int loopStart;    /* 0x2c */
    unsigned int end;          /* 0x30 */
    unsigned int length;       /* 0x34 */
    unsigned int start;        /* 0x38 */
    unsigned short blockAlign; /* 0x3c */
} Stream_83047F40;

typedef struct Packet_83047F40 {
    unsigned int position; /* 0x0 */
    unsigned int rate;     /* 0x4 */
    char pad8[0x4];
    unsigned short count;  /* 0xc */
    unsigned short count2; /* 0xe */
    char pad10[0x8];
    unsigned int block; /* 0x18 */
    char pad1c[0x4];
    unsigned int blockCount; /* 0x20 */
    unsigned int f24;        /* 0x24 */
    char pad28[0x340 - 0x28];
    int status; /* 0x340 */
} Packet_83047F40;

extern void fn_8304D650(Stream_83047F40 *stream, Packet_83047F40 *packet, unsigned int block, int flags);

void fn_83047F40(Stream_83047F40 *stream, Packet_83047F40 *packet)
{
    int result = 0x2d;
    unsigned short count = packet->count;
    unsigned int bytes = count * stream->blockAlign;
    Format_83047F40 *format = stream->voice->format;
    unsigned int rate = format->sampleRate >> 14;
    unsigned int end;
    unsigned int available;
    unsigned int block;

    if (stream->loops != 1) {
        end = stream->end;
    } else {
        end = stream->start + stream->length;
    }
    available = end - stream->position;
    if (bytes > available) {
        count = available / stream->blockAlign;
        bytes = available;
    }
    packet->position = stream->position;
    packet->count = count;
    packet->count2 = count;
    packet->rate = rate;
    block = (stream->position - stream->start) / stream->blockAlign;
    fn_8304D650(stream, packet, block, 0);
    if (stream->voice->flags & 0x10000) {
        packet->f24 = format->f20;
        packet->block = block;
        packet->blockCount = stream->length / stream->blockAlign;
    }
    stream->position += bytes;
    if (stream->position == end) {
        if (stream->loops != 1) {
            stream->position = stream->loopStart;
            if (stream->loops != 0) {
                stream->loops--;
            }
        } else {
            result = 0x11;
        }
    }
    packet->status = result;
}
