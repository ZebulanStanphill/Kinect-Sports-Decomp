typedef unsigned char Byte;
typedef unsigned int Word;

typedef struct {
    int error;
    Word size;
    int hasCorrection;
    Byte correctionSize, lengthType;
    Word flagsOffset;
    Byte paddingType, sequenceType;
    int multiple;
    Byte payloadWidth, lengthWidth;
    Word lengthOffset, length;
    Word sequenceOffset, sequence;
    Word paddingOffset, padding;
    Word sendTime;
    unsigned short duration;
    Byte payloadType, payloadLengthWidth;
    Word payloadOffset, count;
} PacketHeader;

typedef struct {
    unsigned __int64 position;
    Byte reserved[0x1a0];
    PacketHeader header;
} Reader;

extern Word fn_82C038C8(Reader *, unsigned __int64, Word, Byte **);

#define READ_AT(offset, n)                                                                                   \
    if (fn_82C038C8(reader, (offset) + reader->position, n, &p) != n)                                        \
    return 3
#define READ32(b) ((((((Word)(b)[3] << 8) + (b)[2]) << 8) + (b)[1]) << 8) + (b)[0]
#define READ16(b) (unsigned short)(((b)[1] << 8) + (b)[0])
#define READ_FIELD(type, field)                                                                              \
    h->field##Offset = h->size;                                                                              \
    switch (h->type) {                                                                                       \
    case 1:                                                                                                  \
        READ_AT(h->size, 1);                                                                                 \
        h->field = *p;                                                                                       \
        h->size++;                                                                                           \
        break;                                                                                               \
    case 2:                                                                                                  \
        READ_AT(h->size, 2);                                                                                 \
        h->field = READ16(p);                                                                                \
        h->size += 2;                                                                                        \
        break;                                                                                               \
    case 3:                                                                                                  \
        READ_AT(h->size, 4);                                                                                 \
        h->field = READ32(p);                                                                                \
        h->size += 4;                                                                                        \
        break;                                                                                               \
    default:                                                                                                 \
        h->field = 0;                                                                                        \
        break;                                                                                               \
    }

Word fn_82C15DF0(Reader *reader)
{
    Byte *p = 0;
    Byte flags;
    PacketHeader *h;
    if (!reader)
        return 2;
    h = &reader->header;
    if (fn_82C038C8(reader, reader->position, 1, &p) != 1)
        return 3;
    h->error = 0;
    h->size = 0;
    flags = *p;
    h->hasCorrection = flags >> 7;
    h->correctionSize = 0;
    if (h->hasCorrection) {
        if (flags & 16) {
            h->error = 1;
            return 0;
        }
        if (flags & 0x60)
            return 1;
        h->correctionSize = flags & 15;
        if (h->correctionSize != 2)
            return 1;
        h->size = h->correctionSize + 1;
        READ_AT(h->size, 1);
        flags = *p;
    }
    h->flagsOffset = h->size;
    h->lengthType = (flags >> 5) & 3;
    h->paddingType = (flags >> 3) & 3;
    h->sequenceType = (flags >> 1) & 3;
    h->multiple = flags & 1;
    h->size++;
    READ_AT(h->size, 1);
    flags = *p;
    h->payloadWidth = 4;
    h->lengthWidth = 3;
    if (flags != 0x5d) {
        if ((flags & 0xc0) != 0x40 || (flags & 0x30) != 0x10)
            return 1;
        h->lengthWidth = (flags >> 2) & 3;
        if (!h->lengthWidth)
            return 1;
        if (h->lengthWidth < 3)
            h->payloadWidth = h->lengthWidth;
        if ((flags & 3) != 1)
            return 1;
    }
    h->size++;
    READ_FIELD(lengthType, length)
    READ_FIELD(sequenceType, sequence)
    READ_FIELD(paddingType, padding)
    READ_AT(h->size, 6);
    h->sendTime = READ32(p);
    h->size += 4;
    h->duration = READ16(p + 4);
    h->size += 2;
    h->payloadOffset = 0;
    h->payloadType = 0;
    h->payloadLengthWidth = 0;
    h->count = 1;
    if (h->multiple) {
        READ_AT(h->size, 1);
        flags = *p;
        h->payloadOffset = h->size;
        h->payloadType = flags >> 6;
        if (h->payloadType != 2 && h->payloadType != 1)
            return 1;
        h->payloadLengthWidth = h->payloadType;
        h->count = flags & 63;
        if (!h->count)
            return 1;
        h->size++;
    }
    return 0;
}
