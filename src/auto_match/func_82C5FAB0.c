typedef struct Reader_82C5FAB0 {
    unsigned __int64 cache;
    int available;
} Reader_82C5FAB0;

typedef struct MB_82C5FAB0 {
    unsigned int b0 : 1;
    unsigned int pad_b1 : 13;
    unsigned int b14 : 1;
    unsigned int pad_b15 : 6;
    unsigned int mvMode : 3;
    unsigned int b24 : 3;
    unsigned int pad_b27 : 5;
    unsigned char pad04[0x14];
} MB_82C5FAB0;

typedef struct Decoder_82C5FAB0 {
    unsigned char pad0000[0x54];
    Reader_82C5FAB0 *reader; /* 0x0054 */
    unsigned char pad0058[0x90 - 0x58];
    int mbCount; /* 0x0090 */
    unsigned char pad0094[0xf8 - 0x94];
    int quant; /* 0x00f8 */
    unsigned char pad00FC[0x110 - 0xfc];
    MB_82C5FAB0 *mbs; /* 0x0110 */
    unsigned char pad0114[0x120 - 0x114];
    int codingType; /* 0x0120 */
    unsigned char pad0124[0x14c - 0x124];
    int f_14c; /* 0x014c */
    int pad0150;
    int f_154; /* 0x0154 */
    unsigned char pad0158[0x160 - 0x158];
    int f_160; /* 0x0160 */
    unsigned char pad0164[0x1b8 - 0x164];
    int f_1b8; /* 0x01b8 */
    unsigned char pad01BC[0x1c4 - 0x1bc];
    int f_1c4; /* 0x01c4 */
    unsigned char pad01C8[0x860 - 0x1c8];
    void *f_860; /* 0x0860 */
    unsigned char pad0864[0x94c - 0x864];
    void *f_94c;        /* 0x094c */
    void *cbpTables[4]; /* 0x0950 */
    void *mvTables[4];  /* 0x0960 */
    unsigned char pad0970[0xf7c - 0x970];
    int f_f7c; /* 0x0f7c */
    unsigned char pad0F80[0xf8c - 0xf80];
    int f_f8c; /* 0x0f8c */
    unsigned char pad0F90[0xfb0 - 0xf90];
    int f_fb0; /* 0x0fb0 */
    int f_fb4; /* 0x0fb4 */
    int pad0FB8;
    int f_fbc; /* 0x0fbc */
    int f_fc0; /* 0x0fc0 */
    int pad0FC4;
    int f_fc8; /* 0x0fc8 */
    unsigned char pad0FCC[0x3a04 - 0xfcc];
    int f_3a04; /* 0x3a04 */
    unsigned char pad3A08[0x3a14 - 0x3a08];
    int f_3a14; /* 0x3a14 */
    unsigned char pad3A18[0x50cc - 0x3a18];
    int f_50cc; /* 0x50cc */
    unsigned char pad50D0[0x50f8 - 0x50d0];
    int f_50f8; /* 0x50f8 */
    int f_50fc; /* 0x50fc */
    int f_5100; /* 0x5100 */
    int f_5104; /* 0x5104 */
    int f_5108; /* 0x5108 */
    int f_510c; /* 0x510c */
    unsigned char pad5110[0x5710 - 0x5110];
    int f_5710; /* 0x5710 */
} Decoder_82C5FAB0;

extern void fn_82C4E5E8(Reader_82C5FAB0 *reader);
extern int fn_82C58408(Decoder_82C5FAB0 *decoder, int plane);
extern int fn_82C7F300(Decoder_82C5FAB0 *decoder, int plane);
extern void fn_82C58FB8(Decoder_82C5FAB0 *decoder, int flag);
extern const int lbl_820FC278[4];

static __forceinline unsigned int ReadBit(Reader_82C5FAB0 *reader)
{
    unsigned __int64 cache = reader->cache;
    int available = reader->available - 1;
    unsigned int bit = (unsigned int)(cache >> 63);
    reader->cache = cache << 1;
    reader->available = available;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return bit;
}

static __forceinline unsigned int ReadBits(Reader_82C5FAB0 *reader, unsigned int remaining)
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

