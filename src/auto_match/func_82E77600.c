typedef struct Parser_82E77600 {
    char pad0[0x138];
    unsigned int fixedSize;
    int skip;
    unsigned int sendTime;
    unsigned short duration, payloadCount;
    unsigned int size;
    char pad14c[5];
    unsigned char sizeCode, paddingCode, sequenceCode;
    int multiple;
    unsigned char objectBytes, objectCode, dataCode, dataBytes, streamCode, offsetCode;
    char pad15e[2];
    unsigned int packetSize, sequence, padding;
    char pad16c[4];
    unsigned char lengthCode, lengthBytes;
    char pad172[0xa6];
    char stream[0x18];
    unsigned int available;
    char pad234[4];
    unsigned char flags;
    unsigned char *buffer;
    unsigned int capacity;
} Parser_82E77600;

extern int fn_82E769A8(Parser_82E77600 *, unsigned int *);
extern int fn_82E76390(unsigned short *, void *);
extern unsigned int fn_82E76C40(Parser_82E77600 *);
extern void fn_82E4FE40(void *);
extern void *fn_82E50BE8(unsigned int, int, int, int, int);
extern int fn_82EE5F60(void *, void *, unsigned int);
extern int fn_82EE5E28(void *, unsigned int);
extern unsigned int fn_82E76450(Parser_82E77600 *, unsigned char, const void *, int *);
unsigned long _byteswap_ulong(unsigned long);
unsigned short _byteswap_ushort(unsigned short);

static unsigned char fieldSize(unsigned char code)
{
    unsigned char size = 0;
    switch (code) {
    case 1:
        size = 1;
        break;
    case 2:
        size = 2;
        break;
    case 3:
        size = 4;
        break;
    }
    return size;
}

int fn_82E77600(Parser_82E77600 *p, unsigned int *used)
{
    int hr;
    unsigned int available, size;
    unsigned char *data;
    if (!used)
        return 0x80070057;
    *used = 0;
    {
        unsigned int count = 0;
        if (!(p->flags & 1)) {
            hr = fn_82E769A8(p, &count);
            if (hr != 0) {
                if (hr < 0)
                    return hr;
                *used += count;
                goto done;
            }
            *used += count;
        }
    }
    if (p->skip) {
        hr = 0;
        goto done;
    }
    available = p->available;
    if (available < 2) {
        *used += available;
        return 0x400d3a98;
    }
    {
        unsigned short header = 0;
        unsigned char property;
        hr = fn_82E76390(&header, p->stream);
        if (hr < 0)
            goto done;
        property = header >> 8;
        p->objectBytes = 4;
        p->multiple = header & 1;
        p->sequenceCode = (header >> 1) & 3;
        p->paddingCode = (header >> 3) & 3;
        p->sizeCode = (header >> 5) & 3;
        p->objectCode = (property >> 2) & 3;
        p->dataCode = property & 3;
        p->offsetCode = (property >> 4) & 3;
        p->streamCode = property >> 6;
        p->dataBytes = fieldSize(p->dataCode);
        if (property != 0x5d) {
            if (p->streamCode != 1)
                return 0xc00d3a9a;
            if (p->offsetCode != 1)
                return 0xc00d3a9a;
            if (!p->objectCode)
                return 0xc00d3a9a;
            if (p->objectCode < 3)
                p->objectBytes = p->objectCode;
            else
                p->objectBytes = 4;
            if (p->dataCode != 1)
                return 0x80004005;
        }
    }
    size = fn_82E76C40(p);
    if (available < size) {
        *used += available;
        return 0x400d3a98;
    }
    if (p->capacity < size) {
        if (p->buffer)
            fn_82E4FE40(p->buffer);
        p->buffer = 0;
        p->buffer = fn_82E50BE8(size, 0, 0, 0, 0);
        if (!p->buffer) {
            p->capacity = 0;
            return 0x8007000e;
        }
        p->capacity = size;
    }
    hr = fn_82EE5F60(p->stream, p->buffer, size);
    if (hr < 0)
        goto done;
    {
        int pos = 2;
        if (p->sizeCode)
            p->packetSize = fn_82E76450(p, p->sizeCode, p->buffer + 2, &pos);
        else
            p->packetSize = 0;
        p->size = p->fixedSize ? p->fixedSize : p->packetSize;
        data = p->buffer;
        p->sequence = fn_82E76450(p, p->sequenceCode, data + pos, &pos);
        p->padding = fn_82E76450(p, p->paddingCode, data + pos, &pos);
        p->sendTime = _byteswap_ulong(*(unsigned long *)(data + pos));
        pos += 4;
        p->duration = _byteswap_ushort(*(unsigned short *)(data + pos));
        pos += 2;
        if (p->multiple) {
            unsigned char last;
            if (pos != size - 1)
                return 0x8000ffff;
            last = data[size - 1];
            p->lengthCode = last >> 6;
            p->payloadCount = last & 63;
            p->lengthBytes = fieldSize(p->lengthCode);
            if (!p->payloadCount)
                return 0xc00d3a9a;
        } else
            p->payloadCount = 1;
    }
    hr = fn_82EE5E28(p->stream, size);
    if (hr >= 0)
        *used += size;
done:
    if (!hr)
        p->flags |= 2;
    return hr;
}
