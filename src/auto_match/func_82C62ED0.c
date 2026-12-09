typedef struct Reader_82C62ED0 {
    unsigned __int64 cache;
    int available; /* 0x08 */
    int pad0C[2];
    int error; /* 0x14 */
} Reader_82C62ED0;

typedef struct MbEntry_82C62ED0 {
    unsigned int b0 : 1;
    unsigned int pad1 : 20;
    unsigned int b21 : 1;
    unsigned int b22 : 1;
    unsigned int b23 : 1;
    unsigned int pad24 : 8;
    unsigned char pad04[0x14];
} MbEntry_82C62ED0;

typedef struct Decoder_82C62ED0 {
    unsigned char pad0000[0x54];
    Reader_82C62ED0 *reader; /* 0x0054 */
    unsigned char pad0058[0x90 - 0x58];
    int f_90; /* 0x0090 */
    unsigned char pad0094[0x9c - 0x94];
    int f_9c; /* 0x009c */
    int f_a0; /* 0x00a0 */
    unsigned char pad00A4[0xf8 - 0xa4];
    int f_f8; /* 0x00f8 */
    int f_fc; /* 0x00fc */
    unsigned char pad0100[0x110 - 0x100];
    MbEntry_82C62ED0 *f_110; /* 0x0110 */
    unsigned char pad0114[0x120 - 0x114];
    int f_120; /* 0x0120 */
    unsigned char pad0124[0x160 - 0x124];
    int f_160; /* 0x0160 */
    unsigned char pad0164[0x18c - 0x164];
    int f_18c; /* 0x018c */
    int f_190; /* 0x0190 */
    int f_194; /* 0x0194 */
    int f_198; /* 0x0198 */
    unsigned char pad019C[0x770 - 0x19c];
    short *f_770; /* 0x0770 */
    short *f_774; /* 0x0774 */
    unsigned char pad0778[0x7f8 - 0x778];
    int f_7f8; /* 0x07f8 */
    unsigned char pad07FC[0x82c - 0x7fc];
    int f_82c; /* 0x082c */
    unsigned char pad0830[0xb0c - 0x830];
    unsigned char f_b0c[0x2c]; /* 0x0b0c */
    unsigned char f_b38[0x44]; /* 0x0b38 */
    void *f_b7c;               /* 0x0b7c */
    unsigned char pad0B80[0xb88 - 0xb80];
    void *f_b88; /* 0x0b88 */
    unsigned char pad0B8C[0xb94 - 0xb8c];
    unsigned int f_b94; /* 0x0b94 */
    unsigned int f_b98; /* 0x0b98 */
    unsigned int f_b9c; /* 0x0b9c */
    unsigned int f_ba0; /* 0x0ba0 */
    unsigned int f_ba4; /* 0x0ba4 */
    unsigned int f_ba8; /* 0x0ba8 */
    unsigned char pad0BAC[0xbbc - 0xbac];
    int f_bbc; /* 0x0bbc */
    int f_bc0; /* 0x0bc0 */
    unsigned char pad0BC4[0xd60 - 0xbc4];
    int f_d60; /* 0x0d60 */
    int f_d64; /* 0x0d64 */
    int pad0D68;
    int f_d6c; /* 0x0d6c */
    unsigned char pad0D70[0xd8c - 0xd70];
    int f_d8c; /* 0x0d8c */
    int f_d90; /* 0x0d90 */
    int pad0D94;
    int f_d98; /* 0x0d98 */
    int f_d9c; /* 0x0d9c */
    int f_da0; /* 0x0da0 */
    unsigned char pad0DA4[0xe84 - 0xda4];
    int f_e84; /* 0x0e84 */
    unsigned char pad0E88[0xf78 - 0xe88];
    int f_f78; /* 0x0f78 */
    unsigned char pad0F7C[0xf8c - 0xf7c];
    int f_f8c; /* 0x0f8c */
    unsigned char pad0F90[0xfa4 - 0xf90];
    int f_fa4; /* 0x0fa4 */
    int f_fa8; /* 0x0fa8 */
    unsigned char pad0FAC[0xfc8 - 0xfac];
    int f_fc8; /* 0x0fc8 */
    int pad0FCC;
    unsigned char f_fd0[0x500];  /* 0x0fd0 */
    unsigned char f_14d0[0x500]; /* 0x14d0 */
    void *f_19d0;                /* 0x19d0 */
    unsigned char pad19D4[0x19e0 - 0x19d4];
    unsigned char f_19e0[0x1000]; /* 0x19e0 */
    unsigned char f_29e0[0x1000]; /* 0x29e0 */
    void *f_39e0;                 /* 0x39e0 */
    unsigned char pad39E4[0x39f4 - 0x39e4];
    int f_39f4; /* 0x39f4 */
    int f_39f8; /* 0x39f8 */
    unsigned char pad39FC[0x3a08 - 0x39fc];
    int f_3a08; /* 0x3a08 */
    int f_3a0c; /* 0x3a0c */
    unsigned char pad3A10[0x3a24 - 0x3a10];
    int f_3a24; /* 0x3a24 */
    int f_3a28; /* 0x3a28 */
    unsigned char pad3A2C[0x3b98 - 0x3a2c];
    int f_3b98; /* 0x3b98 */
    int f_3b9c; /* 0x3b9c */
    int pad3BA0;
    void *f_3ba4; /* 0x3ba4 */
    unsigned char pad3BA8[0x3ca8 - 0x3ba8];
    int f_3ca8; /* 0x3ca8 */
    int pad3CAC;
    int f_3cb0; /* 0x3cb0 */
    unsigned char pad3CB4[0x5118 - 0x3cb4];
    int f_5118; /* 0x5118 */
    unsigned char pad511C[0x5440 - 0x511c];
    int f_5440; /* 0x5440 */
} Decoder_82C62ED0;

