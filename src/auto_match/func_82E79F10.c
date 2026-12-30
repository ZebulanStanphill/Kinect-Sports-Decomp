/* Write the variable-width fields in little-endian order, including compressed payload headers. */
typedef unsigned char Byte_82E79F10;

typedef struct Buffer_82E79F10 {
    struct BufferOps_82E79F10 *ops;
} Buffer_82E79F10;

typedef struct BufferOps_82E79F10 {
    void *pad[2];
    unsigned (*release)(Buffer_82E79F10 *);
    int (*lock)(Buffer_82E79F10 *, Byte_82E79F10 **, unsigned *, unsigned *);
    int (*unlock)(Buffer_82E79F10 *);
    void *getLength;
    int (*setLength)(Buffer_82E79F10 *, unsigned);
} BufferOps_82E79F10;

typedef struct Sample_82E79F10 {
    struct SampleOps_82E79F10 *ops;
} Sample_82E79F10;

typedef struct SampleOps_82E79F10 {
    void *pad[39];
    int (*count)(Sample_82E79F10 *, unsigned *);
    void *gap[2];
    int (*append)(Sample_82E79F10 *, Buffer_82E79F10 *);
} SampleOps_82E79F10;

typedef struct Packet_82E79F10 {
    char pad[0x154];
    int multiple;
    Byte_82E79F10 objectBytes, objectCode, dataCode, dataBytes, streamCode, offsetCode;
    char gap[0x12];
    Byte_82E79F10 lengthCode;
    char gap2[7];
    char entries[0x68];
    unsigned count;
} Packet_82E79F10;

extern int fn_82E78690(void *, unsigned, Byte_82E79F10 **);
extern int fn_82E65EE8(unsigned, Buffer_82E79F10 **);
extern unsigned fn_82E79A00(Packet_82E79F10 *, unsigned);
extern void *memcpy(void *, const void *, unsigned);
unsigned long _byteswap_ulong(unsigned long);
unsigned short _byteswap_ushort(unsigned short);

static __forceinline unsigned writeField_82E79F10(Byte_82E79F10 *p, Byte_82E79F10 code, unsigned value)
{
    unsigned size = 0;
    switch (code) {
    case 1:
        *p = (unsigned char)value;
        size = 1;
        break;
    case 2:
        *(unsigned short *)p = _byteswap_ushort((unsigned short)value);
        size = 2;
        break;
    case 3:
        *(unsigned *)p = _byteswap_ulong(value);
        size = 4;
        break;
    }
    return size;
}

static __forceinline Byte_82E79F10 *select_82E79F10(int ok, Byte_82E79F10 *value)
{
    return ok ? value : 0;
}

int fn_82E79F10(Packet_82E79F10 *self, unsigned index, Sample_82E79F10 *sample)
{
    Buffer_82E79F10 *buf = 0;
    unsigned count = 0;
    Byte_82E79F10 *data, *item, *entry, *p;
    int size, extra;
    int hr, ok;
    if (index >= self->count)
        return 0x80070057;
    if (!sample)
        return 0x80070057;
    hr = sample->ops->count(sample, &count);
    if (hr < 0)
        return hr;
    if (!count)
        return 0x80070057;
    ok = fn_82E78690(self->entries, index, &entry);
    item = select_82E79F10(ok, entry);
    if (!item) {
        hr = 0x8000ffff;
        goto done;
    }
    size = *(unsigned *)(item + 0x17) - *(unsigned *)(item + 0x1b);
    hr = fn_82E65EE8(size, &buf);
    if (hr < 0)
        goto done;
    hr = buf->ops->setLength(buf, size);
    if (hr < 0)
        goto done;
    data = 0;
    hr = buf->ops->lock(buf, &data, 0, 0);
    if (hr < 0)
        goto done;
    p = data;
    if (*(int *)(item + 0x12c) && item[0x130]) {
        if (size != 1 || *(unsigned *)(item + 0x1b) > 255) {
            hr = 0x8000ffff;
            goto unlock;
        }
        *p = (unsigned char)*(unsigned *)(item + 0x1b);
    } else {
        unsigned char flag = 0;
        if (*(int *)(item + 2))
            flag = 128;
        *p++ = (unsigned char)((*(unsigned short *)item & 127) | flag);
        p += writeField_82E79F10(p, self->offsetCode, item[6]);
        if (*(int *)(item + 0x12c)) {
            if (*(unsigned short *)(item + 0x1f) != 1 || *(unsigned *)(item + 0x1b) > 255) {
                hr = 0x8000ffff;
                goto unlock;
            }
            p += writeField_82E79F10(p, self->objectCode, *(unsigned *)(item + 0xf));
            p += writeField_82E79F10(p, self->dataCode, 1);
            *p++ = item[0x13c];
            if (self->multiple)
                p += writeField_82E79F10(p, self->lengthCode, fn_82E79A00(self, index));
            *p = (unsigned char)*(unsigned *)(item + 0x1b);
        } else {
            if (*(unsigned short *)(item + 0x1f) < 8) {
                hr = 0x8000ffff;
                goto unlock;
            }
            p += writeField_82E79F10(p, self->objectCode, *(unsigned *)(item + 7));
            p += writeField_82E79F10(p, self->dataCode, *(unsigned short *)(item + 0x1f));
            *(unsigned *)p = _byteswap_ulong(*(unsigned *)(item + 0xb));
            p += 4;
            *(unsigned *)p = _byteswap_ulong(*(unsigned *)(item + 0xf));
            p += 4;
            extra = *(unsigned short *)(item + 0x1f) - 8;
            memcpy(p, item + 0x25, extra);
            if (self->multiple)
                writeField_82E79F10(p + extra, self->lengthCode, *(unsigned *)(item + 0x1b));
        }
    }
unlock:
    buf->ops->unlock(buf);
    if (hr >= 0)
        hr = sample->ops->append(sample, buf);
done:
    if (buf)
        buf->ops->release(buf);
    return hr;
}
