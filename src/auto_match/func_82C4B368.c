typedef struct Reader_82C4B368 {
    unsigned __int64 cache;
    int available; /* 0x08 */
    int pad0C[2];
    int error; /* 0x14 */
} Reader_82C4B368;

typedef struct Display_82C4B368 {
    unsigned char pad000[0x1b4];
    int f_1b4; /* 0x1b4 */
    unsigned char pad1B8[0x280 - 0x1b8];
    unsigned char flags; /* 0x280 */
} Display_82C4B368;

typedef struct Decoder_82C4B368 {
    unsigned char pad0000[0x54];
    Reader_82C4B368 *reader; /* 0x0054 */
    unsigned char pad0058[0x9c - 0x58];
    int f_9c; /* 0x009c */
    int f_a0; /* 0x00a0 */
    unsigned char pad00A4[0x120 - 0xa4];
    int f_120; /* 0x0120 */
    unsigned char pad0124[0x1b8 - 0x124];
    int f_1b8; /* 0x01b8 */
    unsigned char pad01BC[0x704 - 0x1bc];
    int f_704; /* 0x0704 */
    unsigned char pad0708[0xbc0 - 0x708];
    int f_bc0; /* 0x0bc0 */
    unsigned char pad0BC4[0xd8c - 0xbc4];
    int f_d8c; /* 0x0d8c */
    int f_d90; /* 0x0d90 */
    int f_d94; /* 0x0d94 */
    int f_d98; /* 0x0d98 */
    unsigned char pad0D9C[0xf6c - 0xd9c];
    int f_f6c; /* 0x0f6c */
    unsigned char pad0F70[0xfc8 - 0xf70];
    int f_fc8; /* 0x0fc8 */
    unsigned char pad0FCC[0x39f4 - 0xfcc];
    int f_39f4; /* 0x39f4 */
    int f_39f8; /* 0x39f8 */
    unsigned char pad39FC[0x5440 - 0x39fc];
    int f_5440; /* 0x5440 */
    unsigned char pad5444[0x549c - 0x5444];
    int f_549c; /* 0x549c */
    unsigned char pad54A0[0x5594 - 0x54a0];
    int f_5594; /* 0x5594 */
    int f_5598; /* 0x5598 */
    int f_559c; /* 0x559c */
    int f_55a0; /* 0x55a0 */
    int f_55a4; /* 0x55a4 */
    int f_55a8; /* 0x55a8 */
    unsigned char pad55AC[0x5618 - 0x55ac];
    int f_5618; /* 0x5618 */
    unsigned char pad561C[0x5628 - 0x561c];
    int f_5628; /* 0x5628 */
    int f_562c; /* 0x562c */
    int pad5630;
    int f_5634; /* 0x5634 */
    int f_5638; /* 0x5638 */
    int f_563c; /* 0x563c */
    int f_5640; /* 0x5640 */
    unsigned char pad5644[0x56d4 - 0x5644];
    int f_56d4; /* 0x56d4 */
    unsigned char pad56D8[0x6070 - 0x56d8];
    Display_82C4B368 *display; /* 0x6070 */
} Decoder_82C4B368;

extern void fn_82C4E5E8(Reader_82C4B368 *reader);
extern void fn_82C531B8(Decoder_82C4B368 *decoder, int arg);
extern void fn_82C48E60(void *dst, Decoder_82C4B368 *decoder, unsigned char *hrd);
extern int fn_82C49288(Decoder_82C4B368 *decoder, unsigned char *hrd);
extern const int lbl_820FC288[8];

static __forceinline unsigned int ReadBits(Reader_82C4B368 *reader, unsigned int remaining)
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
        if (available < 0) {
            fn_82C4E5E8(reader);
        }
        available = reader->available;
        take = available + 16;
    }

    value += (unsigned int)(reader->cache >> (64 - remaining));
    available -= remaining;
    reader->available = available;
    reader->cache <<= remaining;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return value;
}

int fn_82C4B368(Decoder_82C4B368 *decoder, int *outWidth, int *outHeight)
{
    unsigned char hrdFullness[32] = {0};
    int rc;

    decoder->f_5634 = ReadBits(decoder->reader, 1);
    decoder->f_5638 = ReadBits(decoder->reader, 1);
    decoder->f_563c = ReadBits(decoder->reader, 1);
    decoder->f_5640 = ReadBits(decoder->reader, 1);
    decoder->f_f6c = ReadBits(decoder->reader, 1);
    decoder->f_704 = ReadBits(decoder->reader, 1);
    decoder->f_5440 = ReadBits(decoder->reader, 1);
    decoder->f_fc8 = ReadBits(decoder->reader, 2);
    decoder->f_1b8 = ReadBits(decoder->reader, 1);
    decoder->f_bc0 = ReadBits(decoder->reader, 1);
    decoder->f_d94 = ReadBits(decoder->reader, 1);
    if (decoder->f_d94 != 0) {
        decoder->f_d8c = ReadBits(decoder->reader, 1);
        decoder->f_56d4 = decoder->f_d8c + 2;
    } else {
        decoder->f_d98 = ReadBits(decoder->reader, 1);
        decoder->f_56d4 = decoder->f_d98;
    }

    if (decoder->f_5594 != 0) {
        int i;
        for (i = 0; i < (decoder->f_5598 < 32 ? decoder->f_5598 : 32); i++) {
            hrdFullness[i] = (unsigned char)ReadBits(decoder->reader, 8);
        }
    }

    if (ReadBits(decoder->reader, 1) != 0) {
        int codedWidth = (ReadBits(decoder->reader, 12) + 1) << 1;
        int codedHeight = (ReadBits(decoder->reader, 12) + 1) << 1;
        if (outWidth != 0 && outHeight != 0) {
            *outWidth = codedWidth;
            *outHeight = codedHeight;
        }
        if (codedWidth > decoder->f_5628 || codedHeight > decoder->f_562c) {
            return 1;
        }
        decoder->f_9c = codedWidth;
        decoder->f_a0 = codedHeight;
    } else {
        decoder->f_9c = decoder->f_5628;
        decoder->f_a0 = decoder->f_562c;
    }

    if (decoder->f_5440 != 0) {
        decoder->f_549c = ReadBits(decoder->reader, 1);
    }

    decoder->f_559c = ReadBits(decoder->reader, 1);
    if (decoder->f_559c != 0) {
        decoder->f_55a4 = ReadBits(decoder->reader, 3) + 1;
    } else {
        decoder->f_55a4 = 0;
    }

    decoder->f_55a0 = ReadBits(decoder->reader, 1);
    if (decoder->f_55a0 != 0) {
        decoder->f_55a8 = ReadBits(decoder->reader, 3) + 1;
    } else {
        decoder->f_55a8 = 0;
    }

    if (decoder->reader->error != 0) {
        return 1;
    }

    decoder->f_39f8 = lbl_820FC288[decoder->f_39f4];
    decoder->f_d90 = (decoder->f_d94 != 0 || decoder->f_d98 != 0) ? 1 : 0;
    decoder->f_120 = 0;
    fn_82C531B8(decoder, 0);

    {
        Display_82C4B368 *disp = decoder->display;
        fn_82C48E60(&disp->f_1b4, decoder, hrdFullness);
        disp->flags |= 0x20;
    }

    rc = fn_82C49288(decoder, hrdFullness);
    if (rc != -7) {
        if (rc == 0) {
            decoder->f_5618 = 0;
        }
        return rc;
    }
    decoder->f_5618 = 1;
    return 0;
}