extern void fn_82C4E5E8(Reader_82C62ED0 *reader);
extern int fn_82C571A0(Decoder_82C62ED0 *decoder);
extern void fn_82923B38(void *ptr);
extern void fn_82C531B8(Decoder_82C62ED0 *decoder, int arg);
extern void fn_82CA8498(Decoder_82C62ED0 *decoder, int arg);
extern void fn_82CAAA10(Decoder_82C62ED0 *decoder);
extern void fn_82CBC3B8(Decoder_82C62ED0 *decoder);
extern int fn_82C58408(Decoder_82C62ED0 *decoder, int arg);
extern int fn_82C5FAB0(Decoder_82C62ED0 *decoder);
extern void fn_82C5D8F0(Decoder_82C62ED0 *decoder);
extern int fn_82C5F8E8(Decoder_82C62ED0 *decoder, int arg);
extern int fn_82C567D0(Decoder_82C62ED0 *decoder);
extern void fn_82C58FB8(Decoder_82C62ED0 *decoder, int arg);
extern void fn_82C9D918(Decoder_82C62ED0 *decoder);

extern const int lbl_820FC098[8];
extern const int lbl_820FC0B4[8];
extern const int lbl_820FC0D0[16];
extern const int lbl_820FC108[16];
extern const int lbl_820FC140[32];
extern const int lbl_820FC288[8];

static __forceinline unsigned int ReadBit1(Reader_82C62ED0 *reader)
{
    unsigned __int64 cache = reader->cache;
    int available = reader->available;
    unsigned int bit = (unsigned int)(cache >> 63);

    reader->cache = cache << 1;
    available--;
    reader->available = available;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return bit;
}

static __forceinline unsigned int ReadBits(Reader_82C62ED0 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->available;
    unsigned int take = available + 16;
    unsigned int tail;

    if (remaining > 32) {
        return 0;
    }
    if (remaining == 0) {
        return 0;
    }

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

    tail = (unsigned int)(reader->cache >> (64 - remaining));
    value += tail;
    available -= remaining;
    reader->available = available;
    reader->cache <<= remaining;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return value;
}

static __forceinline void SkipBits(Reader_82C62ED0 *reader, unsigned int remaining)
{
    int available = reader->available;
    unsigned int take = available + 16;

    while (remaining > take && take != 0) {
        remaining -= take;
        available -= take;
        reader->cache <<= take;
        reader->available = available;
        if (available < 0) {
            fn_82C4E5E8(reader);
        }
        available = reader->available;
        take = available + 16;
    }

    available -= remaining;
    reader->cache <<= remaining;
    reader->available = available;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
}

