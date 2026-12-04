typedef struct Decoder_82A3AB68 {
    char pad0[0x86c];
    unsigned int fileSize;
    char pad870[0x11c];
    unsigned int position;
} Decoder_82A3AB68;

typedef struct Bytes6_82A3AB68 {
    unsigned char b[6];
} Bytes6_82A3AB68;

extern void *memset(void *dst, int value, unsigned int size);

void fn_82A3AB68(Decoder_82A3AB68 *d, unsigned char *data, int length)
{
    Bytes6_82A3AB68 saved;
    unsigned char *end;
    unsigned char *tail;
    unsigned int limit;
    int value;
    int target;

    if (length <= 6) {
        d->position += length;
        return;
    }
    tail = data + length - 6;
    saved = *(Bytes6_82A3AB68 *)tail;
    memset(tail, 0xe8, 6);
    end = data + length;
    limit = d->position + length - 10;
    for (;;) {
        while (*data != 0xe8) {
            d->position++;
            data++;
        }
        data++;
        if (d->position >= limit) {
            break;
        }
        value = data[0] | (data[1] << 8) | (data[2] << 16) | (data[3] << 24);
        target = d->position + value;
        if (target >= 0 && (unsigned int)target < d->position + d->fileSize) {
            if ((unsigned int)target >= d->fileSize) {
                target = value - d->fileSize;
            }
            data[0] = (unsigned char)target;
            data[1] = (unsigned char)((unsigned int)target >> 8);
            data[2] = (unsigned char)((unsigned int)target >> 16);
            data[3] = (unsigned char)((unsigned int)target >> 24);
        }
        d->position += 5;
        data += 4;
    }
    *(Bytes6_82A3AB68 *)(end - 6) = saved;
    d->position = limit + 10;
}
