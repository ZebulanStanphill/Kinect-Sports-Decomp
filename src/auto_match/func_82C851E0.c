typedef struct Reader_82C851E0 {
    unsigned __int64 cache;
    int available; /* 0x08 */
    int pad0C[2];
    int error; /* 0x14 */
} Reader_82C851E0;

typedef struct PanScanWin_82C851E0 {
    int f_00;
    int f_04;
    int f_08;
    int f_0c;
} PanScanWin_82C851E0;

typedef struct MB_82C851E0 {
    unsigned int bit0 : 1;
    unsigned int pad1_14 : 14;
    unsigned int bit15 : 1;
    unsigned int pad16_19 : 4;
    unsigned int bit20 : 1;
    unsigned int pad21_23 : 3;
    unsigned int bits24_26 : 3;
    unsigned int bit27 : 1;
    unsigned int bit28 : 1;
    unsigned int pad29_31 : 3;
    unsigned char pad04[0x14];
} MB_82C851E0;

typedef struct Decoder_82C851E0 {
    unsigned char pad0000[0x54];
    Reader_82C851E0 *reader; /* 0x0054 */
    unsigned char pad0058[0x90 - 0x58];
    int f_90; /* 0x0090 */
    unsigned char pad0094[0xf8 - 0x94];
    int f_f8; /* 0x00f8 */
    int f_fc; /* 0x00fc */
    unsigned char pad0100[0x110 - 0x100];
    MB_82C851E0 *f_110; /* 0x0110 */
    unsigned char pad0114[0x120 - 0x114];
    int f_120; /* 0x0120 */
    unsigned char pad0124[0x14c - 0x124];
    int f_14c; /* 0x014c */
    int pad0150;
    int f_154; /* 0x0154 */
    unsigned char pad0158[0x198 - 0x158];
    int f_198; /* 0x0198 */
    unsigned char pad019C[0x1b8 - 0x19c];
    int f_1b8; /* 0x01b8 */
    unsigned char pad01BC[0x1c4 - 0x1bc];
    int f_1c4; /* 0x01c4 */
    unsigned char pad01C8[0x82c - 0x1c8];
    int f_82c; /* 0x082c */
    unsigned char pad0830[0x94c - 0x830];
    void *f_94c; /* 0x094c */
    unsigned char pad0950[0x960 - 0x950];
    void *f_960[4]; /* 0x0960 */
    unsigned char pad0970[0xb0c - 0x970];
    int f_b0c; /* 0x0b0c */
    unsigned char pad0B10[0xb38 - 0xb10];
    int f_b38; /* 0x0b38 */
    unsigned char pad0B3C[0xb7c - 0xb3c];
    int *f_b7c; /* 0x0b7c */
    unsigned char pad0B80[0xb88 - 0xb80];
    int *f_b88; /* 0x0b88 */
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
    unsigned char pad0BC4[0xd8c - 0xbc4];
    int f_d8c; /* 0x0d8c */
    int f_d90; /* 0x0d90 */
    int pad0D94;
    int f_d98; /* 0x0d98 */
    unsigned char pad0D9C[0xf78 - 0xd9c];
    int f_f78; /* 0x0f78 */
    unsigned char pad0F7C[0xfa8 - 0xf7c];
    int f_fa8; /* 0x0fa8 */
    int pad0FAC;
    int f_fb0; /* 0x0fb0 */
    int f_fb4; /* 0x0fb4 */
    int pad0FB8;
    int f_fbc; /* 0x0fbc */
    int f_fc0; /* 0x0fc0 */
    int pad0FC4;
    int f_fc8; /* 0x0fc8 */
    int pad0FCC;
    int f_fd0; /* 0x0fd0 */
    unsigned char pad0FD4[0x14d0 - 0xfd4];
    int f_14d0; /* 0x14d0 */
    unsigned char pad14D4[0x19d0 - 0x14d4];
    int *f_19d0; /* 0x19d0 */
    unsigned char pad19D4[0x19e0 - 0x19d4];
    int f_19e0; /* 0x19e0 */
    unsigned char pad19E4[0x29e0 - 0x19e4];
    int f_29e0; /* 0x29e0 */
    unsigned char pad29E4[0x39e0 - 0x29e4];
    int *f_39e0; /* 0x39e0 */
    unsigned char pad39E4[0x39f4 - 0x39e4];
    int f_39f4; /* 0x39f4 */
    unsigned char pad39F8[0x3a14 - 0x39f8];
    int f_3a14; /* 0x3a14 */
    unsigned char pad3A18[0x50d4 - 0x3a18];
    int f_50d4; /* 0x50d4 */
    unsigned char pad50D8[0x50e4 - 0x50d8];
    int f_50e4; /* 0x50e4 */
    unsigned char pad50E8[0x5120 - 0x50e8];
    void *f_5120;    /* 0x5120 */
    void *f_5124[4]; /* 0x5124 */
    unsigned char pad5134[0x5164 - 0x5134];
    void *f_5164[4]; /* 0x5164 */
    unsigned char pad5174[0x51e8 - 0x5174];
    void *f_51e8;    /* 0x51e8 */
    void *f_51ec[4]; /* 0x51ec */
    void *f_51fc;    /* 0x51fc */
    void *f_5200[4]; /* 0x5200 */
    unsigned char pad5210[0x5420 - 0x5210];
    int f_5420; /* 0x5420 */
    int f_5424; /* 0x5424 */
    int f_5428; /* 0x5428 */
    int pad542C;
    int f_5430; /* 0x5430 */
    unsigned char pad5434[0x5440 - 0x5434];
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
    int f_54ac; /* 0x54ac */
    int pad54B0;
    int f_54b4; /* 0x54b4 */
    unsigned char pad54B8[0x54d0 - 0x54b8];
    void *f_54d0;    /* 0x54d0 */
    void *f_54d4;    /* 0x54d4 */
    void *f_54d8[8]; /* 0x54d8 */
    unsigned char pad54F8[0x5568 - 0x54f8];
    int f_5568; /* 0x5568 */
    int f_556c; /* 0x556c */
    unsigned char pad5570[0x563c - 0x5570];
    int f_563c; /* 0x563c */
    unsigned char pad5640[0x56d8 - 0x5640];
    int f_56d8; /* 0x56d8 */
    unsigned char pad56DC[0x56ec - 0x56dc];
    int f_56ec; /* 0x56ec */
    unsigned char pad56F0[0x6070 - 0x56f0];
    void *display; /* 0x6070 */
} Decoder_82C851E0;

