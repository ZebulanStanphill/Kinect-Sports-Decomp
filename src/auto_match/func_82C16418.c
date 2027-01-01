typedef unsigned char byte;
typedef unsigned short ushort;
typedef unsigned int uint;
typedef unsigned __int64 u64;

typedef struct Extension_82C16418 {
    ushort size;
    int selected;
} Extension_82C16418;

typedef struct Stream_82C16418 {
    ushort number;
    Extension_82C16418 extensions[4];
} Stream_82C16418;

typedef struct Packet_82C16418 {
    uint start, offset;
    char pad8[0x18 - 8];
    int multiple;
    byte offsetBytes, offsetType;
    char pad1e[6];
    uint length;
    char pad28[12];
    uint padding;
    char pad38[6];
    byte lengthType, lengthBytes;
    uint flags, payloadCount;
} Packet_82C16418;

typedef struct Payload_82C16418 {
    ushort start, size;
    byte stream, object;
    uint offset, objectSize, time;
    byte replicated;
    ushort length, unknown, compressedLength;
    byte pad1c, compressed;
    char pad1e[6];
    uint timeDelta;
} Payload_82C16418;

typedef struct Parser_82C16418 {
    u64 position;
    char pad8[12];
    uint packetSize;
    char pad18[0xf4 - 0x18];
    Stream_82C16418 streams[4];
    char pad184[0x1a8 - 0x184];
    Packet_82C16418 packet;
    Payload_82C16418 payload;
    char pad218[4];
    uint payloadIndex;
    char pad220[8];
    int hasExtensions;
    char pad22c[0x258 - 0x22c];
    u64 extensionValue;
} Parser_82C16418;

extern uint fn_82C038C8(Parser_82C16418 *, u64, uint, byte **);
#define WORD_LE(p) ((ushort)((p)[1] * 256 + (p)[0]))
#define DWORD_LE(p) (((((uint)(p)[3] * 256 + (p)[2]) * 256 + (p)[1]) * 256 + (p)[0]))
#define READ_AT(pos, n)                                                                                      \
    if (fn_82C038C8(parser, pos, n, &data) != (n))                                                           \
    return 3
#define BASE (parser->position + packet->offset)

int fn_82C16418(Parser_82C16418 *parser)
{
    byte *data = 0;
    ushort compressedLength = 0;
    Packet_82C16418 *packet;
    Payload_82C16418 *payload;
    uint offset, length;
    if (!parser)
        return 2;
    packet = &parser->packet;
    payload = &parser->payload;
    READ_AT(BASE, 2);
    payload->start = packet->offset;
    payload->stream = data[0] & 127;
    payload->object = data[1];
    switch (packet->offsetType) {
    case 1:
        READ_AT(BASE + 2, 1);
        payload->offset = data[0];
        break;
    case 2:
        READ_AT(BASE + 2, 2);
        payload->offset = WORD_LE(data);
        break;
    case 3:
        READ_AT(BASE + 2, 4);
        payload->offset = DWORD_LE(data);
        break;
    }
    offset = packet->offsetBytes + 2;
    READ_AT(BASE + offset, 1);
    payload->replicated = data[0];
    payload->time = -1;
    if (payload->replicated == 1) {
        payload->time = payload->offset;
        payload->offset = 0;
        payload->objectSize = 0;
        payload->compressed = 1;
        READ_AT(BASE + offset + 1, 1);
        payload->timeDelta = data[0];
        if (packet->multiple) {
            READ_AT(BASE + offset + 2, 2);
            compressedLength = WORD_LE(data);
        } else
            compressedLength = 0;
    } else if (payload->replicated >= 8) {
        READ_AT(BASE + offset + 1, 8);
        payload->objectSize = DWORD_LE(data);
        payload->time = DWORD_LE(data + 4);
        payload->compressed = 0;
        if (parser->hasExtensions) {
            uint i, j, remaining;
            for (i = 0; i < 4; i++)
                if (parser->streams[i].number == payload->stream)
                    break;
            if (i == 4)
                return 6;
            remaining = payload->replicated - 8;
            READ_AT(BASE + offset + 9, remaining);
            for (j = 0; j < 4; j++) {
                Extension_82C16418 *extension = &parser->streams[i].extensions[j];
                ushort size = extension->size;
                if (size == 0xffff) {
                    if (remaining < 2)
                        return 3;
                    size = WORD_LE(data);
                    data += 2;
                    remaining -= 2;
                }
                if (remaining < size)
                    return 3;
                if (extension->selected) {
                    u64 value = 0;
                    ushort k;
                    if (size > 8)
                        return 1;
                    for (k = 0; k < size; k++)
                        value = value * 256 + data[k];
                    parser->extensionValue = value;
                    break;
                }
                data += size;
            }
        }
    }
    payload->size = payload->replicated + packet->offsetBytes + 3;
    if (packet->multiple) {
        switch (packet->lengthType) {
        case 1:
            READ_AT(BASE + payload->size, 1);
            length = data[0];
            break;
        case 2:
            READ_AT(BASE + payload->size, 2);
            length = WORD_LE(data);
            break;
        case 3:
            READ_AT(BASE + payload->size, 4);
            length = DWORD_LE(data);
            break;
        default:
            length = 0;
            break;
        }
    } else if (packet->length) {
        length = packet->length - packet->padding - payload->size - packet->offset;
    } else {
        length = parser->packetSize - packet->padding - payload->size - packet->offset;
    }
    if (!compressedLength)
        compressedLength = length;
    payload->length = length;
    payload->size += packet->lengthBytes + payload->length;
    payload->compressedLength = compressedLength;
    packet->offset += payload->size;
    if (packet->offset > parser->packetSize ||
        (packet->offset == parser->packetSize && parser->payloadIndex < packet->payloadCount - 1))
        return 6;
    return 0;
}
