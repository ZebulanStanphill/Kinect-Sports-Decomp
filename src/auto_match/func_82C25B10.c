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

typedef struct Payload {
    Word reserved, size;
    Byte id, flags, replicatedSize;
    UInt offset, objectSize, time, pad14;
    int compressed;
    Word length, remaining;
    UInt delta;
    char pad24[8];
    Byte extension[16];
    int hasExtension;
    Byte *extensionData;
    UInt extensionSize, pad48, extensionType, pad50;
    UInt bytesRead, headerSize;
} Payload;

typedef struct Stream {
    Source *source;
    Header *header;
    Offset position, start, packetStart, nextPacket;
    char pad28[8];
    Packet *packet;
    Payload *payload;
    UInt payloadIndex;
} Stream;

typedef struct Reader {
    char pad[0x1c];
    Stream *stream;
} Reader;

extern int fn_82C1E828(Reader *, Byte *, Byte **, UInt *, UInt *);
extern int fn_82C1E938(Reader *, Word *, Byte **, UInt *, UInt *);
extern int fn_82C1EAB8(Reader *, UInt *, Byte **, UInt *, UInt *);

extern int fn_82C1EFD0(Reader *, void *, UInt, Byte **, UInt *, UInt *);
extern int fn_82C23720(Reader *, Byte, Word *, Word *, UInt *);
extern int fn_82C237D0(Reader *, Byte, Word, Word *);

int fn_82C25B10(Reader *self, UInt size)
{
    Stream *stream = self->stream;
    Byte *data = 0;
    UInt count = 0;
    UInt used = 0, remaining, skip;
    Byte value = 0;
    Word index = 0xffff, length = 0;
    UInt type = 0;
    Packet *packet;
    Payload *payload;
    UInt bytes;
    int hr;

    hr = stream->source->Begin(stream->source, size);
    if (hr < 0)
        goto done;
    packet = stream->packet;
    payload = stream->payload;
    payload->time = -1;
    // Compressed payloads use the offset field for time and carry a one-byte delta.
    if (payload->replicatedSize == 1) {
        payload->time = payload->offset;
        payload->offset = 0;
        payload->objectSize = 0;
        payload->compressed = 1;
        remaining = 1;
        if (size < 1)
            goto invalid;
        used = 1;
        hr = fn_82C1E828(self, &value, &data, &count, &remaining);
        if (hr < 0)
            goto done;
        payload->delta = value;
    } else if (payload->replicatedSize >= 8) {
        remaining = 8;
        if (size < 8)
            goto invalid;
        used = 8;
        hr = fn_82C1EAB8(self, &payload->objectSize, &data, &count, &remaining);
        if (hr < 0)
            goto done;
        hr = fn_82C1EAB8(self, &payload->time, &data, &count, &remaining);
        if (hr < 0)
            goto done;
        payload->compressed = 0;
    }
    hr = fn_82C23720(self, payload->id, &index, &length, &type);
    if (hr < 0)
        goto done;
    payload->extensionType = type;
    if ((int)payload->extensionType && (short)index != -1 && length) {
        short total = (short)index;
        UInt extensionSize = length;
        Word i;
        // Skip preceding extensions. A size of 0xffff marks an inline length.
        for (i = 0; i < total; ++i) {
            index = 0;
            hr = fn_82C237D0(self, payload->id, i, &index);
            if (hr < 0)
                goto done;
            if (index == 0xffff) {
                remaining = 2;
                if (used + 2 > size)
                    goto invalid;
                used += 2;
                hr = fn_82C1E938(self, &index, &data, &count, &remaining);
                if (hr < 0)
                    goto done;
            }
            skip = index;
            hr = stream->source->Skip(stream->source, skip);
            if (hr < 0)
                goto done;
            stream->position += skip;
            used += skip;
        }
        remaining = extensionSize;
        if (used + extensionSize > size)
            goto invalid;
        used += extensionSize;
        hr = fn_82C1EFD0(self, payload->extension, extensionSize, &data, &count, &remaining);
        if (hr < 0)
            goto done;
        payload->extensionData = payload->extension;
        payload->extensionSize = extensionSize;
        payload->hasExtension = 1;
    }
    payload->size = payload->replicatedSize + payload->headerSize + 1;
    if (payload->size > payload->bytesRead + used) {
        skip = payload->size - payload->bytesRead - used;
        hr = stream->source->Skip(stream->source, skip);
        if (hr < 0)
            goto done;
        stream->position += skip;
        used += skip;
    }
    if (packet->multiple) {
        switch (packet->payloadType) {
        case 1:
            remaining = 1;
            if (used + 1 > size)
                goto invalid;
            hr = fn_82C1E828(self, &value, &data, &count, &remaining);
            if (hr < 0)
                goto done;
            bytes = value;
            break;
        case 2: {
            length = 0;
            remaining = 2;
            if (used + 2 > size)
                goto invalid;
            hr = fn_82C1E938(self, &length, &data, &count, &remaining);
            if (hr < 0)
                goto done;
            bytes = length;
            break;
        }
        case 3: {
            type = 0;
            remaining = 4;
            if (used + 4 > size)
                goto invalid;
            hr = fn_82C1EAB8(self, &type, &data, &count, &remaining);
            if (hr < 0)
                goto done;
            bytes = type;
            break;
        }
        default:
            bytes = 0;
            break;
        }
    } else if (packet->length) {
        bytes = packet->length - packet->padding - packet->consumed - payload->size;
    } else {
        bytes = stream->header->packetSize - packet->padding - packet->consumed - payload->size;
    }
    payload->length = (Word)bytes;
    payload->size += packet->payloadWidth + payload->length;
    payload->remaining = payload->length;
    packet->consumed += payload->size;
    if (packet->consumed > stream->header->packetSize ||
        (packet->consumed == stream->header->packetSize && stream->payloadIndex < packet->payloadCount - 1)) {
    invalid:
        hr = 0x80500018;
    }
done:
    return hr;
}
