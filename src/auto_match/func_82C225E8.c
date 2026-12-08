typedef struct Stream_82C225E8 Stream_82C225E8;

struct Stream_82C225E8 {
    void *slot0;
    void *slot4;
    void *slot8;
    int (*Refill)(Stream_82C225E8 *self);
    void *slot10;
    int (*Skip)(Stream_82C225E8 *self, unsigned int bytes);
};

typedef struct Source_82C225E8 {
    char pad0[8];
    unsigned int length;
} Source_82C225E8;

typedef struct Header_82C225E8 {
    int extended;
    int hasExtension;
    int hasFlag;
    int offset;
    unsigned char extensionLength;
    unsigned char kindA;
    unsigned char kindC;
    unsigned char kindB;
    int startOffset;
    unsigned char defaultMode;
    unsigned char mode;
    unsigned char field1A;
    unsigned char field1B;
    int offsetA;
    int pad20;
    int offsetB;
    int pad28;
    int offsetC;
    int pad30;
    int pad34;
    int field38;
    int field3C;
    int pad40;
    int sizeA;
    int sizeB;
} Header_82C225E8;

typedef struct Reader_82C225E8 {
    Stream_82C225E8 *stream;
    Source_82C225E8 *info;
    __int64 position;
    __int64 pad10;
    __int64 base;
    __int64 end;
    char pad28[8];
    Header_82C225E8 *header;
    char pad34[0x50 - 0x34];
    int state;
} Reader_82C225E8;


typedef struct Parser_82C225E8 {
    char pad0[0x1c];
    Reader_82C225E8 *reader;
} Parser_82C225E8;

extern int fn_82C1E828(Parser_82C225E8 *parser, unsigned char *byte, unsigned int *bits,
                       unsigned int *mask, unsigned int *count);

int fn_82C225E8(Parser_82C225E8 *parser, unsigned int available)
{
    Reader_82C225E8 *reader = parser->reader;
    Header_82C225E8 *header;
    Stream_82C225E8 *stream;
    unsigned int bits = 0;
    unsigned int mask = 0;
    unsigned int count;
    unsigned int used;
    unsigned char byte = 0;
    unsigned char value;
    unsigned int length;
    int hr;

    stream = reader->stream;
    hr = stream->Refill(stream);
    if (hr < 0) {
        goto done;
    }
    header = reader->header;
    used = 0;
    count = 1;
    header->sizeA = 0;
    header->sizeB = 0;
    if (used + 1 > available) {
        return 0x80500017;
    }
    used++;
    hr = fn_82C1E828(parser, &byte, &bits, &mask, &count);
    if (hr < 0) {
        goto done;
    }
    value = byte;
    header->extended = 0;
    header->offset = 0;
    header->extensionLength = 0;
    header->hasExtension = value >> 7;
    if (header->hasExtension != 0) {
        if ((value & 0x10) != 0) {
            header->extended = 1;
            return 0;
        }
        if ((value & 0x60) != 0) {
            return 0x80500017;
        }
        length = value & 0xf;
        header->extensionLength = length;
        if (header->extensionLength != 2) {
            return 0x80500017;
        }
        stream = reader->stream;
        hr = stream->Skip(stream, length);
        if (hr < 0) {
            goto done;
        }
        reader->position += length;
        count = 1;
        used += length;
        header->offset = header->extensionLength + 1;
        if (used + 1 > available) {
            return 0x80500017;
        }
        used++;
        hr = fn_82C1E828(parser, &byte, &bits, &mask, &count);
        if (hr < 0) {
            goto done;
        }
        value = byte;
    }
    header->kindA = (value >> 5) & 3;
    header->startOffset = header->offset;
    if (header->kindA != 0 && header->kindA != 2) {
        return 0x80500017;
    }
    header->kindC = (value >> 3) & 3;
    if (header->kindC == 3) {
        return 0x80500017;
    }
    header->kindB = (value >> 1) & 3;
    header->hasFlag = value & 1;
    header->offset++;
    count = 1;
    if (used + 1 > available) {
        return 0x80500017;
    }
    used++;
    hr = fn_82C1E828(parser, &byte, &bits, &mask, &count);
    if (hr < 0) {
        goto done;
    }
    value = byte;
    header->defaultMode = 4;
    header->mode = 3;
    if (value != 0x5d) {
        if ((value & 0xc0) != 0x40 || (value & 0x30) != 0x10) {
            return 0x80500017;
        }
        header->mode = (value >> 2) & 3;
        if (header->mode == 0) {
            return 0x80500017;
        }
        if (header->mode < 3) {
            header->defaultMode = header->mode;
        }
        if ((value & 3) != 1) {
            return 0x80500017;
        }
    }
    header->offset++;
    header->offsetA = header->offset;
    header->sizeB += 3;
    switch (header->kindA) {
    case 1:
        header->sizeA += 1;
        break;
    case 2:
        header->sizeA += 2;
        break;
    case 3:
        header->sizeA += 4;
        break;
    }
    header->offsetB = header->offset;
    switch (header->kindB) {
    case 1:
        header->sizeA += 1;
        break;
    case 2:
        header->sizeA += 2;
        break;
    case 3:
        header->sizeA += 4;
        break;
    }
    header->offsetC = header->offset;
    switch (header->kindC) {
    case 1:
        header->sizeA += 1;
        break;
    case 2:
        header->sizeA += 2;
        break;
    case 3:
        header->sizeA += 4;
        break;
    }
    switch (header->mode) {
    case 1:
        header->sizeB += 1;
        break;
    case 2:
        header->sizeB += 2;
        break;
    case 3:
        header->sizeB += 4;
        break;
    }
    header->sizeA += 6;
    if (header->hasExtension != 0 && header->extended != 0) {
        return 0x80500017;
    }
    header->field38 = 0;
    header->field1A = 0;
    header->field1B = 0;
    header->field3C = 1;
    if (header->hasFlag != 0) {
        header->sizeA++;
    }
done:
    if (hr == 0x80500001) {
        reader->state = 5;
        reader->end = reader->info->length + reader->base;
    }
    return hr;
}
