typedef struct Slices_82E9A2B0 {
    char pad0[0x8e4];
    unsigned int *sizes;
} Slices_82E9A2B0;

typedef struct Encoder_82E9A2B0 {
    char pad0[0xc];
    Slices_82E9A2B0 *slices;
    char pad10[0x30];
    int mode;
    char pad44[0xc];
    unsigned int prefixSize;
    char pad54[4];
    unsigned int extraSize;
} Encoder_82E9A2B0;

typedef union StartCode_82E9A2B0 {
    unsigned char bytes[4];
    unsigned int word;
} StartCode_82E9A2B0;

extern void fn_82E85050(Slices_82E9A2B0 *);
extern int fn_82E4BC30(Encoder_82E9A2B0 *);
extern unsigned int fn_82E4BC38(Encoder_82E9A2B0 *);
extern unsigned int fn_82E4BC48(Encoder_82E9A2B0 *);
extern unsigned int fn_82E4BC68(Encoder_82E9A2B0 *);
extern unsigned char *fn_8265C940(unsigned int, unsigned int);
extern void fn_8265C990(void *, unsigned int);
extern unsigned int fn_82E9A160(Encoder_82E9A2B0 *, unsigned char *, unsigned int, unsigned char,
                                unsigned int *);
extern void *memcpy(void *, const void *, unsigned int);

#define WRITE_CODE(value)                                                                                    \
    do {                                                                                                     \
        code.bytes[3] = (value);                                                                             \
        *(unsigned int *)(out + written) = code.word;                                                        \
        written += 4;                                                                                        \
    } while (0)

#define WRITE_EXTRA(type)                                                                                    \
    do {                                                                                                     \
        if (fn_82E9A160(e, out + written, capacity - written, type, &extra))                                 \
            return -100;                                                                                     \
        written += extra;                                                                                    \
    } while (0)

int fn_82E9A2B0(Encoder_82E9A2B0 *e, unsigned char *data, unsigned int *size, unsigned int limit,
                int havePrefix, const void *prefix, unsigned int prefixLength, int mode)
{
    StartCode_82E9A2B0 code;
    unsigned int offset, written, extra, count, last, capacity, length, i;
    unsigned char *out = 0;

    fn_82E85050(e->slices);
    code.bytes[0] = 0;
    code.bytes[1] = 0;
    code.bytes[2] = 1;
    offset = 0;
    written = 0;
    count = fn_82E4BC48(e);
    last = count - 1;
    capacity = (last + 1) * 216 + e->extraSize + e->prefixSize + *size;
    out = fn_8265C940(capacity, 0x248c8000);
    if (!out)
        return -100;
    if (havePrefix) {
        memcpy(out, prefix, prefixLength);
        written = prefixLength;
    }
    if (fn_82E4BC30(e) && count == 1) {
        WRITE_CODE(13);
        length = fn_82E4BC38(e);
        memcpy(out + written, data, length);
        written += length;
        offset += length;
        if (e->mode == 3) {
            WRITE_EXTRA(0x1c);
            WRITE_EXTRA(0x1d);
        }
        WRITE_CODE(12);
        length = *size - offset;
        memcpy(out + written, data + offset, length);
        written += length;
        if (e->mode == 3)
            WRITE_EXTRA(0x1c);
    } else if (!fn_82E4BC30(e) && count > 1) {
        for (i = 0; i < count; ++i) {
            length = i != last ? e->slices->sizes[i] : *size - offset;
            WRITE_CODE(i ? 11 : 13);
            memcpy(out + written, data + offset, length);
            written += length;
            offset += length;
            WRITE_EXTRA(0x1b);
            if (!i)
                WRITE_EXTRA(0x1d);
        }
    } else if (fn_82E4BC30(e) && count > 1) {
        unsigned int split = fn_82E4BC68(e);
        unsigned int j;
        for (j = 0; j < split; ++j) {
            length = j != split - 1 ? e->slices->sizes[j] : fn_82E4BC38(e) - offset;
            WRITE_CODE(j ? 11 : 13);
            memcpy(out + written, data + offset, length);
            written += length;
            offset += length;
            WRITE_EXTRA(0x1b);
            if (!j) {
                WRITE_EXTRA(0x1c);
                WRITE_EXTRA(0x1d);
            }
        }
        for (i = 0; i <= count - split; ++i) {
            length = i != count - split ? e->slices->sizes[split + i - 1] : *size - offset;
            WRITE_CODE(i ? 11 : 12);
            memcpy(out + written, data + offset, length);
            written += length;
            offset += length;
            WRITE_EXTRA(0x1b);
            if (!i)
                WRITE_EXTRA(0x1c);
        }
    } else {
        WRITE_CODE(13);
        length = *size;
        memcpy(out + written, data, length);
        written += length;
        WRITE_EXTRA(0x1d);
    }
    memcpy(data, out, written);
    *size = written;
    if (written > limit)
        return -100;
    fn_8265C990(out, 0x248c8000);
    return 0;
}
