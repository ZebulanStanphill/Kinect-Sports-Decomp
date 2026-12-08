typedef struct Reader_82C5B4A0 {
    unsigned __int64 cache;
    int available; /* 0x08 */
    int pad0C[2];
    int error; /* 0x14 */
    int pad18;
    int f_1c; /* 0x1c */
} Reader_82C5B4A0;

typedef struct Sub7B0_82C5B4A0 {
    unsigned char pad00[0x34];
    void *f_34; /* 0x34 */
} Sub7B0_82C5B4A0;

typedef struct Decoder_82C5B4A0 {
    unsigned char pad0000[0x54];
    Reader_82C5B4A0 *reader; /* 0x0054 */
    unsigned char pad0058[0x190 - 0x58];
    int f_190; /* 0x0190 */
    unsigned char pad0194[0x1b8 - 0x194];
    int f_1b8; /* 0x01b8 */
    int pad01BC;
    int f_1c0; /* 0x01c0 */
    unsigned char pad01C4[0x700 - 0x1c4];
    int f_700; /* 0x0700 */
    int f_704; /* 0x0704 */
    unsigned char pad0708[0x7b0 - 0x708];
    Sub7B0_82C5B4A0 *f_7b0; /* 0x07b0 */
    unsigned char pad07B4[0xbc0 - 0x7b4];
    int f_bc0; /* 0x0bc0 */
    unsigned char pad0BC4[0xc78 - 0xbc4];
    void *f_c78; /* 0x0c78 */
    unsigned char pad0C7C[0xc90 - 0xc7c];
    void *f_c90; /* 0x0c90 */
    unsigned char pad0C94[0xd48 - 0xc94];
    int f_d48; /* 0x0d48 */
    int f_d4c; /* 0x0d4c */
    int f_d50; /* 0x0d50 */
    unsigned char pad0D54[0xd8c - 0xd54];
    int f_d8c; /* 0x0d8c */
    int f_d90; /* 0x0d90 */
    int f_d94; /* 0x0d94 */
    int f_d98; /* 0x0d98 */
    int f_d9c; /* 0x0d9c */
    unsigned char pad0DA0[0xe80 - 0xda0];
    int f_e80; /* 0x0e80 */
    int f_e84; /* 0x0e84 */
    unsigned char pad0E88[0xe94 - 0xe88];
    int f_e94; /* 0x0e94 */
    unsigned char pad0E98[0xebc - 0xe98];
    int f_ebc; /* 0x0ebc */
    unsigned char pad0EC0[0xf64 - 0xec0];
    int f_f64; /* 0x0f64 */
    int f_f68; /* 0x0f68 */
    int f_f6c; /* 0x0f6c */
    int pad0F70;
    int f_f74; /* 0x0f74 */
    int pad0F78;
    int f_f7c; /* 0x0f7c */
    unsigned char pad0F80[0xf8c - 0xf80];
    int f_f8c; /* 0x0f8c */
    int pad0F90;
    int f_f94; /* 0x0f94 */
    int f_f98; /* 0x0f98 */
    int f_f9c; /* 0x0f9c */
    int pad0FA0;
    int f_fa4; /* 0x0fa4 */
    unsigned char pad0FA8[0xfc8 - 0xfa8];
    int f_fc8; /* 0x0fc8 */
    unsigned char pad0FCC[0x39f4 - 0xfcc];
    int f_39f4; /* 0x39f4 */
    int f_39f8; /* 0x39f8 */
    unsigned char pad39FC[0x3a08 - 0x39fc];
    int f_3a08; /* 0x3a08 */
    unsigned char pad3A0C[0x3a24 - 0x3a0c];
    int f_3a24; /* 0x3a24 */
    unsigned char pad3A28[0x3c04 - 0x3a28];
    int f_3c04; /* 0x3c04 */
    unsigned char pad3C08[0x3cb0 - 0x3c08];
    int f_3cb0; /* 0x3cb0 */
    unsigned char pad3CB4[0x5440 - 0x3cb4];
    int f_5440; /* 0x5440 */
    int f_5444; /* 0x5444 */
    unsigned char pad5448[0x5578 - 0x5448];
    int f_5578; /* 0x5578 */
    unsigned char pad557C[0x5588 - 0x557c];
    int f_5588; /* 0x5588 */
    int f_558c; /* 0x558c */
    unsigned char pad5590[0x5628 - 0x5590];
    int f_5628; /* 0x5628 */
    int f_562c; /* 0x562c */
    unsigned char pad5630[0x56d4 - 0x5630];
    int f_56d4; /* 0x56d4 */
} Decoder_82C5B4A0;

