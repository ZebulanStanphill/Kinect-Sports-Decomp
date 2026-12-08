typedef struct Reader_82CBDF88 {
    unsigned __int64 cache;
    int available; /* 0x08 */
    int pad0C[2];
    int error; /* 0x14 */
} Reader_82CBDF88;

typedef struct Mb_82CBDF88 {
    unsigned int f_0 : 1;
    unsigned int pad1 : 19;
    unsigned int f_20 : 1;
    unsigned int pad21 : 3;
    unsigned int f_24 : 3;
    unsigned int f_27 : 1;
    unsigned int f_28 : 1;
    unsigned int pad29 : 3;
    int pad04[5];
} Mb_82CBDF88;

typedef struct Vlc_82CBDF88 {
    int f_0;
    int f_4;
    int f_8;
} Vlc_82CBDF88;

typedef struct Decoder_82CBDF88 {
    unsigned char pad0000[0x54];
    Reader_82CBDF88 *reader; /* 0x0054 */
    unsigned char pad0058[0x90 - 0x58];
    int numMbs; /* 0x0090 */
    unsigned char pad0094[0xf8 - 0x94];
    int f_f8; /* 0x00f8 */
    int f_fc; /* 0x00fc */
    unsigned char pad0100[0x110 - 0x100];
    Mb_82CBDF88 *mbs; /* 0x0110 */
    unsigned char pad0114[0x120 - 0x114];
    int picType; /* 0x0120 */
    unsigned char pad0124[0x14c - 0x124];
    int f_14c; /* 0x014c */
    unsigned char pad0150[0x154 - 0x150];
    int f_154; /* 0x0154 */
    unsigned char pad0158[0x198 - 0x158];
    int f_198; /* 0x0198 */
    unsigned char pad019C[0x1a8 - 0x19c];
    int f_1a8; /* 0x01a8 */
    unsigned char pad01AC[0x1b0 - 0x1ac];
    int f_1b0; /* 0x01b0 */
    unsigned char pad01B4[0x1b8 - 0x1b4];
    int f_1b8; /* 0x01b8 */
    unsigned char pad01BC[0x1c4 - 0x1bc];
    int f_1c4; /* 0x01c4 */
    unsigned char pad01C8[0x770 - 0x1c8];
    short *f_770; /* 0x0770 */
    short *f_774; /* 0x0774 */
    unsigned char pad0778[0x82c - 0x778];
    int f_82c; /* 0x082c */
    unsigned char pad0830[0x94c - 0x830];
    Vlc_82CBDF88 *f_94c; /* 0x094c */
    unsigned char pad0950[0x960 - 0x950];
    Vlc_82CBDF88 *f_960[0x8]; /* 0x0960 */
    unsigned char pad0980[0xa5c - 0x980];
    unsigned char f_a5c[0x2c]; /* 0x0a5c */
    unsigned char f_a88[0x84]; /* 0x0a88 */
    unsigned char f_b0c[0x2c]; /* 0x0b0c */
    unsigned char f_b38[0x44]; /* 0x0b38 */
    void *f_b7c;               /* 0x0b7c */
    unsigned char pad0B80[0xb88 - 0xb80];
    void *f_b88; /* 0x0b88 */
    unsigned char pad0B8C[0xb94 - 0xb8c];
    unsigned int f_b94; /* 0x0b94 */
    int f_b98;          /* 0x0b98 */
    int f_b9c;          /* 0x0b9c */
    int f_ba0;          /* 0x0ba0 */
    int f_ba4;          /* 0x0ba4 */
    int f_ba8;          /* 0x0ba8 */
    unsigned char pad0BAC[0xbbc - 0xbac];
    int f_bbc; /* 0x0bbc */
    int f_bc0; /* 0x0bc0 */
    unsigned char pad0BC4[0xd8c - 0xbc4];
    int f_d8c; /* 0x0d8c */
    int f_d90; /* 0x0d90 */
    unsigned char pad0D94[0xd98 - 0xd94];
    int f_d98; /* 0x0d98 */
    unsigned char pad0D9C[0xfa8 - 0xd9c];
    int f_fa8; /* 0x0fa8 */
    unsigned char pad0FAC[0xfb0 - 0xfac];
    int f_fb0; /* 0x0fb0 */
    int f_fb4; /* 0x0fb4 */
    unsigned char pad0FB8[0xfc8 - 0xfb8];
    int f_fc8; /* 0x0fc8 */
    unsigned char pad0FCC[0xfd0 - 0xfcc];
    unsigned char f_fd0[0x500];  /* 0x0fd0 */
    unsigned char f_14d0[0x500]; /* 0x14d0 */
    void *f_19d0;                /* 0x19d0 */
    unsigned char pad19D4[0x19e0 - 0x19d4];
    unsigned char f_19e0[0x1000]; /* 0x19e0 */
    unsigned char f_29e0[0x1000]; /* 0x29e0 */
    void *f_39e0;                 /* 0x39e0 */
    unsigned char pad39E4[0x3a04 - 0x39e4];
    int f_3a04; /* 0x3a04 */
    unsigned char pad3A08[0x3a14 - 0x3a08];
    int f_3a14; /* 0x3a14 */
    unsigned char pad3A18[0x50d0 - 0x3a18];
    int f_50d0; /* 0x50d0 */
    unsigned char pad50D4[0x50e4 - 0x50d4];
    int f_50e4; /* 0x50e4 */
    unsigned char pad50E8[0x50f8 - 0x50e8];
    int f_50f8; /* 0x50f8 */
    int f_50fc; /* 0x50fc */
    int f_5100; /* 0x5100 */
    int f_5104; /* 0x5104 */
    int f_5108; /* 0x5108 */
    int f_510c; /* 0x510c */
    unsigned char pad5110[0x51a4 - 0x5110];
    int f_51a4;      /* 0x51a4 */
    int f_51a8[0x8]; /* 0x51a8 */
    int f_51c8[0x8]; /* 0x51c8 */
    int f_51e8;      /* 0x51e8 */
    int f_51ec[0x4]; /* 0x51ec */
    unsigned char pad51FC[0x5270 - 0x51fc];
    Vlc_82CBDF88 f_5270[0x4]; /* 0x5270 */
    Vlc_82CBDF88 f_52a0[0x4]; /* 0x52a0 */
    Vlc_82CBDF88 f_52d0[0x4]; /* 0x52d0 */
    unsigned char pad5300[0x5440 - 0x5300];
    int f_5440; /* 0x5440 */
    int f_5444; /* 0x5444 */
    int f_5448; /* 0x5448 */
    unsigned char pad544C[0x548c - 0x544c];
    int f_548c; /* 0x548c */
    unsigned char pad5490[0x549c - 0x5490];
    int f_549c; /* 0x549c */
    int f_54a0; /* 0x54a0 */
    int f_54a4; /* 0x54a4 */
    int f_54a8; /* 0x54a8 */
    unsigned char pad54AC[0x54b8 - 0x54ac];
    int f_54b8; /* 0x54b8 */
    int f_54bc; /* 0x54bc */
    int f_54c0; /* 0x54c0 */
    int f_54c4; /* 0x54c4 */
    unsigned char pad54C8[0x54d0 - 0x54c8];
    int f_54d0;      /* 0x54d0 */
    int f_54d4;      /* 0x54d4 */
    int f_54d8[0x8]; /* 0x54d8 */
    unsigned char pad54F8[0x56dc - 0x54f8];
    int f_56dc; /* 0x56dc */
    int f_56e0; /* 0x56e0 */
} Decoder_82CBDF88;

