typedef struct Reader_82C60938 {
    unsigned __int64 cache;
    int available; /* 0x08 */
    int pad0C[2];
    int error; /* 0x14 */
} Reader_82C60938;

typedef struct Mb_82C60938 {
    unsigned int f_0 : 1;
    unsigned int pad1 : 19;
    unsigned int f_20 : 1;
    unsigned int pad21 : 6;
    unsigned int f_27 : 1;
    unsigned int f_28 : 1;
    unsigned int pad29 : 3;
    int pad04[5];
} Mb_82C60938;

typedef struct Decoder_82C60938 {
    unsigned char pad0000[0x54];
    Reader_82C60938 *reader; /* 0x0054 */
    unsigned char pad0058[0x90 - 0x58];
    int numMbs; /* 0x0090 */
    unsigned char pad0094[0xf8 - 0x94];
    int f_f8; /* 0x00f8 */
    int f_fc; /* 0x00fc */
    unsigned char pad0100[0x110 - 0x100];
    Mb_82C60938 *mbs; /* 0x0110 */
    unsigned char pad0114[0x120 - 0x114];
    int picType; /* 0x0120 */
    unsigned char pad0124[0x194 - 0x124];
    int f_194; /* 0x0194 */
    int f_198; /* 0x0198 */
    unsigned char pad019C[0x770 - 0x19c];
    short *f_770; /* 0x0770 */
    short *f_774; /* 0x0774 */
    unsigned char pad0778[0x82c - 0x778];
    int f_82c; /* 0x082c */
    unsigned char pad0830[0xb0c - 0x830];
    unsigned char f_b0c[0x2c]; /* 0x0b0c */
    unsigned char f_b38[0x44]; /* 0x0b38 */
    void *f_b7c;               /* 0x0b7c */
    unsigned char pad0B80[0xb88 - 0xb80];
    void *f_b88; /* 0x0b88 */
    unsigned char pad0B8C[0xb94 - 0xb8c];
    int f_b94; /* 0x0b94 */
    int f_b98; /* 0x0b98 */
    int f_b9c; /* 0x0b9c */
    int f_ba0; /* 0x0ba0 */
    int f_ba4; /* 0x0ba4 */
    int f_ba8; /* 0x0ba8 */
    unsigned char pad0BAC[0xbbc - 0xbac];
    int f_bbc; /* 0x0bbc */
    int f_bc0; /* 0x0bc0 */
    unsigned char pad0BC4[0xd8c - 0xbc4];
    int f_d8c; /* 0x0d8c */
    int f_d90; /* 0x0d90 */
    unsigned char pad0D94[0xd98 - 0xd94];
    int f_d98; /* 0x0d98 */
    int f_d9c; /* 0x0d9c */
    int f_da0; /* 0x0da0 */
    unsigned char pad0DA4[0xf78 - 0xda4];
    int f_f78; /* 0x0f78 */
    unsigned char pad0F7C[0xfa8 - 0xf7c];
    int f_fa8; /* 0x0fa8 */
    unsigned char pad0FAC[0xfc8 - 0xfac];
    int f_fc8; /* 0x0fc8 */
    unsigned char pad0FCC[0xfd0 - 0xfcc];
    unsigned char f_fd0[0x500];  /* 0x0fd0 */
    unsigned char f_14d0[0x500]; /* 0x14d0 */
    void *f_19d0;                /* 0x19d0 */
    unsigned char pad19D4[0x19e0 - 0x19d4];
    unsigned char f_19e0[0x1000]; /* 0x19e0 */
    unsigned char f_29e0[0x1000]; /* 0x29e0 */
    void *f_39e0;                 /* 0x39e0 */
    unsigned char pad39E4[0x39f4 - 0x39e4];
    int f_39f4; /* 0x39f4 */
    unsigned char pad39F8[0x3ca8 - 0x39f8];
    int f_3ca8; /* 0x3ca8 */
    unsigned char pad3CAC[0x50e4 - 0x3cac];
    int f_50e4; /* 0x50e4 */
    unsigned char pad50E8[0x5420 - 0x50e8];
    int f_5420; /* 0x5420 */
    int f_5424; /* 0x5424 */
    int f_5428; /* 0x5428 */
    unsigned char pad542C[0x5430 - 0x542c];
    int f_5430; /* 0x5430 */
    unsigned char pad5434[0x5440 - 0x5434];
    int f_5440; /* 0x5440 */
    int f_5444; /* 0x5444 */
    int f_5448; /* 0x5448 */
    unsigned char pad544C[0x548c - 0x544c];
    int f_548c; /* 0x548c */
    unsigned char pad5490[0x54ac - 0x5490];
    int f_54ac; /* 0x54ac */
    unsigned char pad54B0[0x54b4 - 0x54b0];
    int f_54b4; /* 0x54b4 */
    unsigned char pad54B8[0x5568 - 0x54b8];
    int f_5568; /* 0x5568 */
    int f_556c; /* 0x556c */
    unsigned char pad5570[0x563c - 0x5570];
    int f_563c; /* 0x563c */
    unsigned char pad5640[0x56d8 - 0x5640];
    int f_56d8; /* 0x56d8 */
    unsigned char pad56DC[0x56ec - 0x56dc];
    int f_56ec; /* 0x56ec */
    unsigned char pad56F0[0x5710 - 0x56f0];
    int f_5710; /* 0x5710 */
    unsigned char pad5714[0x578c - 0x5714];
    int f_578c; /* 0x578c */
    unsigned char pad5790[0x6070 - 0x5790];
    void *display; /* 0x6070 */
} Decoder_82C60938;

