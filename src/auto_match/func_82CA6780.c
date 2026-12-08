typedef struct BitReader_82CA6780 {
    unsigned __int64 bits;
    int remaining;
} BitReader_82CA6780;

extern void fn_82C4E5E8(BitReader_82CA6780 *reader);

static __forceinline unsigned int ReadBits(BitReader_82CA6780 *reader, unsigned int count)
{
    unsigned int result = 0;
    int remaining = reader->remaining;
    unsigned int available = remaining + 16;
    if (available < count) {
        do {
            unsigned __int64 bits;
            unsigned int chunk;
            if (available == 0)
                break;
            bits = reader->bits;
            count -= available;
            chunk = (unsigned int)(bits >> (64 - available));
            remaining -= available;
            reader->remaining = remaining;
            result += chunk << count;
            reader->bits = bits << available;
            if (remaining < 0)
                fn_82C4E5E8(reader);
            remaining = reader->remaining;
            available = remaining + 16;
        } while (count > available);
    }
    {
        unsigned __int64 bits = reader->bits;
        unsigned int chunk = (unsigned int)(bits >> (64 - count));
        remaining -= count;
        reader->remaining = remaining;
        result += chunk;
        reader->bits = bits << count;
        if (remaining < 0)
            fn_82C4E5E8(reader);
    }
    return result;
}

typedef struct Decoder_82CA6780 {
    char pad00[0x54];
    BitReader_82CA6780 *reader;
    char pad58[0xa0];
    int group;
    int subGroup;
    char pad100[0xdc];
    int useBits;
    char pad1e0[0xde4];
    int mask;
    char padfc8[4];
    int alternate;
} Decoder_82CA6780;

typedef struct Output_82CA6780 {
    unsigned int flags;
    unsigned char index;
} Output_82CA6780;

extern unsigned char fn_82CA4F58(Decoder_82CA6780 *decoder, int mode);

int fn_82CA6780(Decoder_82CA6780 *decoder, Output_82CA6780 *output)
{
    if (decoder->mask != 0) {
        if (((output->flags >> 12) & decoder->mask & 15) != 0)
            output->index = decoder->alternate * 2 + 255;
        else
            output->index = decoder->group * 2 + decoder->subGroup + 255;
    } else if (decoder->useBits != 0) {
        if (ReadBits(decoder->reader, 1) != 0) {
            int index = decoder->alternate * 2 - 1;
            *(char *)&output->index = index;
        } else {
            int index = decoder->group * 2 + decoder->subGroup - 1;
            *(char *)&output->index = index;
        }
    } else {
        output->index = fn_82CA4F58(decoder, 0);
    }
    return output->index < 1 || output->index > 62;
}