extern void fn_82C4E5E8(Reader_82C5B4A0 *reader);
extern void fn_82C4E470(Reader_82C5B4A0 *reader, int count);
extern int fn_82C59720(Decoder_82C5B4A0 *decoder, unsigned int arg1, int arg2, int arg3, int arg4, int arg5);
extern int fn_82C45138(Decoder_82C5B4A0 *decoder);
extern void fn_82C69448(void *ptr, int val);
extern void fn_82C4FCF8(Decoder_82C5B4A0 *decoder);
extern int fn_82C50F98(Decoder_82C5B4A0 *decoder, int w, int h);
extern int fn_82C53AE8(Decoder_82C5B4A0 *decoder, int w, int h);
extern void fn_82C51858(Decoder_82C5B4A0 *decoder);
extern int fn_82C4D2F0(Decoder_82C5B4A0 *decoder);
extern void fn_82C531B8(Decoder_82C5B4A0 *decoder, int arg);
extern void fn_82C53370(Decoder_82C5B4A0 *decoder, int arg);
extern void fn_82C53488(Decoder_82C5B4A0 *decoder);
extern void fn_82C53608(Decoder_82C5B4A0 *decoder);
extern void fn_82CB34C0(void);
extern int fn_82C592E0(Decoder_82C5B4A0 *decoder);
extern const int lbl_820FC288[8];

static __forceinline unsigned int ReadBits(Reader_82C5B4A0 *reader, unsigned int remaining)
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

