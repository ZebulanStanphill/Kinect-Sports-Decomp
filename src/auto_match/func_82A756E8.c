typedef unsigned char (*ByteFilter_82A756E8)(unsigned char value);

typedef struct BitReader_82A756E8 {
    char pad00[0x1c];
    const unsigned char *input;
    unsigned int remaining;
    unsigned int bits;
    unsigned int bitCount;
    unsigned int tail;
    unsigned int tailBits;
    char pad34[0x20];
    ByteFilter_82A756E8 filter;
} BitReader_82A756E8;

typedef struct Hdr_82A756E8 {
    char pad00[0x10];
    int f10;
    int f14;
    int f18;
    char pad1c[0x34 - 0x1c];
    int f34;
    char pad38[4];
    int f3c;
    char pad40[0xca - 0x40];
    short sca;
    char padcc[0xf8 - 0xcc];
    int ff8;
} Hdr_82A756E8;

typedef struct Sub_82A756E8 {
    char pad00[0x18];
    const unsigned short *huffTab;
    const unsigned short *runTab;
    const unsigned short *levelTab;
    int f24;
} Sub_82A756E8;

typedef struct Ctx_82A756E8 {
    Hdr_82A756E8 *hdr;
    char pad04[0x38 - 4];
    int state;
    char pad3c[0xe0 - 0x3c];
    BitReader_82A756E8 stream;
    short s138;
    short s13a;
} Ctx_82A756E8;

extern unsigned char fn_82BA02A8(unsigned char value);
extern int fn_82A6CF00(BitReader_82A756E8 *reader, int flags, unsigned int limit);
extern int fn_82A6D090(BitReader_82A756E8 *reader, int count, int *out);
extern int fn_82A6D200(BitReader_82A756E8 *reader, int count);
extern void fn_82A72B38(Ctx_82A756E8 *p, Sub_82A756E8 *q, unsigned short flag);
extern int fn_82A74640(int *out, int a, BitReader_82A756E8 *reader);
extern int fn_82A75410(BitReader_82A756E8 *reader, int count, int *out);

