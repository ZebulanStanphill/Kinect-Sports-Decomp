typedef struct Reader_82C87D70 {
    unsigned __int64 cache;
    int available;
} Reader_82C87D70;

typedef struct Decoder_82C87D70 {
    unsigned char pad00[0x54];
    Reader_82C87D70 *reader; /* 0x54 */
    unsigned char pad58[0x54b8];
    int settingA; /* 0x5510 */
    int settingB; /* 0x5514 */
} Decoder_82C87D70;

extern void fn_82C4E5E8(Reader_82C87D70 *reader);
extern const int lbl_820FD798[12];
extern const int lbl_820FD7C8[16];

static __forceinline int ReadBits(Reader_82C87D70 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->available;
    unsigned int take = available + 16;

    while (remaining > take && take != 0) {
        unsigned int part = (unsigned int)(reader->cache >> (64 - take));
        remaining -= take;
        available -= take;
        reader->available = available;
        value += part << remaining;
        reader->cache <<= take;
        if (available < 0)
            fn_82C4E5E8(reader);
        available = reader->available;
        take = available + 16;
    }

    value += (unsigned int)(reader->cache >> (64 - remaining));
    available -= remaining;
    reader->available = available;
    reader->cache <<= remaining;
    if (available < 0)
        fn_82C4E5E8(reader);
    return value;
}

unsigned char fn_82C87D70(Decoder_82C87D70 *decoder, int update)
{
    unsigned char changed = 0;
    int index = ReadBits(decoder->reader, 3);

    if (update != 0) {
        decoder->settingA = lbl_820FD798[4 + index];
        decoder->settingB = lbl_820FD7C8[index];
        return changed;
    }
    if (decoder->settingA != lbl_820FD798[4 + index])
        changed = 1;
    if (decoder->settingB != lbl_820FD7C8[index])
        return 1;
    return changed;
}