int fn_82C5FAB0(Decoder_82C5FAB0 *decoder)
{
    int intCompDone = 0;
    int rc;
    MB_82C5FAB0 *mbs;
    int i;

    decoder->f_fb4 = 0;
    decoder->f_50fc = 0;
    decoder->f_50f8 = 0;

    if (decoder->codingType == 2 && decoder->f_50cc == 0) {
        if (decoder->f_f8c != 0) {
            decoder->f_fb0 = 1;
        } else {
            decoder->f_fb0 = ReadBit(decoder->reader) != 0 ? 1 : 3;
        }
    } else {
        if (decoder->f_f8c != 0) {
            decoder->f_fb0 = 1;
            if (ReadBit(decoder->reader) != 0) {
                decoder->f_fb4 = 1;
            }
        } else {
            for (;;) {
                if (decoder->quant > 12) {
                    if (ReadBit(decoder->reader) != 0) {
                        decoder->f_fb0 = 3;
                        break;
                    } else if (ReadBit(decoder->reader) != 0) {
                        decoder->f_fb0 = 1;
                        break;
                    } else if (ReadBit(decoder->reader) != 0) {
                        decoder->f_fb0 = 2;
                        break;
                    } else if ((decoder->codingType == 2 && decoder->f_50cc == 0) || intCompDone != 0 ||
                               ReadBit(decoder->reader) == 0) {
                        decoder->f_fb0 = 0;
                        break;
                    }
                    intCompDone = 1;
                    decoder->f_fb4 = 1;
                } else {
                    if (ReadBit(decoder->reader) != 0) {
                        decoder->f_fb0 = 1;
                        break;
                    } else if (ReadBit(decoder->reader) != 0) {
                        decoder->f_fb0 = 0;
                        break;
                    } else if (ReadBit(decoder->reader) != 0) {
                        decoder->f_fb0 = 2;
                        break;
                    } else if ((decoder->codingType == 2 && decoder->f_50cc == 0) || intCompDone != 0 ||
                               ReadBit(decoder->reader) == 0) {
                        decoder->f_fb0 = 3;
                        break;
                    }
                    intCompDone = 1;
                    decoder->f_fb4 = 1;
                }
            }
        }
        if (decoder->f_f7c == 0 && decoder->f_fb4 != 0) {
            goto fail;
        }
    }

    if (decoder->f_fb4 != 0) {
        if (decoder->f_50cc != 0) {
            if (ReadBit(decoder->reader) != 0) {
                decoder->f_50fc = 1;
                decoder->f_50f8 = 1;
                decoder->f_5100 = ReadBits(decoder->reader, 6);
                decoder->f_5104 = ReadBits(decoder->reader, 6);
                decoder->f_5108 = ReadBits(decoder->reader, 6);
                decoder->f_510c = ReadBits(decoder->reader, 6);
            } else if (ReadBit(decoder->reader) != 0) {
                decoder->f_50fc = 1;
                decoder->f_5108 = ReadBits(decoder->reader, 6);
                decoder->f_510c = ReadBits(decoder->reader, 6);
            } else {
                decoder->f_50f8 = 1;
                decoder->f_5100 = ReadBits(decoder->reader, 6);
                decoder->f_5104 = ReadBits(decoder->reader, 6);
            }
        } else {
            decoder->f_fbc = ReadBits(decoder->reader, 6);
            decoder->f_fc0 = ReadBits(decoder->reader, 6);
        }
    }

    mbs = decoder->mbs;
    if (decoder->f_fb0 == 0) {
        if (decoder->f_5710 != 0) {
            rc = fn_82C7F300(decoder, 1);
            if (rc != 0) {
                return rc;
            }
        } else {
            rc = fn_82C58408(decoder, 1);
            if (rc != 0) {
                return rc;
            }
        }
        if (decoder->f_160 != 0) {
            for (i = 0; i < decoder->mbCount; i++) {
                mbs[i].mvMode = mbs[i].b0;
            }
        }
    } else if (decoder->f_f8c == 0) {
        for (i = 0; i < decoder->mbCount; i++) {
            mbs[i].mvMode = 0;
        }
    }

    if (decoder->f_3a04 != 0 && decoder->codingType == 2) {
        rc = fn_82C58408(decoder, 3);
        if (rc != 0) {
            return rc;
        }
        if (decoder->f_3a14 != 0) {
            MB_82C5FAB0 *mb = decoder->mbs;
            for (i = 0; i < decoder->mbCount; i++) {
                if (mb->b0 != 0) {
                    mb->b24 = 1;
                } else {
                    mb->b24 = 0;
                }
                mb++;
            }
        }
    }

    if (decoder->f_5710 != 0) {
        rc = fn_82C7F300(decoder, 0);
        if (rc != 0) {
            return rc;
        }
    } else {
        rc = fn_82C58408(decoder, 0);
        if (rc != 0) {
            return rc;
        }
    }

    decoder->f_1c4 = 1;
    decoder->f_94c = decoder->mvTables[ReadBits(decoder->reader, 2)];
    decoder->f_860 = decoder->cbpTables[ReadBits(decoder->reader, 2)];
    if (decoder->f_860 == 0) {
        goto fail;
    }

    if (decoder->f_fc8 != 0) {
        fn_82C58FB8(decoder, 1);
    }

    if (decoder->f_1b8 != 0) {
        if (ReadBit(decoder->reader) == 1) {
            decoder->f_14c = 0;
            decoder->f_154 = lbl_820FC278[ReadBits(decoder->reader, 2)];
        } else {
            decoder->f_14c = 1;
        }
    } else {
        decoder->f_14c = 0;
    }

    return 0;

fail:
    return 1;
}