extern int fn_82C5D578(Decoder_82C60938 *decoder);
extern int fn_82CBBDC8(Decoder_82C60938 *decoder);
extern void fn_82C4E5E8(Reader_82C60938 *reader);
extern void fn_82C5CFF0(Decoder_82C60938 *decoder, unsigned char *hrd, int *count);
extern void fn_82C49098(void *display, Decoder_82C60938 *decoder, int count, unsigned char *hrd);
extern int fn_82C493B0(Decoder_82C60938 *decoder, int count, unsigned char *hrd);
extern int fn_82C5E1D8(Decoder_82C60938 *decoder, int index, int escaped, int store);
extern int fn_82C7F300(Decoder_82C60938 *decoder, int plane);
extern int fn_82C58408(Decoder_82C60938 *decoder, int plane);
extern void fn_82C531B8(Decoder_82C60938 *decoder, int mvRange);
extern int fn_82C5FAB0(Decoder_82C60938 *decoder);
extern int fn_82C5F8E8(Decoder_82C60938 *decoder, int arg);
extern void fn_82C58FB8(Decoder_82C60938 *decoder, int arg);
extern void fn_82C9D918(Decoder_82C60938 *decoder);
extern const int lbl_820FC140[];

static __forceinline unsigned int ReadBits(Reader_82C60938 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->available;
    unsigned int take = available + 16;

    while (remaining > take && take != 0) {
        unsigned int part = (unsigned int)(reader->cache >> (64 - take));
        remaining -= take;
        available -= take;
        value += part << remaining;
        reader->cache <<= take;
        reader->available = available;
        if (available < 0) {
            fn_82C4E5E8(reader);
        }
        available = reader->available;
        take = available + 16;
    }

    value += (unsigned int)(reader->cache >> (64 - remaining));
    available -= remaining;
    reader->cache <<= remaining;
    reader->available = available;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
    return value;
}

static __forceinline void SkipBits(Reader_82C60938 *reader, unsigned int remaining)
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

