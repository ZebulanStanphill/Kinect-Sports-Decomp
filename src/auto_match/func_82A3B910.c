#include "xdk/vectorintrinsics.h"

__vector4 __vcmpequbR(__vector4 a, __vector4 b, unsigned int *cr);

typedef struct Decoder_82A3B910 {
    char pad0[0x2ebc];
    unsigned int fileSize;
    unsigned int position;
} Decoder_82A3B910;

extern __vector4 lbl_82089500;
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern void *memset(void *dst, int value, unsigned int size);

void fn_82A3B910(Decoder_82A3B910 *d, unsigned char *data, int length)
{
    unsigned char saved[6];
    unsigned char *end;
    unsigned char *tail;
    unsigned int limit;
    unsigned int pos;
    unsigned int value;
    unsigned int rel;

    if (length <= 6) {
        d->position += length;
        return;
    }
    tail = data + length - 6;
    memcpy(saved, tail, 6);
    memset(tail, 0xe8, 6);
    end = data + length;
    limit = d->position + length - 10;
    for (;;) {
        unsigned int n = 0;
        unsigned char *aligned = (unsigned char *)(((unsigned int)data + 15) & ~15);
        unsigned char *p = data;

        while (p < aligned && *p != 0xe8) {
            p++;
            n++;
        }
        if (p == aligned) {
            __vector4 marker = lbl_82089500;
            unsigned int cr;
            for (;;) {
                __vcmpequbR(*(__vector4 *)p, marker, &cr);
                if ((cr & 0x20) == 0) {
                    break;
                }
                p += 16;
                n += 16;
            }
        }
        while (*p != 0xe8) {
            p++;
            n++;
        }
        p++;
        pos = d->position + n;
        d->position = pos;
        if (pos >= limit) {
            break;
        }
        value = (((((p[3] << 8) | p[2]) << 8) | p[1]) << 8) | p[0];
        if (value < d->fileSize) {
            rel = value - pos;
            p[0] = (unsigned char)rel;
            p[1] = (unsigned char)(rel >> 8);
            p[2] = (unsigned char)(rel >> 16);
            p[3] = (unsigned char)(rel >> 24);
        } else if (-value <= pos) {
            rel = value + d->fileSize;
            p[0] = (unsigned char)rel;
            p[1] = (unsigned char)(rel >> 8);
            p[2] = (unsigned char)(rel >> 16);
            p[3] = (unsigned char)(rel >> 24);
        }
        pos += 5;
        data = p + 4;
        d->position = pos;
    }
    d->position = limit + 10;
    memcpy(end - 6, saved, 6);
}
