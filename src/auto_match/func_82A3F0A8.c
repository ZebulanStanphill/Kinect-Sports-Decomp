typedef struct Encoder_82A3F0A8 {
    char pad0[0x18];
    unsigned char mainCode[0x800];      /* 0x18 */
    unsigned char lenCode[0x200];       /* 0x818 */
    unsigned char mainLen[0x100];       /* 0xa18 */
    unsigned char mainLenExtra[0x1a0];  /* 0xb18 */
    unsigned char lenLen[0x184];        /* 0xcb8 */
    unsigned char mainTree[0x1500];     /* 0xe3c */
    unsigned char lenTree[0x7d8];       /* 0x233c */
    unsigned char prevMain[0x100];      /* 0x2b14 */
    unsigned char prevMainExtra[0x1a0]; /* 0x2c14 */
    unsigned char prevLen[0x101];       /* 0x2db4 */
    unsigned char numSlots;             /* 0x2eb5 */
} Encoder_82A3F0A8;

extern unsigned char fn_82A3EB70(Encoder_82A3F0A8 *e, int count, unsigned char *prev, unsigned char *len);
extern unsigned char fn_82A3F208(Encoder_82A3F0A8 *e, int count, unsigned char *len, int bits,
                                 unsigned char *code, unsigned char *tree);

unsigned char fn_82A3F0A8(Encoder_82A3F0A8 *e)
{
    if (!fn_82A3EB70(e, 0x100, e->prevMain, e->mainLen)) {
        return 0;
    }
    if (!fn_82A3EB70(e, e->numSlots * 8, e->prevMainExtra, e->mainLenExtra)) {
        return 0;
    }
    if (!fn_82A3F208(e, (e->numSlots + 0x20) * 8, e->mainLen, 10, e->mainCode, e->mainTree)) {
        return 0;
    }
    if (!fn_82A3EB70(e, 0xf9, e->prevLen, e->lenLen)) {
        return 0;
    }
    return 0 != fn_82A3F208(e, 0xf9, e->lenLen, 8, e->lenCode, e->lenTree);
}