extern void fn_82C4E5E8(Reader_82C851E0 *reader);
extern int fn_82C5D578(Decoder_82C851E0 *decoder);
extern void fn_82C5CFF0(Decoder_82C851E0 *decoder, PanScanWin_82C851E0 *wins, int *numWins);
extern void fn_82C49098(void *display, Decoder_82C851E0 *decoder, int numWins, PanScanWin_82C851E0 *wins);
extern int fn_82C493B0(Decoder_82C851E0 *decoder, int numWins, PanScanWin_82C851E0 *wins);
extern int fn_82C5E1D8(Decoder_82C851E0 *decoder, int idx, int flag, int arg);
extern void fn_82C531B8(Decoder_82C851E0 *decoder, int arg);
extern int fn_82C58408(Decoder_82C851E0 *decoder, int mode);
extern void fn_82C58FB8(Decoder_82C851E0 *decoder, int flag);
extern void fn_82C9D918(Decoder_82C851E0 *decoder);

extern const int lbl_820FC140[31];
extern const int lbl_820FD798[4];

static __forceinline unsigned int ReadBits(Reader_82C851E0 *reader, unsigned int remaining)
{
    unsigned int value = 0;
    int available = reader->available;
    unsigned int take = available + 16;

    while (remaining > take && take != 0) {
        unsigned int part = (unsigned int)(reader->cache >> (64 - take));
        remaining -= take;
        available -= take;
        value += part << remaining;
        reader->available = available;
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

static __forceinline void SkipBits(Reader_82C851E0 *reader, unsigned int remaining)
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

int fn_82C851E0(Decoder_82C851E0 *decoder, int arg)
{
    PanScanWin_82C851E0 panScan[4];
    int numPanScan = 0;
    int pq;
    int rc;
    int i;

    if (arg != 0) {
        decoder->f_120 = fn_82C5D578(decoder);
    } else {
        fn_82C5D578(decoder);
    }

    if (decoder->f_120 == 5) {
        if (decoder->f_5420 != 0) {
            if (decoder->f_5568 != 0 && decoder->f_56ec == 0) {
                if (arg != 0) {
                    decoder->f_5424 = ReadBits(decoder->reader, 1);
                    decoder->f_5428 = ReadBits(decoder->reader, 1);
                } else {
                    ReadBits(decoder->reader, 1);
                    ReadBits(decoder->reader, 1);
                }
            } else {
                if (arg != 0) {
                    decoder->f_556c = ReadBits(decoder->reader, 2);
                } else {
                    ReadBits(decoder->reader, 2);
                }
            }
        }
        if (decoder->f_563c != 0) {
            fn_82C5CFF0(decoder, panScan, &numPanScan);
        }
        if (arg != 0) {
            decoder->f_56d8 = 0;
        }
        if (decoder->f_39f4 > 0) {
            if (arg != 0) {
                decoder->f_54ac = decoder->f_54b4;
            }
        }
        if (arg != 0) {
            fn_82C49098(decoder->display, decoder, numPanScan, panScan);
            rc = fn_82C493B0(decoder, numPanScan, panScan);
            if (rc != 0) {
                return rc;
            }
        }
        return 0;
    }

    if (decoder->f_120 != 0 && decoder->f_120 != 1 && decoder->f_120 != 4 && decoder->f_120 != 2) {
        return 1;
    }

    if (decoder->f_5430 != 0) {
        SkipBits(decoder->reader, 8);
    }

    if (decoder->f_5420 != 0) {
        if (decoder->f_5568 != 0 && decoder->f_56ec == 0) {
            if (arg != 0) {
                decoder->f_5424 = ReadBits(decoder->reader, 1);
                decoder->f_5428 = ReadBits(decoder->reader, 1);
            } else {
                ReadBits(decoder->reader, 1);
                ReadBits(decoder->reader, 1);
            }
        } else {
            if (arg != 0) {
                decoder->f_556c = ReadBits(decoder->reader, 2);
            } else {
                ReadBits(decoder->reader, 2);
            }
        }
    }

    if (decoder->f_563c != 0) {
        fn_82C5CFF0(decoder, panScan, &numPanScan);
    }

    decoder->f_f78 = ReadBits(decoder->reader, 1);

    if (decoder->f_5568 != 0) {
        if (arg != 0) {
            decoder->f_54ac = ReadBits(decoder->reader, 1);
        } else {
            ReadBits(decoder->reader, 1);
        }
    }

    {
        int pqi = ReadBits(decoder->reader, 5);
        if (arg != 0) {
            decoder->f_fa8 = pqi;
        }
        if (pqi <= 8) {
            if (arg != 0) {
                decoder->f_fc = ReadBits(decoder->reader, 1);
            } else {
                ReadBits(decoder->reader, 1);
            }
        } else {
            if (arg != 0) {
                decoder->f_fc = 0;
            }
        }
    }

    if (decoder->f_d98 != 0) {
        if (arg != 0) {
            decoder->f_d8c = ReadBits(decoder->reader, 1);
        } else {
            ReadBits(decoder->reader, 1);
        }
    }

    if (decoder->f_d90 == 0) {
        if (decoder->f_fa8 <= 8) {
            if (arg != 0) {
                decoder->f_d8c = 1;
            }
            pq = decoder->f_fa8;
        } else {
            if (arg != 0) {
                decoder->f_d8c = 0;
            }
            pq = lbl_820FC140[decoder->f_fa8 - 1];
        }
    } else {
        pq = decoder->f_fa8;
    }

    decoder->f_f8 = pq;
    decoder->f_bbc = 0;
    if (decoder->f_bc0 != 0 && decoder->f_120 != 2) {
        if (pq >= 9) {
            decoder->f_bbc = 1;
        } else if (decoder->f_120 == 0 || decoder->f_120 == 4) {
            decoder->f_bbc = 7;
        }
    }

    decoder->f_19d0 = decoder->f_d8c != 0 ? &decoder->f_fd0 : &decoder->f_14d0;
    decoder->f_39e0 = decoder->f_d8c != 0 ? &decoder->f_19e0 : &decoder->f_29e0;
    decoder->f_f8 = pq;

    if (decoder->reader->error != 0 || pq <= 0 || pq > 31) {
        return 1;
    }

    if (decoder->f_5444 != 0) {
        decoder->f_5448 = ReadBits(decoder->reader, 2);
    }

    if (decoder->f_120 == 2) {
        int bfrac = ReadBits(decoder->reader, 3);
        if (bfrac == 7) {
            bfrac = ReadBits(decoder->reader, 4);
            if (bfrac >= 14) {
                return 1;
            }
            rc = fn_82C5E1D8(decoder, bfrac + 0x70, 1, arg);
        } else {
            rc = fn_82C5E1D8(decoder, bfrac, 0, arg);
        }
        if (rc != 0) {
            return rc;
        }
    }

    if (decoder->f_fa8 <= 8 && arg != 0) {
        decoder->f_b7c = &decoder->f_b38;
        decoder->f_b88 = &decoder->f_b0c;
    }

    if (decoder->f_120 != 0 && decoder->f_120 != 4) {
        int mvRange = 0;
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

        if (decoder->f_120 == 1) {
            decoder->f_56d8 = decoder->f_198;
        } else if (decoder->f_198 < decoder->f_56d8) {
            return 0;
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

        if (decoder->f_120 == 2) {
            decoder->f_fb0 = 1;
        } else {
            decoder->f_fb0 = (ReadBits(decoder->reader, 1) == 0);
        }

        decoder->f_fb4 = 0;
        if (ReadBits(decoder->reader, 1) != 0 && decoder->f_120 != 2) {
            decoder->f_fb4 = 1;
        }

        if (decoder->f_fb4 != 0) {
            if (arg != 0) {
                decoder->f_fbc = ReadBits(decoder->reader, 6);
                decoder->f_fc0 = ReadBits(decoder->reader, 6);
            } else {
                ReadBits(decoder->reader, 6);
                ReadBits(decoder->reader, 6);
            }
        }

        if (decoder->f_120 == 2) {
            rc = fn_82C58408(decoder, 3);
            if (rc != 0) {
                return rc;
            }
            if (decoder->f_3a14 != 0) {
                MB_82C851E0 *mb = decoder->f_110;
                for (i = 0; i < decoder->f_90; i++, mb++) {
                    if (mb->bit0 != 0) {
                        mb->bits24_26 = 1;
                    } else {
                        mb->bits24_26 = 0;
                    }
                }
            }
        }

        rc = fn_82C58408(decoder, 0);
        if (rc != 0) {
            return rc;
        }

        decoder->f_1c4 = 1;

        {
            unsigned int idx = ReadBits(decoder->reader, 2);
            decoder->f_5120 = (decoder->f_fb0 == 0) ? decoder->f_5124[idx] : decoder->f_5164[idx];
        }
        decoder->f_94c = decoder->f_960[ReadBits(decoder->reader, 2)];
        {
            void *p = decoder->f_54d8[ReadBits(decoder->reader, 3)];
            decoder->f_54d0 = p;
            decoder->f_54d4 = p;
        }
        decoder->f_51fc = decoder->f_5200[ReadBits(decoder->reader, 2)];
        if (decoder->f_fb0 == 0 || decoder->f_120 == 2) {
            decoder->f_51e8 = decoder->f_51ec[ReadBits(decoder->reader, 2)];
        }

        if (decoder->f_fc8 != 0) {
            fn_82C58FB8(decoder, 1);
        }

        if (decoder->f_1b8 != 0) {
            if (ReadBits(decoder->reader, 1) == 1) {
                decoder->f_14c = 0;
                decoder->f_154 = lbl_820FD798[ReadBits(decoder->reader, 2)];
            } else {
                decoder->f_14c = 1;
            }
        } else {
            decoder->f_14c = 0;
        }

        if (decoder->reader->error != 0) {
            return 1;
        }

        decoder->f_b94 = ReadBits(decoder->reader, 1);
        if (decoder->f_b94 != 0) {
            decoder->f_b94 += ReadBits(decoder->reader, 1);
        }
        decoder->f_b9c = decoder->f_b94;
        decoder->f_b98 = decoder->f_b94;
        decoder->f_ba0 = decoder->f_b94;
        decoder->f_ba4 = decoder->f_b94;
        decoder->f_ba8 = decoder->f_b94;

        decoder->f_82c = ReadBits(decoder->reader, 1);
    } else {
        rc = fn_82C58408(decoder, 2);
        if (rc != 0) {
            return rc;
        }
        if (decoder->f_50d4 != 0) {
            for (i = 0; i < decoder->f_90; i++) {
                if (arg != 0) {
                    decoder->f_110[i].bit15 = decoder->f_110[i].bit0;
                }
            }
        }

        rc = fn_82C58408(decoder, 4);
        if (rc != 0) {
            return rc;
        }
        if (decoder->f_50e4 != 0) {
            for (i = 0; i < decoder->f_90; i++) {
                if (arg != 0) {
                    MB_82C851E0 *mb = &decoder->f_110[i];
                    mb->bit28 = mb->bit0;
                    mb->bit27 = 0;
                }
            }
        }

        if ((decoder->f_bbc & 2) != 0) {
            if (ReadBits(decoder->reader, 1) == 0) {
                decoder->f_bbc = 0;
                for (i = 0; i < decoder->f_90; i++) {
                    decoder->f_110[i].bit20 = 0;
                }
            } else if (ReadBits(decoder->reader, 1) == 0) {
                decoder->f_bbc = 1;
                for (i = 0; i < decoder->f_90; i++) {
                    if (arg != 0) {
                        decoder->f_110[i].bit20 = 1;
                    }
                }
            } else {
                rc = fn_82C58408(decoder, 5);
                if (rc != 0) {
                    return rc;
                }
                if (decoder->f_548c != 0) {
                    for (i = 0; i < decoder->f_90; i++) {
                        if (arg != 0) {
                            decoder->f_110[i].bit20 = decoder->f_110[i].bit0;
                        }
                    }
                }
            }
        } else if (decoder->f_bbc != 0) {
            for (i = 0; i < decoder->f_90; i++) {
                if (arg != 0) {
                    decoder->f_110[i].bit20 = 1;
                }
            }
        } else {
            for (i = 0; i < decoder->f_90; i++) {
                if (arg != 0) {
                    decoder->f_110[i].bit20 = 0;
                }
            }
        }

        decoder->f_b94 = ReadBits(decoder->reader, 1);
        if (decoder->f_b94 != 0) {
            decoder->f_b94 += ReadBits(decoder->reader, 1);
        }

        decoder->f_ba0 = ReadBits(decoder->reader, 1);
        if (decoder->f_ba0 != 0) {
            decoder->f_ba0 += ReadBits(decoder->reader, 1);
        }
        decoder->f_ba4 = decoder->f_ba0;
        decoder->f_ba8 = decoder->f_ba0;

        if (arg != 0) {
            decoder->f_82c = ReadBits(decoder->reader, 1);
        } else {
            ReadBits(decoder->reader, 1);
        }

        if (decoder->f_fc8 != 0) {
            fn_82C58FB8(decoder, 0);
        } else {
            fn_82C9D918(decoder);
        }

        if (arg != 0) {
            decoder->f_56d8 = 0;
        }
    }

    if (decoder->reader->error != 0) {
        return 1;
    }

    if (arg != 0) {
        fn_82C49098(decoder->display, decoder, numPanScan, panScan);
        rc = fn_82C493B0(decoder, numPanScan, panScan);
        if (rc != 0) {
            return rc;
        }
    }
    return 0;
}
