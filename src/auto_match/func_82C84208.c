typedef struct Reader_82C84208 {
    unsigned __int64 cache;
    int available;      /* 0x08 */
    unsigned char *cur; /* 0x0c */
    unsigned char *end; /* 0x10 */
    int error;          /* 0x14 */
    int refill;         /* 0x18 */
    int f_1c;           /* 0x1c */
} Reader_82C84208;

typedef struct Display_82C84208 {
    unsigned char pad000[0x2c8];
    int f_2c8; /* 0x2c8 */
} Display_82C84208;

typedef void (*Fn3E30_82C84208)(int, int, int, int, int, int, int, int, int, int, int);
typedef void (*Fn3E2C_82C84208)(int, int, int, int, int, int, int, int, int, int, int, int);

typedef struct Decoder_82C84208 {
    unsigned char pad0000[0x54];
    Reader_82C84208 *reader; /* 0x0054 */
    unsigned char pad0058[0x98 - 0x58];
    int f_98; /* 0x0098 */
    unsigned char pad009C[0xa4 - 0x9c];
    int f_a4; /* 0x00a4 */
    int f_a8; /* 0x00a8 */
    int f_ac; /* 0x00ac */
    int f_b0; /* 0x00b0 */
    int pad00B4;
    int f_b8; /* 0x00b8 */
    unsigned char pad00BC[0xc4 - 0xbc];
    int f_c4; /* 0x00c4 */
    int pad00C8;
    int f_cc; /* 0x00cc */
    int f_d0; /* 0x00d0 */
    unsigned char pad00D4[0xdc - 0xd4];
    int f_dc; /* 0x00dc */
    int f_e0; /* 0x00e0 */
    unsigned char pad00E4[0x120 - 0xe4];
    int f_120; /* 0x0120 */
    unsigned char pad0124[0x79c - 0x124];
    int f_79c; /* 0x079c */
    unsigned char pad07A0[0xd54 - 0x7a0];
    int f_d54; /* 0x0d54 */
    int f_d58; /* 0x0d58 */
    int f_d5c; /* 0x0d5c */
    int pad0D60;
    int f_d64; /* 0x0d64 */
    int f_d68; /* 0x0d68 */
    unsigned char pad0D6C[0xd74 - 0xd6c];
    int f_d74; /* 0x0d74 */
    unsigned char pad0D78[0xe30 - 0xd78];
    __int64 f_e30; /* 0x0e30 */
    unsigned char pad0E38[0xe8c - 0xe38];
    int f_e8c; /* 0x0e8c */
    unsigned char pad0E90[0xecc - 0xe90];
    int f_ecc; /* 0x0ecc */
    int f_ed0; /* 0x0ed0 */
    int f_ed4; /* 0x0ed4 */
    unsigned char pad0ED8[0xfb4 - 0xed8];
    int f_fb4; /* 0x0fb4 */
    unsigned char pad0FB8[0x39f4 - 0xfb8];
    int f_39f4; /* 0x39f4 */
    int f_39f8; /* 0x39f8 */
    unsigned char pad39FC[0x3a04 - 0x39fc];
    int f_3a04; /* 0x3a04 */
    unsigned char pad3A08[0x3a24 - 0x3a08];
    int f_3a24; /* 0x3a24 */
    unsigned char pad3A28[0x3cb4 - 0x3a28];
    int f_3cb4; /* 0x3cb4 */
    unsigned char pad3CB8[0x3cd4 - 0x3cb8];
    int f_3cd4; /* 0x3cd4 */
    unsigned char pad3CD8[0x3d0c - 0x3cd8];
    int f_3d0c; /* 0x3d0c */
    unsigned char pad3D10[0x3e2c - 0x3d10];
    Fn3E2C_82C84208 f_3e2c; /* 0x3e2c */
    Fn3E30_82C84208 f_3e30; /* 0x3e30 */
    unsigned char pad3E34[0x43cc - 0x3e34];
    int f_43cc; /* 0x43cc */
    unsigned char pad43D0[0x4c6c - 0x43d0];
    int f_4c6c; /* 0x4c6c */
    unsigned char pad4C70[0x50c8 - 0x4c70];
    int f_50c8; /* 0x50c8 */
    int f_50cc; /* 0x50cc */
    int f_50d0; /* 0x50d0 */
    unsigned char pad50D4[0x50f8 - 0x50d4];
    int f_50f8; /* 0x50f8 */
    int f_50fc; /* 0x50fc */
    int f_5100; /* 0x5100 */
    int f_5104; /* 0x5104 */
    int f_5108; /* 0x5108 */
    int f_510c; /* 0x510c */
    unsigned char pad5110[0x5424 - 0x5110];
    int f_5424; /* 0x5424 */
    unsigned char pad5428[0x54c8 - 0x5428];
    int f_54c8; /* 0x54c8 */
    int f_54cc; /* 0x54cc */
    unsigned char pad54D0[0x5510 - 0x54d0];
    int f_5510; /* 0x5510 */
    int f_5514; /* 0x5514 */
    int f_5518; /* 0x5518 */
    unsigned char pad551C[0x5620 - 0x551c];
    int f_5620; /* 0x5620 */
    unsigned char pad5624[0x5638 - 0x5624];
    int f_5638; /* 0x5638 */
    unsigned char pad563C[0x56a8 - 0x563c];
    int f_56a8; /* 0x56a8 */
    unsigned char pad56AC[0x56d0 - 0x56ac];
    int f_56d0; /* 0x56d0 */
    unsigned char pad56D4[0x6070 - 0x56d4];
    Display_82C84208 *display; /* 0x6070 */
} Decoder_82C84208;

