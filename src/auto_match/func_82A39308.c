typedef struct Decoder_82A39308 {
    unsigned char *bitsBase; /* 0x0 */
    int margin; /* 0x4 */
    unsigned char *workBuffer; /* 0x8 */
    int *tableA; /* 0xc */
    int *tableB; /* 0x10 */
    int f14; /* 0x14 */
    unsigned char f18; /* 0x18 */
    unsigned char f19; /* 0x19 */
    char pad1a[0x2];
    int f1c; /* 0x1c */
    int f20; /* 0x20 */
    char pad24[0x8];
    unsigned char *scratch; /* 0x2c */
    int f30; /* 0x30 */
    int f34; /* 0x34 */
    int f38; /* 0x38 */
    int f3c; /* 0x3c */
    int f40; /* 0x40 */
    int f44; /* 0x44 */
    char pad48[0x408];
    int f450; /* 0x450 */
    char pad454[0x40c];
    int f860; /* 0x860 */
    int f864; /* 0x864 */
    int count; /* 0x868 */
    char pad86c[0x5];
    unsigned char f871; /* 0x871 */
    char pad872[0x100];
    unsigned char f972; /* 0x972 */
    unsigned char f973; /* 0x973 */
    unsigned char f974; /* 0x974 */
    char pad975[0x3];
    int extra; /* 0x978 */
    int f97c; /* 0x97c */
    int f980; /* 0x980 */
    char pad984[0x1bac];
    unsigned char f2530[0x100]; /* 0x2530 */
    unsigned char f2630[1]; /* 0x2630 */
    char pad2631[0x1bc];
    unsigned char f27ed[0xf9]; /* 0x27ed */
    char pad28e6[0x2];
    unsigned char f28e8[0xaf0]; /* 0x28e8 */
    char pad33d8[0x578];
    unsigned char f3950[1]; /* 0x3950 */
    char pad3951[0x2bd];
    unsigned char f3c0e[0x3e4]; /* 0x3c0e */
    char pad3ff2[0x1f2];
    unsigned char f41e4[0xf9]; /* 0x41e4 */
    char pad42dd[0x1];
    unsigned char f42de[0x20]; /* 0x42de */
    char pad42fe[0x10];
    unsigned short f430e; /* 0x430e */
    unsigned short f4310; /* 0x4310 */
    unsigned short f4312; /* 0x4312 */
    unsigned short f4314; /* 0x4314 */
    char pad4316[0xa];
    unsigned char *bits; /* 0x4320 */
    int *tableAEnd; /* 0x4324 */
    int *tableBEnd; /* 0x4328 */
    int f432c; /* 0x432c */
    char pad4330[0xc];
    int f433c; /* 0x433c */
} Decoder_82A39308;

extern void fn_82A3B668(Decoder_82A39308 *decoder);
extern void fn_82A3AB58(Decoder_82A39308 *decoder);

#include <string.h>

void fn_82A39308(Decoder_82A39308 *decoder)
{
    memset(decoder->workBuffer, 0, 0x40000);
    decoder->f18 = 0x20;
    decoder->f3c = 1;
    decoder->f40 = 1;
    decoder->f44 = 1;
    decoder->f30 = 1;
    decoder->f34 = 1;
    decoder->f38 = 1;
    decoder->f972 = 1;
    decoder->f973 = 1;
    decoder->f14 = 0;
    decoder->f19 = 0;
    decoder->f450 = decoder->margin;
    decoder->bitsBase = decoder->bits - decoder->margin;
    decoder->tableA = decoder->tableAEnd - decoder->margin;
    decoder->tableB = decoder->tableBEnd - decoder->margin;
    decoder->f864 = decoder->margin;
    memset(decoder->f3950, 0, (decoder->count + 32) * 8);
    memset(decoder->f41e4, 0, 0xf9);
    memset(decoder->f2530, 8, 0x100);
    memset(decoder->f2630, 9, decoder->count * 8);
    memset(decoder->f27ed, 6, 0xf9);
    decoder->f430e = 0x303;
    decoder->f4310 = 0x303;
    decoder->f4312 = 0x303;
    decoder->f4314 = 0x303;
    fn_82A3B668(decoder);
    decoder->f860 = 0;
    decoder->f974 = 1;
    decoder->f980 = decoder->f450;
    decoder->f97c = decoder->f450;
    memset(decoder->scratch, 0, 0x2000);
    decoder->f1c = 0;
    decoder->f20 = 0;
    decoder->f871 = 0;
    decoder->f30 = 1;
    decoder->f34 = 1;
    decoder->f38 = 1;
    fn_82A3AB58(decoder);
    decoder->f432c = 0;
    decoder->f433c = 0;
    memset(decoder->f28e8, 0, 0xaf0);
    memset(decoder->f3c0e, 0, 0x3e4);
    memset(decoder->f42de, 0, 0x20);
    memset(decoder->bits, 0, decoder->extra + decoder->margin + 0x1101);
}
