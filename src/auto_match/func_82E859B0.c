#include <stdlib.h>

typedef struct Decoder_82E859B0 {
    char pad0[0x588];
    int quant; /* 0x588 */
    char pad58c[0x97c - 0x58c];
    int useScaled; /* 0x97c */
    char pad980[0x9e4 - 0x980];
    void *dequantA; /* 0x9e4 */
    void *dequantB; /* 0x9e8 */
    void *dequantC; /* 0x9ec */
    char pad9f0[0xa50 - 0x9f0];
    int levelKey;  /* 0xa50 */
    int levelKey2; /* 0xa54 */
    char pada58[0x7b3c - 0xa58];
    int extended; /* 0x7b3c */
} Decoder_82E859B0;

extern unsigned short lbl_83256DB0[0x4000];
extern unsigned short lbl_8324EDB0[0x4000];
extern unsigned char lbl_831AFDF8[0x4000];
extern unsigned char lbl_831B3DF8[0x4000];

extern void fn_82E857C0(void);
extern void fn_82E85820(void);
extern void fn_82E858B0(void);
extern void fn_82E85940(void);
extern void fn_82E85958(void);
extern void fn_82E85978(void);

static __forceinline unsigned short WeightExtended(int d)
{
    if (d < 1) {
        return 1;
    }
    if (d < 3) {
        return d == 1 ? 2 : 3;
    }
    if (d < 7) {
        if (d == 3 || d == 4) {
            return d;
        }
        return 5;
    }
    if (d < 15) {
        if (d < 9) {
            return 5;
        }
        if (d < 11) {
            return 6;
        }
        return 7;
    }
    if (d < 31) {
        if (d < 19) {
            return 7;
        }
        if (d < 23) {
            return 8;
        }
        return 9;
    }
    if (d < 63) {
        return 9;
    }
    if (d < 95) {
        return 10;
    }
    return 11;
}

static __forceinline unsigned short WeightBasic(int d)
{
    if (d < 1) {
        return 1;
    }
    if (d < 3) {
        return 3;
    }
    if (d < 7) {
        return 5;
    }
    if (d < 15) {
        return 7;
    }
    if (d < 31) {
        return 9;
    }
    return 15;
}

void fn_82E859B0(Decoder_82E859B0 *dec, int scaled)
{
    const unsigned char *src;
    unsigned short *dst;
    int i;
    int d;
    unsigned short w;

    if (dec->useScaled != 0) {
        dec->dequantA = fn_82E857C0;
        dec->dequantB = fn_82E85820;
        dec->dequantC = fn_82E858B0;
    } else {
        dec->dequantA = fn_82E85940;
        dec->dequantB = fn_82E85958;
        dec->dequantC = fn_82E85978;
    }
    if (scaled != 0) {
        if (dec->levelKey != (dec->quant | 0x8000)) {
            src = lbl_831AFDF8;
            dst = lbl_83256DB0;
            for (i = 0; i < 0x4000; i++) {
                *dst++ = (unsigned short)(*src++ * dec->quant * 2);
            }
            dec->levelKey = dec->quant | 0x8000;
        }
        if (dec->levelKey2 != (dec->quant | 0x8000)) {
            src = lbl_831B3DF8;
            dst = lbl_8324EDB0;
            for (i = 0; i < 0x4000; i++) {
                *dst++ = (unsigned short)(*src++ * dec->quant * 2);
            }
            dec->levelKey2 = dec->quant | 0x8000;
        }
    } else if (dec->levelKey != dec->quant) {
        if (dec->extended != 0) {
            for (i = 0; i < 0x4000; i++) {
                d = abs(i - 0x2000);
                w = (unsigned short)WeightExtended(d);
                lbl_83256DB0[i] = (unsigned short)(w * dec->quant * 2);
            }
        } else {
            for (i = 0; i < 0x4000; i++) {
                d = abs(i - 0x2000);
                w = (unsigned short)WeightBasic(d);
                lbl_83256DB0[i] = (unsigned short)(w * dec->quant * 2);
            }
        }
        dec->levelKey = dec->quant;
    }
}
