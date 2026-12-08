typedef struct Record_82EE0830 {
    unsigned short kind;   /* 0x00 */
    unsigned short flags;  /* 0x02 */
    unsigned int id;       /* 0x04 */
    unsigned short length; /* 0x08 */
    unsigned short pad0a;
    unsigned short *data; /* 0x0c */
    unsigned int type;    /* 0x10 */
} Record_82EE0830;

typedef struct Writer_82EE0830 {
    char pad0[0x258];
    int keepType; /* 0x258 */
} Writer_82EE0830;

unsigned short _byteswap_ushort(unsigned short value);
unsigned long _byteswap_ulong(unsigned long value);
extern void fn_82E57888(unsigned short **cursor, unsigned short *source, unsigned int size);
extern long fn_82EE0570(unsigned short *out, Record_82EE0830 *record, int *written);

long fn_82EE0830(Writer_82EE0830 *self, Record_82EE0830 *record, unsigned short *out, int *written)
{
    long hr;
    int extra;
    int size;
    unsigned char *typeBytes;

    if (record == 0 || out == 0 || written == 0) {
        return 0x80070057;
    }
    hr = 0;
    *written = 0;
    *out = _byteswap_ushort(record->kind);
    *++out = _byteswap_ushort(record->flags);
    *++out = _byteswap_ushort(record->length);
    *++out = _byteswap_ushort((unsigned short)record->id);
    out++;
    typeBytes = (unsigned char *)out;
    *(unsigned int *)out = _byteswap_ulong(record->type);
    out += 2;
    fn_82E57888(&out, record->data, record->length);
    size = record->length + 12;
    extra = 0;
    if ((record->id & 0x8000) != 0 && self->keepType == 0) {
        typeBytes[0] = 0;
        typeBytes[1] = 0;
        extra = 0;
    } else {
        hr = fn_82EE0570(out, record, &extra);
    }
    if (hr >= 0) {
        *written = extra + size;
    }
    return hr;
}