extern void fn_82C4E5E8(Reader_82CBDF88 *reader);
extern void fn_82C531B8(Decoder_82CBDF88 *decoder, int mvRange);
extern int fn_82C58408(Decoder_82CBDF88 *decoder, int plane);
extern void fn_82C58FB8(Decoder_82CBDF88 *decoder, int arg);
extern void fn_82C9D918(Decoder_82CBDF88 *decoder);
extern const int lbl_820FC140[];
extern const int lbl_82110EA8[];

static __forceinline unsigned int ReadBits(Reader_82CBDF88 *reader, unsigned int remaining)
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

int fn_82CBDF88(Decoder_82CBDF88 *decoder)
{
    Mb_82CBDF88 *mbs;
    Mb_82CBDF88 *mb;
    Reader_82CBDF88 *reader;
    int pquant;
    int mvRange;
    int intensity;
    int rc;
    int i;
    unsigned int value;

    mbs = decoder->mbs + decoder->numMbs * decoder->f_50d0;

    decoder->f_fa8 = ReadBits(decoder->reader, 5);
    if (decoder->f_fa8 <= 8) {
        decoder->f_fc = ReadBits(decoder->reader, 1);
    } else {
        decoder->f_fc = 0;
    }
    if (decoder->f_d98 != 0) {
        decoder->f_d8c = ReadBits(decoder->reader, 1);
    }

    if (decoder->f_d90 == 0) {
        if (decoder->f_fa8 <= 8) {
            decoder->f_d8c = 1;
            pquant = decoder->f_fa8;
        } else {
            decoder->f_d8c = 0;
            pquant = lbl_820FC140[decoder->f_fa8 - 1];
        }
    } else {
        pquant = decoder->f_fa8;
    }
    decoder->f_f8 = pquant;

    decoder->f_bbc = 0;
    if (decoder->f_bc0 != 0 && decoder->picType != 2) {
        if (pquant >= 9) {
            decoder->f_bbc = 1;
        } else if (decoder->picType == 0 || decoder->picType == 4) {
            decoder->f_bbc = 7;
        }
    }

    decoder->f_19d0 = decoder->f_d8c != 0 ? decoder->f_fd0 : decoder->f_14d0;
    decoder->f_39e0 = decoder->f_d8c != 0 ? decoder->f_19e0 : decoder->f_29e0;
    decoder->f_f8 = pquant;

    if (decoder->reader->error != 0) {
        return 1;
    }
    if (decoder->picType == 1 || decoder->picType == 2) {
        decoder->f_f8 = pquant;
        if (pquant <= 0 || pquant > 31) {
            return 1;
        }
    } else if (decoder->picType == 0 || decoder->picType == 4) {
        decoder->f_f8 = pquant;
        if (pquant <= 0 || pquant > 31) {
            return 1;
        }
    } else {
        return 1;
    }

    if (decoder->f_fa8 <= 8) {
        decoder->f_b7c = decoder->f_b38;
        decoder->f_b88 = decoder->f_b0c;
    } else {
        decoder->f_b7c = decoder->f_a5c;
        decoder->f_b88 = decoder->f_a88;
    }

    if (decoder->f_5444 != 0) {
        decoder->f_5448 = ReadBits(decoder->reader, 2);
    }

    switch (decoder->picType) {
    case 0:
    case 4:
        rc = fn_82C58408(decoder, 4);
        if (rc != 0) {
            return rc;
        }
        if (decoder->f_50e4 != 0) {
            for (i = 0; i < decoder->numMbs; i++) {
                mb = &mbs[i];
                mb->f_28 = mb->f_0;
                mb->f_27 = 0;
            }
        }
        if (decoder->f_bbc & 2) {
            if (ReadBits(decoder->reader, 1) == 0) {
                decoder->f_bbc = 0;
            } else if (ReadBits(decoder->reader, 1) == 0) {
                decoder->f_bbc = 1;
            } else {
                rc = fn_82C58408(decoder, 5);
                if (rc != 0) {
                    return rc;
                }
                if (decoder->f_548c != 0) {
                    for (i = 0; i < decoder->numMbs; i++) {
                        mb = &mbs[i];
                        mb->f_20 = mb->f_0;
                    }
                }
            }
        }

        decoder->f_b94 = ReadBits(decoder->reader, 1);
        if (decoder->f_b94 != 0) {
            decoder->f_b94 += ReadBits(decoder->reader, 1);
        }
        value = ReadBits(decoder->reader, 1);
        decoder->f_ba0 = value;
        if (value != 0) {
            decoder->f_ba0 = ReadBits(decoder->reader, 1) + decoder->f_ba0;
        }
        decoder->f_ba8 = decoder->f_ba0;
        decoder->f_ba4 = decoder->f_ba0;
        decoder->f_82c = ReadBits(decoder->reader, 1);
        if (decoder->f_fc8 != 0) {
            fn_82C58FB8(decoder, 0);
        } else {
            fn_82C9D918(decoder);
        }
        if (decoder->picType == 0) {
            if (decoder->f_50d0 == 0) {
                decoder->f_56dc = 0;
            } else {
                decoder->f_56e0 = 0;
            }
        }
        break;
    default:
        intensity = 0;
        mvRange = 0;
        if (decoder->picType != 2) {
            decoder->f_54c4 = ReadBits(decoder->reader, 1);
        } else {
            decoder->f_54c4 = 1;
        }
        if (decoder->f_54c4 != 0) {
            decoder->f_54c0 = 1;
            decoder->f_54bc = 1;
        } else {
            decoder->f_54b8 = ReadBits(decoder->reader, 1) == 0;
            if (decoder->f_54b8 != 0) {
                decoder->f_54bc = 0;
                decoder->f_54c0 = 1;
            } else {
                decoder->f_54c0 = 0;
                decoder->f_54bc = 1;
            }
        }

        if (decoder->f_54c4 != 0) {
            decoder->f_960[0] = &decoder->f_5270[0];
            decoder->f_960[1] = &decoder->f_5270[1];
            decoder->f_960[2] = &decoder->f_5270[2];
            decoder->f_960[3] = &decoder->f_5270[3];
            decoder->f_960[4] = &decoder->f_52a0[0];
            decoder->f_960[5] = &decoder->f_52a0[1];
            decoder->f_960[6] = &decoder->f_52a0[2];
            decoder->f_960[7] = &decoder->f_52a0[3];
        } else {
            decoder->f_960[0] = &decoder->f_52d0[0];
            decoder->f_960[1] = &decoder->f_52d0[1];
            decoder->f_960[2] = &decoder->f_52d0[2];
            decoder->f_960[3] = &decoder->f_52d0[3];
            decoder->f_960[4] = &decoder->f_52a0[0];
            decoder->f_960[5] = &decoder->f_52a0[1];
            decoder->f_960[6] = &decoder->f_52a0[2];
            decoder->f_960[7] = &decoder->f_52a0[3];
        }

        if (decoder->f_5440 != 0) {
            mvRange = ReadBits(decoder->reader, 1);
            if (mvRange != 0) {
                mvRange += ReadBits(decoder->reader, 1);
            }
            if (mvRange == 2) {
                mvRange = ReadBits(decoder->reader, 1) + 2;
            }
        }
        fn_82C531B8(decoder, mvRange);
        if (decoder->picType == 1) {
            if (decoder->f_50d0 == 0) {
                decoder->f_56dc = decoder->f_198;
            } else {
                decoder->f_56e0 = decoder->f_198;
            }
        }
        if (decoder->f_54c4 == 0) {
            decoder->f_1a8 <<= 1;
            decoder->f_1b0 = decoder->f_1b0 * 2 + 1;
        }

        if (decoder->f_549c != 0) {
            decoder->f_54a0 = ReadBits(decoder->reader, 1);
            if (decoder->f_54a0 != 0) {
                decoder->f_54a0 += ReadBits(decoder->reader, 1);
            }
            if (decoder->f_54a0 == 2) {
                decoder->f_54a0 += ReadBits(decoder->reader, 1);
            }
            decoder->f_54a4 = decoder->f_54a0 & 1;
            decoder->f_54a8 = (decoder->f_54a0 >> 1) & 1;
        }

        decoder->f_fb4 = 0;
        decoder->f_50fc = 0;
        decoder->f_50f8 = 0;
        for (;;) {
            if (decoder->f_f8 > 12) {
                if (ReadBits(decoder->reader, 1) != 0) {
                    decoder->f_fb0 = 3;
                } else if (ReadBits(decoder->reader, 1) != 0) {
                    decoder->f_fb0 = 1;
                } else if (ReadBits(decoder->reader, 1) != 0) {
                    decoder->f_fb0 = 2;
                } else if (decoder->picType == 2 || intensity != 0) {
                    decoder->f_fb0 = 0;
                } else if (ReadBits(decoder->reader, 1) == 0) {
                    decoder->f_fb0 = 0;
                } else {
                    intensity = 1;
                    decoder->f_fb4 = 1;
                    continue;
                }
            } else {
                if (ReadBits(decoder->reader, 1) != 0) {
                    decoder->f_fb0 = 1;
                } else if (ReadBits(decoder->reader, 1) != 0) {
                    decoder->f_fb0 = 0;
                } else if (ReadBits(decoder->reader, 1) != 0) {
                    decoder->f_fb0 = 2;
                } else if (decoder->picType == 2 || intensity != 0) {
                    decoder->f_fb0 = 3;
                } else if (ReadBits(decoder->reader, 1) == 0) {
                    decoder->f_fb0 = 3;
                } else {
                    intensity = 1;
                    decoder->f_fb4 = 1;
                    continue;
                }
            }
            break;
        }

        if (decoder->f_fb4 != 0) {
            if (ReadBits(decoder->reader, 1) != 0) {
                decoder->f_50fc = 1;
                decoder->f_50f8 = 1;
                decoder->f_5100 = ReadBits(decoder->reader, 6);
                decoder->f_5104 = ReadBits(decoder->reader, 6);
                decoder->f_5108 = ReadBits(decoder->reader, 6);
                decoder->f_510c = ReadBits(decoder->reader, 6);
            } else if (ReadBits(decoder->reader, 1) != 0) {
                decoder->f_50fc = 1;
                decoder->f_5108 = ReadBits(decoder->reader, 6);
                decoder->f_510c = ReadBits(decoder->reader, 6);
            } else {
                decoder->f_50f8 = 1;
                decoder->f_5100 = ReadBits(decoder->reader, 6);
                decoder->f_5104 = ReadBits(decoder->reader, 6);
            }
        }

        if (decoder->f_3a04 != 0 && decoder->picType == 2) {
            rc = fn_82C58408(decoder, 3);
            if (rc != 0) {
                return rc;
            }
            if (decoder->f_3a14 != 0) {
                for (i = 0; i < decoder->numMbs; i++) {
                    if (mbs[i].f_0) {
                        mbs[i].f_24 = 4;
                    } else {
                        mbs[i].f_24 = 0;
                    }
                }
            }
        }

        decoder->f_1c4 = 1;
        if (decoder->f_fb0 == 0) {
            decoder->f_51a4 = decoder->f_51a8[ReadBits(decoder->reader, 3)];
        } else {
            decoder->f_51a4 = decoder->f_51c8[ReadBits(decoder->reader, 3)];
        }
        if (decoder->f_54c4 != 0) {
            decoder->f_94c = decoder->f_960[ReadBits(decoder->reader, 3)];
        } else {
            decoder->f_94c = decoder->f_960[ReadBits(decoder->reader, 2)];
        }
        decoder->f_54d0 = decoder->f_54d4 = decoder->f_54d8[ReadBits(decoder->reader, 3)];
        if (decoder->f_fb0 == 0) {
            decoder->f_51e8 = decoder->f_51ec[ReadBits(decoder->reader, 2)];
        }
        if (decoder->f_fc8 != 0) {
            fn_82C58FB8(decoder, 1);
        } else {
            fn_82C9D918(decoder);
        }

        if (decoder->f_1b8 != 0) {
            if (ReadBits(decoder->reader, 1) == 1) {
                decoder->f_14c = 0;
                decoder->f_154 = lbl_82110EA8[ReadBits(decoder->reader, 2)];
            } else {
                decoder->f_14c = 1;
            }
        } else {
            decoder->f_14c = 0;
        }

        decoder->f_b94 = ReadBits(decoder->reader, 1);
        if (decoder->f_b94 != 0) {
            decoder->f_b94 += ReadBits(decoder->reader, 1);
        }
        decoder->f_ba4 = decoder->f_ba0 = decoder->f_ba8 = decoder->f_b98 = decoder->f_b9c = decoder->f_b94;
        decoder->f_82c = ReadBits(decoder->reader, 1);
    }

    if (decoder->f_bbc & 1) {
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
    return decoder->reader->error != 0;
}