int fn_82C62ED0(Decoder_82C62ED0 *decoder)
{
    int isSkipped = 0;
    int rc;

    if (decoder->f_3cb0 == 0) {
        return fn_82C571A0(decoder);
    }

    decoder->f_d6c = 0;

    if (decoder->f_3cb0 == 6) {
        if (decoder->f_d9c != 0) {
            {
                int value = ReadBit1(decoder->reader);
                decoder->f_da0 = value;
            }
        }
        SkipBits(decoder->reader, 2);
        if (decoder->f_3cb0 == 6 && decoder->f_3a08 != 0) {
            {
                int value = ReadBits(decoder->reader, 1);
                decoder->f_3a0c = value;
            }
        }
    }

    if (decoder->f_3cb0 == 6) {
        decoder->f_3b9c = -1;
        if (ReadBits(decoder->reader, 1) == 1) {
            decoder->f_120 = 1;
        } else if (decoder->f_39f4 == 0) {
            if (decoder->f_3b98 == 0) {
                decoder->f_120 = 0;
            } else if (ReadBits(decoder->reader, 1) == 1) {
                decoder->f_120 = 0;
            } else if (ReadBits(decoder->reader, 1) == 1) {
                decoder->f_120 = 0;
                fn_82923B38(decoder->f_3ba4);
            } else {
                isSkipped = 1;
                decoder->f_120 = 1;
            }
        } else {
            if (decoder->f_3b98 == 0) {
                if (ReadBits(decoder->reader, 1) == 1) {
                    decoder->f_120 = 0;
                } else {
                    decoder->f_120 = 2;
                }
            } else {
                if (ReadBits(decoder->reader, 1) == 1) {
                    decoder->f_120 = 2;
                } else if (ReadBits(decoder->reader, 1) == 1) {
                    decoder->f_120 = 0;
                } else if (ReadBits(decoder->reader, 1) == 1) {
                    decoder->f_120 = 0;
                    fn_82923B38(decoder->f_3ba4);
                } else {
                    isSkipped = 1;
                    decoder->f_120 = 1;
                }
            }

            if (decoder->f_120 == 2) {
                int bfrac = ReadBits(decoder->reader, 3);
                if (bfrac == 7) {
                    int ext = ReadBits(decoder->reader, 4);
                    if (ext == 0xe) {
                        goto fail;
                    }
                    if (ext == 0xf) {
                        decoder->f_d6c = 1;
                    } else {
                        bfrac = (bfrac << 4) + ext;
                        decoder->f_d64 = lbl_820FC0D0[bfrac - 0x70];
                        decoder->f_d60 = lbl_820FC108[bfrac - 0x70];
                        decoder->f_39f8 = lbl_820FC288[decoder->f_d60 - 1];
                        if (decoder->f_39f4 == 0) {
                            decoder->f_39f4 = 1;
                        }
                    }
                } else {
                    decoder->f_d64 = lbl_820FC098[bfrac];
                    decoder->f_d60 = lbl_820FC0B4[bfrac];
                    decoder->f_39f8 = lbl_820FC288[decoder->f_d60 - 1];
                    if (decoder->f_39f4 == 0) {
                        decoder->f_39f4 = 1;
                    }
                }
            }
        }
    } else {
        {
            int value = ReadBits(decoder->reader, (decoder->f_3cb0 == 5) ? 1 : 2);
            decoder->f_120 = value;
        }
    }

    if (decoder->f_d6c != 0) {
        decoder->f_120 = 4;
    }

    if (decoder->f_120 != 0 && decoder->f_120 != 1 && decoder->f_120 != 2 && decoder->f_120 != 4) {
        goto fail;
    }

    if (decoder->f_3cb0 == 4 && decoder->f_120 != 0 && decoder->f_120 != 1) {
        goto fail;
    }

    if (decoder->f_3cb0 >= 5 && (decoder->f_120 == 0 || decoder->f_120 == 4)) {
        SkipBits(decoder->reader, 7);
        if (decoder->reader->error != 0) {
            goto fail;
        }
    }

    {
        int pqindex = ReadBits(decoder->reader, 5);
        if (decoder->reader->error != 0) {
            goto fail;
        }

        if (decoder->f_3cb0 >= 6) {
            decoder->f_fa8 = pqindex;
            if (pqindex <= 8) {
                {
                    int value = ReadBits(decoder->reader, 1);
                    decoder->f_fc = value;
                }
            } else {
                decoder->f_fc = 0;
            }
            if (decoder->f_d98 != 0) {
                {
                    int value = ReadBits(decoder->reader, 1);
                    decoder->f_d8c = value;
                }
            }
            if (decoder->f_d90 == 0) {
                if (decoder->f_fa8 <= 8) {
                    decoder->f_d8c = 1;
                    pqindex = decoder->f_fa8;
                } else {
                    decoder->f_d8c = 0;
                    pqindex = lbl_820FC140[decoder->f_fa8 - 1];
                }
            } else {
                pqindex = decoder->f_fa8;
            }
            decoder->f_f8 = pqindex;
            decoder->f_bbc = 0;
            if (decoder->f_bc0 != 0) {
                if (decoder->f_120 != 2 || decoder->f_d6c != 0) {
                    if (pqindex >= 9) {
                        decoder->f_bbc = 1;
                    } else if (decoder->f_5118 != 0 && (decoder->f_120 == 0 || decoder->f_120 == 4)) {
                        decoder->f_bbc = 7;
                    }
                }
            }
            if ((decoder->f_bbc & 1) != 0) {
                decoder->f_770[8] = 0;
                decoder->f_770[0] = 0;
                decoder->f_774[8] = 0;
                decoder->f_774[0] = 0;
            } else {
                decoder->f_770[8] = 0x80;
                decoder->f_770[0] = 0x80;
                decoder->f_774[8] = 0x80;
                decoder->f_774[0] = 0x80;
            }
            decoder->f_19d0 = (decoder->f_d8c != 0) ? decoder->f_fd0 : decoder->f_14d0;
            decoder->f_39e0 = (decoder->f_d8c != 0) ? decoder->f_19e0 : decoder->f_29e0;
        } else {
            decoder->f_19d0 = decoder->f_14d0;
            decoder->f_39e0 = decoder->f_29e0;
        }

        decoder->f_f8 = pqindex;
        if (pqindex <= 0) {
            goto fail;
        }
        if (pqindex > 31) {
            goto fail;
        }
    }

    if (decoder->f_fa8 <= 8 && decoder->f_3cb0 == 6) {
        decoder->f_b7c = decoder->f_b38;
        decoder->f_b88 = decoder->f_b0c;
    }

    if (isSkipped != 0 && decoder->f_3b98 != 0) {
        {
            int value = ReadBits(decoder->reader, 1);
            decoder->f_3b9c = value;
        }
    }

    if (decoder->f_5440 != 0) {
        {
            int value = ReadBits(decoder->reader, 1);
            decoder->f_198 = value;
        }
        if (decoder->f_198 != 0) {
            decoder->f_198 += (int)ReadBits(decoder->reader, 1);
        }
        if (decoder->f_198 == 2) {
            decoder->f_198 += (int)ReadBits(decoder->reader, 1);
        }
        fn_82C531B8(decoder, decoder->f_198);
    }

    if (decoder->f_120 != 2 && decoder->f_120 != 4 && decoder->f_3cb0 == 6 && decoder->f_3a24 != 0) {
        if (decoder->f_f8c != 0) {
            {
                int value = ReadBits(decoder->reader, 1);
                decoder->f_3a28 = value;
            }
        } else {
            {
                int value = ReadBits(decoder->reader, 2);
                decoder->f_3a28 = value;
            }
        }
    }

    if (decoder->f_3a28 != 0) {
        fn_82CA8498(decoder, decoder->f_3a28);
        fn_82CAAA10(decoder);
    }

    if (decoder->f_f8c != 0) {
        int bit = ReadBits(decoder->reader, 1);
        if (bit != 0) {
            fn_82CBC3B8(decoder);
            rc = fn_82C58408(decoder, 1);
            if (rc != 0) {
                return rc;
            }
            if (decoder->f_160 != 0) {
                int i;
                for (i = 0; i < decoder->f_90; i++) {
                    MbEntry_82C62ED0 *mb = i + decoder->f_110;
                    mb->b22 = mb->b0;
                    mb->b23 = 0;
                    mb->b21 = 0;
                }
            }
        } else {
            int i;
            for (i = 0; i < decoder->f_90; i++) {
                MbEntry_82C62ED0 *mb = i + decoder->f_110;
                mb->b22 = 0;
                mb->b23 = 0;
                mb->b21 = 0;
            }
        }
    }

    if (decoder->f_120 == 0 || decoder->f_120 == 4) {
        if (decoder->f_3cb0 < 5) {
            {
                int value = ReadBits(decoder->reader, 5);
                decoder->f_3ca8 = value;
            }
        }
        rc = fn_82C5F8E8(decoder, decoder->f_3ca8);
        if (rc != 0) {
            return rc;
        }
        if (decoder->f_3cb0 >= 4) {
            rc = fn_82C567D0(decoder);
            if (decoder->reader->error != 0 || rc != 0) {
                return rc;
            }
            if (decoder->f_3cb0 >= 5) {
                decoder->f_194 = 0;
            } else {
                decoder->f_190 = (decoder->f_e84 > 50);
                decoder->f_194 = (decoder->f_e84 <= 128 && decoder->f_a0 * decoder->f_9c < 0x12c00) ? 1 : 0;
            }
        }
        if (decoder->f_fa4 == 0 && decoder->f_3cb0 >= 3) {
            if (decoder->f_190 != 0) {
                {
                    int value = ReadBits(decoder->reader, 1);
                    decoder->f_18c = value;
                }
            }
            if (decoder->f_18c == 0) {
                {
                    int value = ReadBits(decoder->reader, 1);
                    decoder->f_b94 = value;
                }
                if (decoder->f_b94 != 0) {
                    decoder->f_b94 += ReadBits(decoder->reader, 1);
                }
                {
                    int value = ReadBits(decoder->reader, 1);
                    decoder->f_ba0 = value;
                }
                if (decoder->f_ba0 != 0) {
                    decoder->f_ba0 += ReadBits(decoder->reader, 1);
                }
                decoder->f_ba8 = decoder->f_ba0;
                decoder->f_ba4 = decoder->f_ba0;
            }
            {
                int value = ReadBits(decoder->reader, 1);
                decoder->f_82c = value;
            }
        }
        if ((decoder->f_5118 != 0 || decoder->f_f8c != 0) && decoder->f_fc8 != 0) {
            fn_82C58FB8(decoder, 0);
        } else {
            fn_82C9D918(decoder);
        }
        decoder->f_f78 = 1;
    } else {
        if (decoder->f_3cb0 == 6) {
            rc = fn_82C5FAB0(decoder);
            if (rc != 0) {
                return rc;
            }
        } else {
            fn_82C5D8F0(decoder);
        }
        if (decoder->f_3cb0 >= 3) {
            if (decoder->f_190 != 0) {
                {
                    int value = ReadBits(decoder->reader, 1);
                    decoder->f_18c = value;
                }
            }
            if (decoder->f_18c == 0) {
                {
                    int value = ReadBits(decoder->reader, 1);
                    decoder->f_b94 = value;
                }
                if (decoder->f_b94 != 0) {
                    decoder->f_b94 += ReadBits(decoder->reader, 1);
                }
            }
            decoder->f_b9c = decoder->f_b94;
            decoder->f_b98 = decoder->f_b94;
            decoder->f_ba8 = decoder->f_b94;
            decoder->f_ba4 = decoder->f_b94;
            decoder->f_ba0 = decoder->f_b94;
            {
                int value = ReadBits(decoder->reader, 1);
                decoder->f_82c = value;
            }
            if (decoder->f_3cb0 < 6) {
                {
                    int value = ReadBits(decoder->reader, 1);
                    decoder->f_7f8 = value;
                }
            }
        }
        if (decoder->f_120 == 1) {
            decoder->f_f78 ^= 1;
        }
    }

    if (decoder->reader->error != 0) {
        goto fail;
    }
    return 0;

fail:
    return 1;
}