int fn_82C5B4A0(Decoder_82C5B4A0 *decoder, unsigned int arg1, int arg2, int arg3, int arg4, int arg5)
{
    int rc;
    int b;
    int profile;

    if (decoder->f_3cb0 == 7) {
        if ((int)ReadBits(decoder->reader, 8) != 0) {
            goto fail;
        }
        if ((int)ReadBits(decoder->reader, 8) != 0) {
            goto fail;
        }
        do {
            b = ReadBits(decoder->reader, 8);
        } while (b == 0 && decoder->reader->error == 0);
        if (b != 1 || decoder->reader->error != 0) {
            goto fail;
        }
        if ((int)ReadBits(decoder->reader, 8) != 0x0f) {
            goto fail;
        }

        rc = fn_82C59720(decoder, arg1, arg2, arg3, arg4, arg5);
        if (rc != 0) {
            return rc;
        }

        if (decoder->f_5628 * decoder->f_562c > decoder->f_5578 || decoder->f_5628 > decoder->f_5588 ||
            decoder->f_562c > decoder->f_558c) {
            if (fn_82C45138(decoder) == 0) {
                return -8;
            }
            decoder->f_e94 = 1;
            decoder->f_5578 = decoder->f_5628 * decoder->f_562c;
            decoder->f_5588 = decoder->f_5628;
            decoder->f_558c = decoder->f_562c;
            fn_82C69448(&decoder->f_ebc, 0);
            fn_82C4FCF8(decoder);
            rc = fn_82C50F98(decoder, decoder->f_5628, decoder->f_562c);
            if (rc != 0) {
                return rc;
            }
            rc = fn_82C53AE8(decoder, decoder->f_5628, decoder->f_562c);
            if (rc != 0) {
                return rc;
            }
            fn_82C51858(decoder);
        }

        {
            Reader_82C5B4A0 *reader = decoder->reader;
            if (reader->f_1c != 0) {
                ReadBits(reader, 1);
            }
            fn_82C4E470(reader, reader->available & 7);
        }

        if ((int)ReadBits(decoder->reader, 8) != 0) {
            goto fail;
        }
        if ((int)ReadBits(decoder->reader, 8) != 0) {
            goto fail;
        }
        do {
            b = ReadBits(decoder->reader, 8);
        } while (b == 0);
        if (b != 1) {
            goto fail;
        }
        if ((int)ReadBits(decoder->reader, 8) != 0x0e) {
            goto fail;
        }

        return fn_82C4D2F0(decoder);
    } else {
        profile = ReadBits(decoder->reader, 2);
        if (profile == 0) {
            decoder->f_f7c = 0;
        } else if (profile == 1) {
            decoder->f_f7c = 1;
        } else if (profile == 2) {
            decoder->f_f7c = 2;
        }

        decoder->f_f8c = ReadBits(decoder->reader, 1);
        decoder->f_3c04 = ReadBits(decoder->reader, 1);
        if (decoder->f_f8c != decoder->f_f98)
            goto fail;
        if (decoder->f_3c04 != decoder->f_f9c)
            goto fail;

        {
            int br;
            decoder->f_e80 = ReadBits(decoder->reader, 3);
            br = ReadBits(decoder->reader, 5);
            decoder->f_f74 = 1;
            decoder->f_e80 = (decoder->f_e80 << 2) + 2;
            decoder->f_e84 = (br << 6) + 32;
        }

        decoder->f_f6c = ReadBits(decoder->reader, 1);
        decoder->f_f64 = ReadBits(decoder->reader, 1);
        decoder->f_3a24 = ReadBits(decoder->reader, 1);
        decoder->f_700 = ReadBits(decoder->reader, 1);
        decoder->f_704 = ReadBits(decoder->reader, 1);
        decoder->f_5440 = ReadBits(decoder->reader, 1);
        decoder->f_fc8 = ReadBits(decoder->reader, 2);
        decoder->f_1b8 = ReadBits(decoder->reader, 1);
        decoder->f_190 = ReadBits(decoder->reader, 1);
        decoder->f_bc0 = ReadBits(decoder->reader, 1);
        decoder->f_f94 = ReadBits(decoder->reader, 1);
        decoder->f_3a08 = ReadBits(decoder->reader, 1);
        decoder->f_39f4 = ReadBits(decoder->reader, 3);

        decoder->f_d94 = ReadBits(decoder->reader, 1);
        if (decoder->f_d94 != 0) {
            decoder->f_d8c = ReadBits(decoder->reader, 1);
            decoder->f_56d4 = decoder->f_d8c + 2;
        } else {
            decoder->f_d98 = ReadBits(decoder->reader, 1);
            decoder->f_56d4 = decoder->f_d98;
        }
        decoder->f_d90 = (decoder->f_d94 != 0 || decoder->f_d98 != 0) ? 1 : 0;

        decoder->f_d9c = ReadBits(decoder->reader, 1);

        if (decoder->f_3c04 == 0) {
            int unsupported = 0;
            if (decoder->f_f7c == 0) {
                if (decoder->f_f64 != 0 || decoder->f_700 != 1 || decoder->f_704 != 1 ||
                    decoder->f_f94 != 0 || decoder->f_5440 != 0 || decoder->f_f6c != 0 ||
                    decoder->f_f8c != 0 || decoder->f_3a24 != 0 || decoder->f_fc8 != 0 ||
                    decoder->f_39f4 != 0 || decoder->f_3a08 != 0) {
                    unsupported = 1;
                }
            } else if (decoder->f_f7c == 1) {
                if (decoder->f_f64 != 0 || decoder->f_700 != 1) {
                    unsupported = 1;
                }
            }
            if (unsupported != 0) {
                return -6;
            }
        }

        decoder->f_39f8 = lbl_820FC288[decoder->f_39f4];
        if (decoder->f_f8c != 0) {
            decoder->f_fa4 = 0;
            decoder->f_f64 = 0;
        }
        fn_82C531B8(decoder, 0);
        decoder->f_1c0 = 0;
        decoder->f_f68 = 0;
        if (decoder->f_700 != 0) {
            fn_82C53370(decoder, 1);
            fn_82C53488(decoder);
            fn_82C53608(decoder);
            decoder->f_7b0->f_34 = decoder->f_c90;
            decoder->f_c78 = (void *)fn_82CB34C0;
        }

        if (decoder->f_3c04 != 0) {
            if (decoder->f_f64 != 0 || decoder->f_190 != 0 || decoder->f_f8c != 0 || decoder->f_f6c != 0 ||
                decoder->f_5440 != 0 || decoder->f_3a24 != 0 || decoder->f_704 != 0 || decoder->f_fc8 != 0 ||
                decoder->f_1b8 != 0 || decoder->f_f94 != 0 || decoder->f_3a08 != 0 || decoder->f_d94 != 0 ||
                decoder->f_d8c != 0 || decoder->f_d98 != 0) {
                goto fail;
            }
            return fn_82C592E0(decoder);
        }

        decoder->f_d48 = 1;
        if (ReadBits(decoder->reader, 1) == 1 && decoder->reader->error == 0) {
            decoder->f_d50 = 1;
            decoder->f_d4c = 0;
            decoder->f_d48 = 0;
        }

        if (arg1 == 5) {
            decoder->f_5444 = ReadBits(decoder->reader, 1);
            ReadBits(decoder->reader, 1);
        }
    }

    return 0;

fail:
    return 1;
}