int fn_82A756E8(Ctx_82A756E8 *p, Sub_82A756E8 *q)
{
    const unsigned short *table = q->huffTab;
    BitReader_82A756E8 *stream = &p->stream;
    unsigned int bits = stream->bits;
    unsigned int bitCount = stream->bitCount;
    unsigned int count = 23;
    unsigned int remaining = stream->remaining;
    int hr = 0;
    const unsigned char *input = stream->input;
    unsigned int tailBits = stream->tailBits;
    unsigned int tail = stream->tail;
    int val;
    unsigned int peek;
    unsigned int cur;
    unsigned int entry;
    Hdr_82A756E8 *h = p->hdr;
    unsigned int len;
    unsigned int sym;
    unsigned int nextBits;
    int cnt;

    switch (p->state) {
    case 4:
        hr = fn_82A6D090(stream, 1, &val);
        if (hr < 0) {
            goto exit;
        }
        fn_82A72B38(p, q, (unsigned short)val);
        p->state = 0;
        count = 23;
        bits = stream->bits;
        bitCount = stream->bitCount;
        remaining = stream->remaining;
        input = stream->input;
        tailBits = stream->tailBits;
        tail = stream->tail;
    case 0:
        if (bitCount < 23) {
            if (tailBits != 0) {
                unsigned int take = 32 - bitCount;
                if (take >= tailBits) {
                    take = tailBits;
                }
                tailBits -= take;
                bits = (bits << take) | (tail >> tailBits);
                tail &= (1 << tailBits) - 1;
                bitCount += take;
            }
            if (stream->filter == fn_82BA02A8) {
                while (bitCount <= 24 && remaining != 0) {
                    bits = (bits << 8) | *input;
                    bitCount += 8;
                    input++;
                    remaining--;
                }
            } else {
                while (bitCount <= 24 && remaining != 0) {
                    bits = (bits << 8) | stream->filter(*input);
                    bitCount += 8;
                    input++;
                    remaining--;
                }
            }
            if (bitCount < 23) {
                stream->bits = bits;
                stream->bitCount = bitCount;
                stream->remaining = remaining;
                stream->input = input;
                stream->tailBits = tailBits;
                stream->tail = tail;
                hr = fn_82A6CF00(stream, 1, 23);
                if (hr < 0) {
                    goto exit;
                }
                bitCount = stream->bitCount;
                bits = stream->bits;
                remaining = stream->remaining;
                input = stream->input;
                tailBits = stream->tailBits;
                tail = stream->tail;
                if (bitCount < 23) {
                    count = bitCount;
                }
            }
        }
        peek = (bits >> (short)(bitCount - count)) << (32 - count);
        cur = peek;
        table += cur >> 30;
        entry = *table;
        if ((entry & 0x8000) == 0) {
            table += entry;
            cur <<= 2;
            table += cur >> 30;
            entry = *table;
            if ((entry & 0x8000) == 0) {
                table += entry;
                cur <<= 2;
                table += cur >> 30;
                entry = *table;
                if ((entry & 0x8000) == 0) {
                    table += entry;
                    cur <<= 2;
                    table += cur >> 30;
                    entry = *table;
                    if ((entry & 0x8000) == 0) {
                        table += entry;
                        cur <<= 2;
                        table += cur >> 30;
                        entry = *table;
                        if ((entry & 0x8000) == 0) {
                            table += entry;
                            cur <<= 2;
                            table += cur >> 30;
                            entry = *table;
                            if ((entry & 0x8000) == 0) {
                                table += entry;
                                cur <<= 2;
                                table += cur >> 30;
                                entry = *table;
                                if ((entry & 0x8000) == 0) {
                                    table += entry;
                                    cur <<= 2;
                                    table += cur >> 30;
                                    entry = *table;
                                    if ((entry & 0x8000) == 0) {
                                        table += entry;
                                        cur <<= 2;
                                        table += cur >> 31;
                                        entry = *table;
                                        if ((entry & 0x8000) == 0) {
                                            table += entry;
                                            cur <<= 1;
                                            table += cur >> 31;
                                            entry = *table;
                                            if ((entry & 0x8000) == 0) {
                                                table += entry;
                                                cur <<= 1;
                                                table += cur >> 31;
                                                entry = *table;
                                                if ((entry & 0x8000) == 0) {
                                                    table += entry;
                                                    cur <<= 1;
                                                    table += cur >> 31;
                                                    entry = *table;
                                                    if ((entry & 0x8000) == 0) {
                                                        table += entry;
                                                        cur <<= 1;
                                                        table += cur >> 31;
                                                        entry = *table;
                                                        if ((entry & 0x8000) == 0) {
                                                            table += entry;
                                                            cur <<= 1;
                                                            table += cur >> 31;
                                                            entry = *table;
                                                            if ((entry & 0x8000) == 0) {
                                                                table += entry;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        len = (entry >> 10) & 0x1f;
        sym = entry & 0x3ff;
        val = len;
        if (sym >= 0x3fc) {
            sym = table[(sym & 3) + 1];
        }
        nextBits = peek << len;
        stream->bits = bits;
        stream->bitCount = bitCount;
        stream->remaining = remaining;
        stream->input = input;
        stream->tailBits = tailBits;
        stream->tail = tail;
        if (bitCount < len) {
            hr = fn_82A6D200(stream, len);
            if (hr < 0) {
                goto exit;
            }
            bitCount = stream->bitCount;
        } else {
            bitCount -= len;
        }
        stream->bitCount = bitCount;
        if (sym == 0) {
            if (h->f3c <= 2) {
                p->state = 5;
            } else {
                p->state = 5;
                h->f18 = 0;
            }
        } else if (sym == 1) {
            h->f14 = 0;
            h->f10 = (short)(q->f24 - h->sca - 1);
            goto exit;
        } else {
            unsigned short run;
            if (bitCount < 1) {
                hr = fn_82A6D200(stream, 1);
                if (hr < 0) {
                    goto exit;
                }
                bitCount = stream->bitCount;
            } else {
                bitCount -= 1;
            }
            stream->bitCount = bitCount;
            run = q->runTab[sym - 2];
            h->f10 = run ? run : 0;
            h->f14 = q->levelTab[sym - 2];
            h->f18 = (nextBits >> 31) - 1;
            goto exit;
        }
    case 5:
        if (h->f3c <= 2) {
            hr = fn_82A6D090(stream, (unsigned short)h->f34, &val);
            if (hr < 0) {
                goto exit;
            }
            h->f14 = val;
            p->state = 6;
        } else {
            if (h->f18 == 0) {
                cnt = 0;
                hr = fn_82A75410(stream, 4, &val);
                if (hr < 0) {
                    goto exit;
                }
                h->f14 = 0;
                h->f18 = 4;
                if (val & 0x80000000U) {
                    h->f14 = 16;
                    cnt = 1;
                    h->f18 = 8;
                    while (val & (0x80000000U >> cnt)) {
                        h->f14 += 1 << h->f18;
                        h->f18 += 8;
                        cnt++;
                    }
                }
                hr = fn_82A6D200(stream, cnt + 1);
                if (hr < 0) {
                    goto exit;
                }
            }
            hr = fn_82A6D090(stream, h->f18 + 1, &val);
            if (hr < 0) {
                goto exit;
            }
            h->f14 += ((unsigned int)val >> 1) + 1;
            h->f18 = (val & 1) - 1;
            p->state = 6;
        }
    case 6:
        if (h->f3c <= 2) {
            unsigned int mask;
            hr = fn_82A6D090(stream, (unsigned short)(h->ff8 + 1), &val);
            if (hr < 0) {
                goto exit;
            }
            mask = 0xffffffffU >> (32 - (unsigned short)(p->hdr->ff8 + 1));
            h->f18 = (val & 1) - 1;
            h->f10 = ((short)(val & mask) >> 1) & 0x7fffffff;
            p->state = 0;
        } else {
            hr = fn_82A74640(&val, p->s138, stream);
            if (hr >= 0) {
                short run = (short)val;
                h->f10 = run;
                if (run == 0) {
                    h->f14 += p->s13a;
                }
                p->state = 0;
            }
        }
        break;
    }
exit:
    return hr;
}
