typedef unsigned int uint;
typedef unsigned char byte;

typedef struct Reader_82C7C118 {
    char pad[0x18];
    int more, unused, active;
} Reader_82C7C118;

typedef struct Decoder_82C7C118 {
    char pad[0x50];
    Reader_82C7C118 *reader;
    char pad54[0xd30 - 0x54];
    void *source;
    char padD34[0xe94 - 0xd34];
    int error, finished;
    char padE9c[0x3cb0 - 0xe9c];
    int mode;
    char pad3cb4[0x55bc - 0x3cb4];
    int frame, field, unused;
    uint frameSize, fieldSize;
    char pad55d0[0x18];
    int frames, raw;
    uint type;
    int pending;
    char pad55f8[8];
    byte prefix[4];
    byte *scratch, *buffer;
    uint capacity;
    char pad5610[12];
    int partial, secondField;
    uint fieldOffset;
} Decoder_82C7C118;

extern int fn_82C47D90(Decoder_82C7C118 *, int, uint *, uint, int);
extern int fn_82C7BFB8(Decoder_82C7C118 *, uint, uint);
extern void fn_82A9FA30(void *, int, byte **, uint, uint *, int *);
extern void fn_82C4E1D0(Reader_82C7C118 *, byte *, uint, int, int);
extern int fn_82C4D2F0(Decoder_82C7C118 *);
extern int fn_82C52CF8(Decoder_82C7C118 *, int);
extern int fn_82C7BE90(Decoder_82C7C118 *, int, const void *, uint, int);
extern void *memcpy(void *, const void *, uint);

/* Scan adjacent big-endian words for 00 00 01 starting on either byte boundary. */
static __forceinline byte *nextCode(byte *data, uint size)
{
    if (size >= 8) {
        unsigned short *p = (unsigned short *)(data + 4);
        unsigned short prev = *p++;
        uint i;
        for (i = 6; i < size - 1; i += 2, p++) {
            unsigned short word = *p;
            if ((unsigned short)(prev & word) == 0) {
                if (prev == 0 && (word & 0xff00) == 0x100)
                    return (byte *)p - 2;
                if ((prev & 255) == 0 && word == 1 && size > i + 2)
                    return (byte *)p - 1;
            }
            prev = word;
        }
    }
    return 0;
}

/* Keep a partial start code for the following buffer. */
static __forceinline uint savePrefix(Decoder_82C7C118 *d, byte *end, uint size)
{
    if (size > 2 && end[-1] == 1 && end[-2] == 0 && end[-3] == 0) {
        d->pending = 3;
        d->prefix[0] = 0;
        d->prefix[2] = 1;
        d->prefix[1] = 0;
    } else if (size > 1 && end[-1] == 0 && end[-2] == 0) {
        d->pending = 2;
        d->prefix[0] = 0;
        d->prefix[1] = 0;
    } else if (size && end[-1] == 0) {
        d->pending = 1;
        d->prefix[0] = 0;
    } else
        d->pending = 0;
    return size - d->pending;
}

#define ENSURE_SPACE()                                                                                       \
    do {                                                                                                     \
        if (keep + size > d->capacity) {                                                                     \
            rc = fn_82C7BFB8(d, keep, keep + size);                                                          \
            if (rc)                                                                                          \
                goto failed;                                                                                 \
            buffer = d->buffer;                                                                              \
            scratch = d->scratch;                                                                            \
        }                                                                                                    \
    } while (0)
#define REFILL()                                                                                             \
    do {                                                                                                     \
        fn_82A9FA30(d->source, 0, &data, 4, &size, &more);                                                   \
        d->reader->more = more;                                                                              \
        ENSURE_SPACE();                                                                                      \
        memcpy(buffer + keep, data, size);                                                                   \
        data = buffer;                                                                                       \
    } while (0)
#define PICTURE(type) ((type) == 13 || (type) == 12 || (type) == 11)
#define USER_DATA(id) fn_82C7BE90(d, id, payload, length, more == 1 && last == 1)