extern int fn_82C45020(Display_82C84208 *display, Decoder_82C84208 *decoder);
extern void fn_82C4E0F8(Reader_82C84208 *reader);
extern void fn_82C4E470(Reader_82C84208 *reader, int count);
extern void fn_82C4E5E8(Reader_82C84208 *reader);
extern void fn_82C564E8(Decoder_82C84208 *decoder);
extern void fn_82C5E340(Decoder_82C84208 *decoder);
extern void fn_82C5F9C8(Decoder_82C84208 *decoder, int arg);
extern void fn_82C62BF0(Decoder_82C84208 *decoder);
extern void fn_82C84080(Decoder_82C84208 *decoder, int arg);
extern void fn_82C8DC88(Decoder_82C84208 *decoder, int field, int a, int b);
extern void fn_82C91D80(Decoder_82C84208 *decoder);
extern void fn_82C91E80(Decoder_82C84208 *decoder);
extern void fn_82CA12A8(Decoder_82C84208 *decoder, int arg);
extern void fn_82CA1518(Decoder_82C84208 *decoder, int arg);
extern void fn_82CA8498(Decoder_82C84208 *decoder, int arg);
extern void fn_82CAAA10(Decoder_82C84208 *decoder);
extern int fn_82CBDF88(Decoder_82C84208 *decoder);
extern int fn_82CC0C78(Decoder_82C84208 *decoder, int arg);
extern int fn_82CC0D88(Decoder_82C84208 *decoder, int arg);
extern int fn_830BFE38(Decoder_82C84208 *decoder);
extern int fn_830C0200(Decoder_82C84208 *decoder);
extern int fn_830C03A8(Decoder_82C84208 *decoder);

static __forceinline void SkipBits(Reader_82C84208 *reader, unsigned int remaining)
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

static __forceinline unsigned int PeekBits(Reader_82C84208 *reader, unsigned int count)
{
    unsigned char *cur = reader->cur;

    while (count > (unsigned int)(reader->available + 16)) {
        if (cur <= reader->end) {
            int available = reader->available;
            if (available > 40) {
                if (count > (unsigned int)(available + 16)) {
                    return (unsigned int)((reader->cache +
                                           ((unsigned __int64)(*cur) >> (unsigned char)(available - 8))) >>
                                          (32 - count));
                }
                break;
            }
            {
                unsigned __int64 b = *cur++;
                reader->available = available + 8;
                reader->cur = cur;
                reader->cache += b << (40 - available);
            }
        } else {
            if (reader->refill != 1) {
                break;
            }
            fn_82C4E0F8(reader);
            cur = reader->cur;
        }
    }
    return (unsigned int)(reader->cache >> (64 - count));
}