int fn_82C60938(Decoder_82C60938 *decoder, int store)
{
    Reader_82C60938 *reader;
    unsigned char hrd[0x40];
    int hrdCount = 0;
    int count = 0;
    int mvRange = 0;
    int flags = 0;
    int pquant;
    int value;
    unsigned int code;
    int rc;
    int i;

    if (store) {
        decoder->picType = fn_82C5D578(decoder);
    } else {
        fn_82C5D578(decoder);
    }

    if (decoder->picType == 0 && decoder->f_5710 != 0 && decoder->f_578c == 0) {
        rc = fn_82CBBDC8(decoder);
        if (rc != 0) {
            return rc;
        }
    }

    if (decoder->picType == 5) {
        if (decoder->f_5420 != 0) {
            if (decoder->f_5568 != 0 && decoder->f_56ec == 0) {
                if (store) {
                    decoder->f_5424 = ReadBits(decoder->reader, 1);
                } else {
                    value = ReadBits(decoder->reader, 1);
                    if (store) {
                        decoder->f_5424 = value;
                    }
                }
                if (store) {
                    decoder->f_5428 = ReadBits(decoder->reader, 1);
                } else {
                    value = ReadBits(decoder->reader, 1);
                    if (store) {
                        decoder->f_5428 = value;
                    }
                }
            } else {
                if (store) {
                    decoder->f_556c = ReadBits(decoder->reader, 2);
                } else {
                    value = ReadBits(decoder->reader, 2);
                    if (store) {
                        decoder->f_556c = value;
                    }
                }
            }
        }
        if (decoder->f_563c != 0) {
            fn_82C5CFF0(decoder, hrd, &hrdCount);
            count = hrdCount;
        }
        if (store) {
            decoder->f_56d8 = 0;
        }
        if (decoder->f_39f4 > 0 && store) {
            decoder->f_54ac = decoder->f_54b4;
        }
        if (!store) {
            return 0;
        }
        fn_82C49098(decoder->display, decoder, count, hrd);
        rc = fn_82C493B0(decoder, count, hrd);
        if (rc != 0) {
            return rc;
        }
    } else {

        if (decoder->picType != 0 && decoder->picType != 1 && decoder->picType != 4 &&
            decoder->picType != 2) {
            return 1;
        }

        if (decoder->f_5430 != 0) {
            SkipBits(decoder->reader, 8);
        }
        if (decoder->f_5420 != 0) {
            if (decoder->f_5568 != 0 && decoder->f_56ec == 0) {
                if (store) {
                    decoder->f_5424 = ReadBits(decoder->reader, 1);
                } else {
                    value = ReadBits(decoder->reader, 1);
                    if (store) {
                        decoder->f_5424 = value;
                    }
                }
                if (store) {
                    decoder->f_5428 = ReadBits(decoder->reader, 1);
                } else {
                    value = ReadBits(decoder->reader, 1);
                    if (store) {
                        decoder->f_5428 = value;
                    }
                }
            } else {
                if (store) {
                    decoder->f_556c = ReadBits(decoder->reader, 2);
                } else {
                    value = ReadBits(decoder->reader, 2);
                    if (store) {
                        decoder->f_556c = value;
                    }
                }
            }
        }
        if (decoder->f_563c != 0) {
            fn_82C5CFF0(decoder, hrd, &hrdCount);
            count = hrdCount;
        }
        if (store) {
            decoder->f_f78 = ReadBits(decoder->reader, 1);
        } else {
            value = ReadBits(decoder->reader, 1);
            if (store) {
                decoder->f_f78 = value;
            }
        }
        if (decoder->f_5568 != 0) {
            if (store) {
                decoder->f_54ac = ReadBits(decoder->reader, 1);
            } else {
                value = ReadBits(decoder->reader, 1);
                if (store) {
                    decoder->f_54ac = value;
                }
            }
        }
        if (decoder->f_d9c != 0) {
            if (store) {
                decoder->f_da0 = ReadBits(decoder->reader, 1);
            } else {
                value = ReadBits(decoder->reader, 1);
                if (store) {
                    decoder->f_da0 = value;
                }
            }
        }

        if (decoder->picType == 2) {
            value = ReadBits(decoder->reader, 3);
            if (value == 7) {
                value = ReadBits(decoder->reader, 4);
                if (value >= 14) {
                    return 1;
                }
                rc = fn_82C5E1D8(decoder, value + 0x70, 1, store);
            } else {
                rc = fn_82C5E1D8(decoder, value, 0, store);
            }
            if (rc != 0) {
                return rc;
            }
        }

        if (store) {
            decoder->f_fa8 = ReadBits(decoder->reader, 5);
        } else {
            value = ReadBits(decoder->reader, 5);
            if (store) {
                decoder->f_fa8 = value;
            }
        }
        if (decoder->f_fa8 <= 8) {
            if (store) {
                decoder->f_fc = ReadBits(decoder->reader, 1);
            } else {
                value = ReadBits(decoder->reader, 1);
                if (store) {
                    decoder->f_fc = value;
                }
            }
        } else if (store) {
            decoder->f_fc = 0;
        }
        if (decoder->f_d98 != 0) {
            if (store) {
                decoder->f_d8c = ReadBits(decoder->reader, 1);
            } else {
                value = ReadBits(decoder->reader, 1);
                if (store) {
                    decoder->f_d8c = value;
                }
            }
        }

        if (decoder->f_d90 == 0) {
            if (decoder->f_fa8 <= 8) {
                if (store) {
                    decoder->f_d8c = 1;
                }
                pquant = decoder->f_fa8;
            } else {
                if (store) {
                    decoder->f_d8c = 0;
                }
                pquant = lbl_820FC140[decoder->f_fa8 - 1];
            }
        } else {
            pquant = decoder->f_fa8;
        }
        if (store) {
            decoder->f_f8 = pquant;
        }

        flags = 0;
        if (decoder->f_bc0 != 0 && decoder->picType != 2) {
            if (decoder->f_f8 >= 9) {
                flags = 1;
            } else if (decoder->picType == 0 || decoder->picType == 4) {
                flags = 7;
            }
        }

        if (decoder->f_5444 != 0) {
            if (store) {
                decoder->f_5448 = ReadBits(decoder->reader, 2);
            } else {
                value = ReadBits(decoder->reader, 2);
                if (store) {
                    decoder->f_5448 = value;
                }
            }
        }

        if (decoder->picType == 0 || decoder->picType == 4) {
            if (decoder->f_5710 != 0) {
                rc = fn_82C7F300(decoder, 4);
                if (rc != 0) {
                    return rc;
                }
            } else {
                rc = fn_82C58408(decoder, 4);
                if (rc != 0) {
                    return rc;
                }
            }
            if (decoder->f_50e4 != 0) {
                for (i = 0; i < decoder->numMbs; i++) {
                    if (store) {
                        Mb_82C60938 *mb = &decoder->mbs[i];
                        mb->f_28 = mb->f_0;
                        mb->f_27 = 0;
                    }
                }
            }
            if (flags & 2) {
                if (ReadBits(decoder->reader, 1) == 0) {
                    flags = 0;
                } else if (ReadBits(decoder->reader, 1) == 0) {
                    flags = 1;
                } else {
                    if (decoder->f_5710 != 0) {
                        rc = fn_82C7F300(decoder, 5);
                        if (rc != 0) {
                            return rc;
                        }
                    } else {
                        rc = fn_82C58408(decoder, 5);
                        if (rc != 0) {
                            return rc;
                        }
                    }
                    if (decoder->f_548c != 0) {
                        for (i = 0; i < decoder->numMbs; i++) {
                            if (store) {
                                Mb_82C60938 *mb = &decoder->mbs[i];
                                mb->f_20 = mb->f_0;
                            }
                        }
                    }
                }
            }
            if (store) {
                decoder->f_56d8 = 0;
            }
        }

        if (flags & 1) {
            if (store) {
                decoder->f_770[0] = 0;
                decoder->f_770[8] = 0;
                decoder->f_774[0] = 0;
                decoder->f_774[8] = 0;
            }
        } else {
            if (store) {
                decoder->f_770[0] = 0x80;
                decoder->f_770[8] = 0x80;
                decoder->f_774[0] = 0x80;
                decoder->f_774[8] = 0x80;
            }
        }
        if (store) {
            decoder->f_19d0 = decoder->f_d8c != 0 ? decoder->f_fd0 : decoder->f_14d0;
            decoder->f_39e0 = decoder->f_d8c != 0 ? decoder->f_19e0 : decoder->f_29e0;
        }

        reader = decoder->reader;
        if (reader->error != 0) {
            return 1;
        }
        if (pquant <= 0 || pquant > 31) {
            return 1;
        }
        if (decoder->f_fa8 <= 8 && store) {
            decoder->f_b7c = decoder->f_b38;
            decoder->f_b88 = decoder->f_b0c;
        }

        if (decoder->picType != 0 && decoder->picType != 4) {
            if (decoder->f_5440 != 0) {
                value = ReadBits(reader, 1);
                mvRange = value;
                if (value != 0) {
                    mvRange = ReadBits(decoder->reader, 1) + value;
                }
                if (mvRange == 2) {
                    mvRange = ReadBits(decoder->reader, 1) + 2;
                }
            }
            if (store) {
                decoder->f_198 = mvRange;
            }
            fn_82C531B8(decoder, mvRange);
            if (decoder->picType == 1) {
                if (store) {
                    decoder->f_56d8 = decoder->f_198;
                }
            } else if (decoder->f_198 < decoder->f_56d8) {
                return 1;
            }
        }

        if (decoder->picType == 0 || decoder->picType == 4) {
            rc = fn_82C5F8E8(decoder, decoder->f_3ca8);
            if (rc != 0) {
                return rc;
            }
            reader = decoder->reader;
            if (reader->error != 0) {
                return 1;
            }
            if (store) {
                decoder->f_194 = 0;
            }
            code = ReadBits(reader, 1);
            if (code != 0) {
                code += ReadBits(decoder->reader, 1);
            }
            if (store) {
                decoder->f_b94 = code;
            }
            code = ReadBits(decoder->reader, 1);
            if (code != 0) {
                code += ReadBits(decoder->reader, 1);
            }
            if (store) {
                decoder->f_ba4 = code;
                decoder->f_ba0 = code;
                decoder->f_ba8 = code;
                decoder->f_82c = ReadBits(decoder->reader, 1);
            } else {
                value = ReadBits(decoder->reader, 1);
                if (store) {
                    decoder->f_82c = value;
                }
            }
            if (decoder->f_fc8 != 0) {
                fn_82C58FB8(decoder, 0);
            } else {
                fn_82C9D918(decoder);
            }
        } else {
            rc = fn_82C5FAB0(decoder);
            if (rc != 0) {
                return rc;
            }
            code = ReadBits(decoder->reader, 1);
            if (code != 0) {
                code += ReadBits(decoder->reader, 1);
            }
            if (store) {
                decoder->f_ba4 = code;
                decoder->f_ba8 = code;
                decoder->f_ba0 = code;
                decoder->f_b94 = code;
                decoder->f_b98 = code;
                decoder->f_b9c = code;
                decoder->f_82c = ReadBits(decoder->reader, 1);
            } else {
                value = ReadBits(decoder->reader, 1);
                if (store) {
                    decoder->f_82c = value;
                }
            }
        }

        if (decoder->reader->error != 0) {
            return 1;
        }
        if (!store) {
            return 0;
        }
        fn_82C49098(decoder->display, decoder, count, hrd);
        rc = fn_82C493B0(decoder, count, hrd);
        if (rc != 0) {
            return rc;
        }
    }
    decoder->f_bbc = flags;
    return 0;
}