int fn_82C7C118(Decoder_82C7C118 *d, byte *data, uint size, byte **output, uint *outSize, int *hasMore)
{
    int more = *hasMore;
    byte *buffer = d->buffer, *scratch = d->scratch;
    uint used = 0, keep = 0, slice;
    int last = 0, picture = 0, saved = 0, result = 0, rc;
    d->secondField = 0;
    d->reader->active = 1;
    d->fieldOffset = 0;
    if (!d->error) {
        slice = 0;
        rc = fn_82C47D90(d, 0, &slice, 0, d->secondField);
        if (rc)
            goto failed;
    }
    if (!data || !output || !outSize)
        return -3;
    if (size < 4) {
        memcpy(buffer, data, size);
        keep = size;
    }
    ENSURE_SPACE();
    while (size < 4) {
        if (!more)
            goto raw;
        REFILL();
        keep += size;
        size = keep;
    }
    if (data[0] != 0 || data[1] != 0 || data[2] != 1) {
    raw:
        rc = 1;
    } else
        rc = 0;
    d->raw = rc;
    d->partial = 0;
    if (d->raw) {
        *outSize = size;
        *output = data;
        *hasMore = more;
        return 0;
    }
    while (size >= 4 && !last) {
        byte *payload, *end, type;
        uint length;
    retry:
        payload = data + 4;
        type = data[3];
        end = nextCode(data, size);
        if (!end) {
            end = data + size;
            last = 1;
        }
        d->type = type;
        if (PICTURE(type))
            picture = 1;
        if (last == 1 && !picture && more == 1) {
            keep = end - data;
            memcpy(buffer, data, keep);
            REFILL();
            size += keep;
            last = 0;
            goto retry;
        }
        if (more && last == 1) {
            end = payload + savePrefix(d, end, end - payload);
            saved = 1;
        }
        if (PICTURE(type)) {
            length = end - payload;

            while (length && !payload[length - 1])
                length--;
            if (!d->error) {
                if (type == 12) {
                    d->fieldSize = length;
                    d->fieldOffset = used;
                    d->secondField = 1;
                    d->field = d->frame;
                }
                if (type == 13) {
                    d->frameSize = length;
                    d->frames++;
                }
                if (type == 11) {
                    if (length > 1) {
                        byte *p = payload + 1;
                        slice = payload[0] * 2 + (*p >> 7);
                        rc = fn_82C47D90(d, 1, &slice, length, d->secondField);
                        if (rc) {
                            if (rc == 1) {
                                if (used > d->capacity - 2)
                                    goto failed;
                                result = 1;
                                scratch[used++] = slice >> 1;
                                scratch[used++] = *p & 127;
                                length -= 2;
                                payload += 2;
                            } else if (rc == -1)
                                return 1;
                            else
                                goto failed;
                        }
                    } else if (more == 1) {
                        d->partial = 1;
                        if (length == 1) {
                            uint i;
                            if (d->pending > 2)
                                return 1;
                            for (i = d->pending; i; i--)
                                d->prefix[i] = d->prefix[i - 1];
                            d->prefix[0] = *payload;
                            d->pending++;
                            length = 0;
                        }
                    }
                }
            }
            if (used < d->capacity)
                memcpy(scratch + used, payload, length);
            used += length;
        } else {
            length = end - payload;
            switch (type) {
            case 10:
                d->finished = 1;
                break;
            case 14:
                fn_82C4E1D0(d->reader, payload, length, 0, d->mode == 7);
                if (d->error)
                    return 1;
                rc = fn_82C4D2F0(d);
                if (rc)
                    goto failed;
                break;
            case 15:
                fn_82C4E1D0(d->reader, payload, length, 0, d->mode == 7);
                rc = fn_82C52CF8(d, 1);
                if (rc) {
                    d->error = 1;
                    return rc;
                }
                break;
            case 27:
                USER_DATA(8);
                break;
            case 28:
                USER_DATA(7);
                break;
            case 29:
                USER_DATA(6);
                break;
            case 30:
                USER_DATA(5);
                break;
            case 31:
                USER_DATA(4);
                break;
            case 32:
            case 33:
            case 34:
            case 35:
            case 36:
            case 37:
            case 38:
            case 39:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
            case 45:
            case 46:
            case 47:
            case 48:
            case 49:
            case 50:
            case 51:
            case 52:
            case 53:
            case 54:
            case 55:
            case 56:
            case 57:
            case 58:
            case 59:
            case 60:
            case 61:
            case 62:
            case 63:
            case 64:
                break;
            default:
                result = 1;
                break;
            }
        }
        size -= end - data;
        data = end;
    }
    if (used >= d->capacity)
        return 1;
    if (more && !saved) {
        byte *end = scratch + used;
        used = savePrefix(d, end, used);
    }
    *output = scratch;
    *outSize = used;
    *hasMore = more;
    return result;
failed:
    return rc;
}
