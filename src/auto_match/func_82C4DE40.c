typedef struct Decoder_82C4DE40 {
    char pad0[0x5608];
    unsigned char *buffer;
} Decoder_82C4DE40;

typedef struct Stream_82C4DE40 {
    char pad0[0xc];
    unsigned char *start;
    unsigned char *end;
    char pad14[0x10];
    int zeros;
    Decoder_82C4DE40 *decoder;
} Stream_82C4DE40;

static __forceinline int CountZeros(const unsigned char *src, int len, int zeros)
{
    int count = 0;
    int i;

    for (i = 0; i < zeros + len; i++) {
        if (i < len && src[len - 1 - i] != 0) {
            break;
        }
        count = (count + 1) % 3;
    }
    return count;
}

void fn_82C4DE40(Stream_82C4DE40 *stream, unsigned char *src, int *size)
{
    int len = *size;
    unsigned char *dst = stream->decoder->buffer;
    unsigned short prev;
    int count = stream->zeros;
    unsigned short word;
    unsigned char *p;
    int i;
    int zeros = count;

    prev = 0xffff;
    if (zeros == 1) {
        prev = 0xff00;
    } else if (zeros == 2) {
        prev = 0;
    }
    i = 0;
    p = src;
    if (((unsigned int)src & 1) != 0 && len > 0) {
        if (prev != 0 || *src != 3) {
            *dst++ = *src;
        }
        prev = (prev << 8) | *src;
        i = 1;
        p = src + 1;
    }
    word = prev;
    for (; i < len - 1; i += 2) {
        word = *(unsigned short *)p;
        if ((word & prev) != 0) {
            dst[1] = (unsigned char)word;
            dst[0] = (unsigned char)(word >> 8);
            dst += 2;
        } else if (prev == 0 && (word & 0xff00) == 0x300) {
            *dst++ = (unsigned char)word;
        } else if ((prev & 0xff) == 0 && word == 3) {
            *dst++ = (unsigned char)(word >> 8);
        } else {
            dst[1] = (unsigned char)word;
            dst[0] = (unsigned char)(word >> 8);
            dst += 2;
        }
        prev = word;
        p += 2;
    }
    if (i == len - 1) {
        unsigned char b = *p;
        if (word == 0) {
            if (b != 3) {
                *dst++ = b;
            }
            count = 0;
            if (b == 0) {
                count = CountZeros(src, len, zeros);
            }
        } else {
            if ((word & 0xff) == 0) {
                *dst++ = b;
                count = b == 0 ? 2 : 0;
            } else {
                *dst++ = b;
                count = b == 0;
            }
        }
    } else if (i == len) {
        if (word == 0) {
            count = CountZeros(src, len, zeros);
        } else {
            count = (word & 0xff) == 0;
        }
    }
    len = dst - stream->decoder->buffer;
    stream->zeros = count;
    stream->start = stream->decoder->buffer;
    stream->end = stream->start + len - 1;
    *size = len;
}