int fn_82C84208(Decoder_82C84208 *decoder)
{
    int ret = 0;
    int rc;

    decoder->f_43cc = 0;
    decoder->f_4c6c = 1;
    decoder->f_79c = 1;
    fn_82C84080(decoder, 1);

    if (decoder->display->f_2c8 != 0) {
        if (fn_82C45020(decoder->display, decoder) != 0) {
            goto fail;
        }
    }

    decoder->f_54c8 = 0;
    if (decoder->f_e30 == 1) {
        if (decoder->f_5424 != 0) {
            decoder->f_54cc = 1;
        } else {
            decoder->f_54cc = 0;
        }
    } else {
        decoder->f_54cc = decoder->f_50d0 ^ 1;
    }

    if (decoder->f_5424 != 0) {
        decoder->f_50d0 = 0;
    } else {
        decoder->f_50d0 = 1;
    }

    decoder->f_120 = decoder->f_5510;
    rc = fn_82CBDF88(decoder);
    if (rc != 0) {
        fn_82CA8498(decoder, 0);
        fn_82CAAA10(decoder);
        return rc;
    }

    if (decoder->f_120 == 1) {
        rc = fn_82CC0C78(decoder, decoder->f_5518);
        if (rc != 0) {
            fn_82CA8498(decoder, 0);
            fn_82CAAA10(decoder);
            return rc;
        }
    } else if (decoder->f_120 == 2) {
        int a = (decoder->f_39f8 * decoder->f_d64 * decoder->f_5518) >> 8;
        int b = decoder->f_5518 - a - 1;
        if (b < 0) {
            b = 0;
        }
        rc = fn_82CC0C78(decoder, a);
        if (rc != 0) {
            fn_82CA8498(decoder, 0);
            fn_82CAAA10(decoder);
            return rc;
        }
        rc = fn_82CC0D88(decoder, b);
        if (rc != 0) {
            fn_82CA8498(decoder, 0);
            fn_82CAAA10(decoder);
            return rc;
        }
    }

    if (decoder->f_120 == 1) {
        decoder->f_d58 = 0;
    }
    decoder->f_79c = 1;

    if ((decoder->f_5510 == 0 || decoder->f_5510 == 4) && decoder->f_3a04 != 0) {
        if (decoder->f_39f4 > 0) {
            if (decoder->f_d54 == -3) {
                if (decoder->f_120 == 2) {
                    goto fail;
                }
                decoder->f_d54 = (decoder->f_5638 == 0);
                if (decoder->f_d68 != 0) {
                    fn_82C91D80(decoder);
                }
                fn_82C91E80(decoder);
            } else if (decoder->f_d54 == 1) {
                if (decoder->f_120 == 4) {
                    decoder->f_d74 = 1;
                    decoder->f_54c8 = 1;
                    decoder->f_54cc ^= 1;
                    fn_82CA8498(decoder, 0);
                    fn_82CAAA10(decoder);
                    return 0;
                }
                decoder->f_d54 = 0;
                fn_82C91D80(decoder);
                fn_82C91E80(decoder);
                fn_82CA12A8(decoder, decoder->f_50d0);
                decoder->f_d5c = 0;
            } else {
                if (decoder->f_d68 != 0) {
                    fn_82C91D80(decoder);
                }
                if (decoder->f_120 != 4) {
                    fn_82C91E80(decoder);
                }
                decoder->f_d5c = 0;
            }
        } else {
            fn_82C5F9C8(decoder, decoder->f_39f4 == 0);
        }
    }

    if (decoder->f_120 == 0 || decoder->f_120 == 4) {
        decoder->f_e8c = 1;
        decoder->f_3cb4 = (decoder->f_3cd4 == 0 && decoder->f_98 != 0) ? 1 : 0;
        if (decoder->f_3a24 != 0) {
            fn_82C62BF0(decoder);
        }
        rc = fn_830BFE38(decoder);
        if (rc == 1) {
            ret = 1;
        } else if (rc != 0) {
            fn_82CA8498(decoder, 0);
            fn_82CAAA10(decoder);
            return rc;
        }
    } else {
        fn_82C564E8(decoder);
        if (decoder->f_3a04 == 0 || decoder->f_120 == 1) {
            if (decoder->f_39f4 == 0) {
                fn_82C5F9C8(decoder, 1);
            } else {
                if (decoder->f_d54 == 1) {
                    decoder->f_d54 = 0;
                    fn_82C91D80(decoder);
                } else if (decoder->f_d68 != 0) {
                    fn_82C91D80(decoder);
                }
                fn_82C91E80(decoder);
            }
            decoder->f_d5c = 0;
        } else if (decoder->f_120 == 2) {
            if (decoder->f_d54 == 1 && decoder->f_5638 == 0) {
                decoder->f_d74 = 1;
                decoder->f_54c8 = 1;
                decoder->f_54cc ^= 1;
                fn_82CA8498(decoder, 0);
                fn_82CAAA10(decoder);
                return 0;
            }
            if (decoder->f_d68 != 0) {
                fn_82C91D80(decoder);
            }
        }

        if (decoder->f_fb4 != 0) {
            if (decoder->f_39f4 != 0) {
                fn_82C5E340(decoder);
            }
            if (decoder->f_50f8 != 0) {
                fn_82C8DC88(decoder, 0, decoder->f_5100, decoder->f_5104);
            }
            if (decoder->f_50fc != 0) {
                fn_82C8DC88(decoder, 1, decoder->f_5108, decoder->f_510c);
            }
            if (decoder->f_56d0 == 0) {
                decoder->f_3e30(0, decoder->f_ecc, 0, decoder->f_ac << 1, decoder->f_dc, 1, 1, decoder->f_a4,
                                decoder->f_b8, decoder->f_cc >> 1, 1);
                decoder->f_3e2c(0, decoder->f_ed0, decoder->f_ed4, 0, decoder->f_b0 << 1, decoder->f_e0, 1, 1,
                                decoder->f_a8, decoder->f_c4, decoder->f_d0 >> 1, 1);
            }
        }

        if (decoder->f_120 == 2) {
            rc = fn_830C03A8(decoder);
        } else {
            rc = fn_830C0200(decoder);
        }
        if (rc == 1) {
            ret = 1;
        } else if (rc != 0) {
            fn_82CA8498(decoder, 0);
            fn_82CAAA10(decoder);
            return rc;
        }
    }

    if (decoder->f_5510 != 0 && decoder->f_5514 == 0 && decoder->f_3a04 != 0 && decoder->f_39f4 > 0) {
        if (decoder->f_d54 == -3) {
            if (decoder->f_120 == 2) {
                goto fail;
            }
            decoder->f_d54 = (decoder->f_5638 == 0);
        } else {
            if (decoder->f_d54 == 1) {
                decoder->f_d54 = 0;
            }
            decoder->f_d5c = 0;
        }
    }

    if (decoder->f_50c8 == 0 || decoder->f_50cc == 0) {
        goto fail;
    }

    fn_82CA12A8(decoder, decoder->f_50d0);
    decoder->f_54c8 = 1;
    decoder->f_50d0 ^= 1;
    decoder->f_54cc ^= 1;
    decoder->f_120 = decoder->f_5514;

    if (decoder->reader->f_1c != 0) {
        if (PeekBits(decoder->reader, 1) == 0) {
            goto fail;
        }
    }

    {
        Reader_82C84208 *reader = decoder->reader;
        if (reader->f_1c != 0) {
            SkipBits(reader, 1);
        }
        fn_82C4E470(reader, reader->available & 7);
    }

    {
        unsigned int bits = PeekBits(decoder->reader, 16);
        unsigned int skipped = 0;
        while (bits == 0 && decoder->reader->error == 0) {
            SkipBits(decoder->reader, 16);
            bits = PeekBits(decoder->reader, 16);
            skipped = 1;
            if (decoder->reader->error != 0) {
                goto fail;
            }
        }
        if (skipped != 0) {
            if (bits == 0x10c) {
                SkipBits(decoder->reader, 16);
            } else if (bits == 1) {
                SkipBits(decoder->reader, 8);
                if (PeekBits(decoder->reader, 16) == 0x10c) {
                    SkipBits(decoder->reader, 16);
                }
            }
        } else {
            if (decoder->f_56a8 != 0 && decoder->f_5620 == 0) {
                goto fail;
            }
        }
    }

    rc = fn_82CBDF88(decoder);
    if (rc != 0) {
        fn_82CA8498(decoder, 0);
        fn_82CAAA10(decoder);
        return rc;
    }

    if (decoder->f_120 == 1) {
        rc = fn_82CC0C78(decoder, decoder->f_5518);
        if (rc != 0) {
            fn_82CA8498(decoder, 0);
            fn_82CAAA10(decoder);
            return rc;
        }
    } else if (decoder->f_120 == 2) {
        int a = (decoder->f_39f8 * decoder->f_d64 * decoder->f_5518) >> 8;
        int b = decoder->f_5518 - a - 1;
        if (b < 0) {
            b = 0;
        }
        rc = fn_82CC0C78(decoder, a);
        if (rc != 0) {
            fn_82CA8498(decoder, 0);
            fn_82CAAA10(decoder);
            return rc;
        }
        rc = fn_82CC0D88(decoder, b);
        if (rc != 0) {
            fn_82CA8498(decoder, 0);
            fn_82CAAA10(decoder);
            return rc;
        }
    }

    if (decoder->f_120 == 1) {
        decoder->f_d58 = 0;
    }
    decoder->f_79c = 1;

    if (decoder->f_120 == 0 || decoder->f_120 == 4) {
        decoder->f_e8c = 1;
        decoder->f_3cb4 = (decoder->f_3cd4 == 0 && decoder->f_98 != 0) ? 1 : 0;
        if (decoder->f_3a24 != 0) {
            fn_82C62BF0(decoder);
        }
        rc = fn_830BFE38(decoder);
        if (rc == 1) {
            ret = 1;
        } else if (rc != 0) {
            fn_82CA8498(decoder, 0);
            fn_82CAAA10(decoder);
            return rc;
        }
    } else {
        fn_82C564E8(decoder);
        if (decoder->f_fb4 != 0) {
            if (decoder->f_39f4 != 0) {
                fn_82C5E340(decoder);
            }
            if (decoder->f_50f8 != 0) {
                if (decoder->f_50d0 == 1) {
                    fn_82CA1518(decoder, 0);
                    decoder->f_3d0c = 1;
                }
                fn_82C8DC88(decoder, 0, decoder->f_5100, decoder->f_5104);
            }
            if (decoder->f_50fc != 0) {
                if (decoder->f_50d0 == 0) {
                    fn_82CA1518(decoder, 1);
                    decoder->f_3d0c = 1;
                }
                fn_82C8DC88(decoder, 1, decoder->f_5108, decoder->f_510c);
            }
            if (decoder->f_56d0 == 0 && ((decoder->f_50f8 != 0 && decoder->f_50d0 == 0) ||
                                         (decoder->f_50fc != 0 && decoder->f_50d0 == 1))) {
                decoder->f_3e30(0, decoder->f_ecc, 0, decoder->f_ac << 1, decoder->f_dc, 1, 1, decoder->f_a4,
                                decoder->f_b8, decoder->f_cc >> 1, 1);
                decoder->f_3e2c(0, decoder->f_ed0, decoder->f_ed4, 0, decoder->f_b0 << 1, decoder->f_e0, 1, 1,
                                decoder->f_a8, decoder->f_c4, decoder->f_d0 >> 1, 1);
            }
        }

        if (decoder->f_120 == 2) {
            rc = fn_830C03A8(decoder);
        } else {
            rc = fn_830C0200(decoder);
        }
        if (rc == 1) {
            ret = 1;
        } else if (rc != 0) {
            fn_82CA8498(decoder, 0);
            fn_82CAAA10(decoder);
            return rc;
        }
    }

    if (decoder->f_3d0c != 0) {
        fn_82CA1518(decoder, decoder->f_50d0);
    }

    if (decoder->f_50c8 != 0 && decoder->f_50cc != 0) {
        fn_82CA12A8(decoder, decoder->f_50d0);
        decoder->f_50d0 ^= 1;
        fn_82CA8498(decoder, 0);
        fn_82CAAA10(decoder);
        return ret;
    }

fail:
    fn_82CA8498(decoder, 0);
    fn_82CAAA10(decoder);
    return 1;
}
