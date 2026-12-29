typedef unsigned int UInt;
typedef unsigned short Word;
typedef unsigned char Byte;
typedef unsigned __int64 Offset;

typedef struct Source Source;

struct Source {
    void *pad[3];
    int (*Begin)(Source *, UInt);
    void *read;
    int (*Skip)(Source *, UInt);
};

typedef struct Header {
    UInt pad[2];
    UInt packetSize;
} Header;

typedef struct Packet {
    int flag0, flag4, multiple;
    UInt consumed;
    Byte flags, lengthType, paddingType, sequenceType;
    Byte pad14[6];
    Byte payloadType, payloadWidth;
    UInt pad1c;
    UInt length, sequenceOffset, sequence, paddingOffset, padding;
    UInt sendTime, payloadOffset, payloadCount;
    Word duration;
} Packet;

typedef struct Stream {
    Source *source;
    Header *header;
    Offset position, start, packetStart, nextPacket;
    char pad28[8];
    Packet *packet;
    char pad34[0x50 - 0x34];
    int state;
} Stream;

typedef struct Reader {
    char pad[0x1c];
    Stream *stream;
} Reader;

extern int fn_82C1E828(Reader *, Byte *, Byte **, UInt *, UInt *);
extern int fn_82C1E938(Reader *, Word *, Byte **, UInt *, UInt *);
extern int fn_82C1EAB8(Reader *, UInt *, Byte **, UInt *, UInt *);

int fn_82C229C0(Reader *self, UInt size)
{
    Stream *stream = self->stream;
    Byte *data = 0;
    UInt count = 0;
    UInt used = 0, remaining;
    Byte value = 0;
    Packet *packet;
    int hr;

    hr = stream->source->Begin(stream->source, size);
    if (hr < 0)
        goto done;
    packet = stream->packet;
    switch (packet->lengthType) {
    case 1: {
        remaining = 1;
        if (used + 1 > size) {
            hr = 0x80500017;
            goto done;
        }
        used += 1;
        hr = fn_82C1E828(self, &value, &data, &count, &remaining);
        if (hr < 0)
            goto done;
        packet->length = value;
        packet->consumed += 1;
        break;
    }
    case 2: {
        Word number = 0;
        remaining = 2;
        if (used + 2 > size) {
            hr = 0x80500017;
            goto done;
        }
        used += 2;
        hr = fn_82C1E938(self, &number, &data, &count, &remaining);
        if (hr < 0)
            goto done;
        packet->length = number;
        packet->consumed += 2;
        break;
    }
    case 3: {
        UInt number = 0;
        remaining = 4;
        if (used + 4 > size) {
            hr = 0x80500017;
            goto done;
        }
        used += 4;
        hr = fn_82C1EAB8(self, &number, &data, &count, &remaining);
        if (hr < 0)
            goto done;
        packet->length = number;
        packet->consumed += 4;
        break;
    }
    }
    packet->sequenceOffset = packet->consumed;
    switch (packet->sequenceType) {
    case 1: {
        remaining = 1;
        if (used + 1 > size) {
            hr = 0x80500017;
            goto done;
        }
        used += 1;
        hr = fn_82C1E828(self, &value, &data, &count, &remaining);
        if (hr < 0)
            goto done;
        packet->sequence = value;
        packet->consumed += 1;
        break;
    }
    case 2: {
        Word number = 0;
        remaining = 2;
        if (used + 2 > size) {
            hr = 0x80500017;
            goto done;
        }
        used += 2;
        hr = fn_82C1E938(self, &number, &data, &count, &remaining);
        if (hr < 0)
            goto done;
        packet->sequence = number;
        packet->consumed += 2;
        break;
    }
    case 3: {
        UInt number = 0;
        remaining = 4;
        if (used + 4 > size) {
            hr = 0x80500017;
            goto done;
        }
        used += 4;
        hr = fn_82C1EAB8(self, &number, &data, &count, &remaining);
        if (hr < 0)
            goto done;
        packet->sequence = number;
        packet->consumed += 4;
        break;
    }
    }
    packet->paddingOffset = packet->consumed;
    switch (packet->paddingType) {
    case 1: {
        remaining = 1;
        if (used + 1 > size) {
            hr = 0x80500017;
            goto done;
        }
        used += 1;
        hr = fn_82C1E828(self, &value, &data, &count, &remaining);
        if (hr < 0)
            goto done;
        packet->padding = value;
        packet->consumed += 1;
        break;
    }
    case 2: {
        Word number = 0;
        remaining = 2;
        if (used + 2 > size) {
            hr = 0x80500017;
            goto done;
        }
        used += 2;
        hr = fn_82C1E938(self, &number, &data, &count, &remaining);
        if (hr < 0)
            goto done;
        packet->padding = number;
        packet->consumed += 2;
        break;
    }
    case 3: {
        UInt number = 0;
        remaining = 4;
        if (used + 4 > size) {
            hr = 0x80500017;
            goto done;
        }
        used += 4;
        hr = fn_82C1EAB8(self, &number, &data, &count, &remaining);
        if (hr < 0)
            goto done;
        packet->padding = number;
        packet->consumed += 4;
        break;
    }
    }
    remaining = 6;
    used += 6;
    if (used > size) {
        hr = 0x80500017;
        goto done;
    }
    hr = fn_82C1EAB8(self, &packet->sendTime, &data, &count, &remaining);
    if (hr < 0)
        goto done;
    packet->consumed += 4;
    hr = fn_82C1E938(self, &packet->duration, &data, &count, &remaining);
    if (hr < 0)
        goto done;
    packet->consumed += 2;
    if (packet->flag4 && packet->flag0) {
        hr = 0x80500017;
        goto done;
    }
    packet->payloadOffset = 0;
    packet->payloadType = 0;
    packet->payloadWidth = 0;
    packet->payloadCount = 1;
    if (packet->multiple) {
        remaining = 1;
        if (used + 1 > size) {
            hr = 0x80500017;
            goto done;
        }
        hr = fn_82C1E828(self, &value, &data, &count, &remaining);
        if (hr < 0)
            goto done;
        packet->payloadType = value >> 6;
        packet->payloadOffset = packet->consumed;
        if (packet->payloadType != 2 && packet->payloadType != 1) {
            hr = 0x80500017;
            goto done;
        }
        packet->payloadWidth = packet->payloadType;
        packet->payloadCount = value & 0x3f;
        if (!packet->payloadCount) {
            hr = 0x80500017;
            goto done;
        }
        ++packet->consumed;
    }
done:
    if (hr == 0x80500001) {
        stream->nextPacket = stream->packetStart + stream->header->packetSize;
        stream->state = 5;
    }
    return hr;
}
