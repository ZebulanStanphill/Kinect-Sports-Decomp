extern void *memset(void *dst, int val, unsigned int size);

typedef struct Bitstream_82E90020 {
    char pad00[4];
    unsigned int bytes;
    char pad08[8];
    unsigned int bitsLeft;
} Bitstream_82E90020;

typedef struct Node_82E90020 {
    struct Node_82E90020 *next;
    int pad4;
    int frameNum;
    char padc[0x10];
    int qp;
} Node_82E90020;

typedef struct Encoder_82E90020 {
    char pad000[0x2a0];
    int qpA; /* 0x2a0 */
    int qpB; /* 0x2a4 */
    char pad2a8[0x2c];
    int mbCount; /* 0x2d4 */
    char pad2d8[0x8];
    __int64 frameCount; /* 0x2e0 */
    char pad2e8[0x2a8];
    int halfRate; /* 0x590 */
    char pad594[0x84];
    int field618; /* 0x618 */
    char pad61c[0x228];
    int field844; /* 0x844 */
    char pad848[0x2a8];
    int frameType; /* 0xaf0 */
    char padaf4[0xf5c];
    int field1a50; /* 0x1a50 */
    char pad1a54[0x4];
    int field1a58; /* 0x1a58 */
    void *buf1a5c; /* 0x1a5c */
    int field1a60; /* 0x1a60 */
    int field1a64; /* 0x1a64 */
    int field1a68; /* 0x1a68 */
    int field1a6c; /* 0x1a6c */
    char pad1a70[0x33c];
    int codingMode; /* 0x1dac */
    int passMode;   /* 0x1db0 */
    char pad1db4[0x108];
    Bitstream_82E90020 *bits; /* 0x1ebc */
    char pad1ec0[0x50];
    int field1f10; /* 0x1f10 */
    char pad1f14[0x30];
    int field1f44; /* 0x1f44 */
    char pad1f48[0x10];
    int field1f58; /* 0x1f58 */
    char pad1f5c[0x90];
    int field1fec; /* 0x1fec */
    char pad1ff0[0x5670];
    int field7660;           /* 0x7660 */
    Node_82E90020 *node7664; /* 0x7664 */
    int pad7668;
    Node_82E90020 *node766c; /* 0x766c */
    char pad7670[0x54];
    int field76c4; /* 0x76c4 */
    int field76c8; /* 0x76c8 */
    char pad76cc[0x134];
    int field7800; /* 0x7800 */
    int field7804; /* 0x7804 */
    int field7808; /* 0x7808 */
    char pad780c[0x14];
    int field7820; /* 0x7820 */
    int field7824; /* 0x7824 */
} Encoder_82E90020;

extern Encoder_82E90020 *fn_82E8D6A0(Encoder_82E90020 *e);
extern void fn_82E94780(Encoder_82E90020 *e);
extern void fn_82EFEBA0(Encoder_82E90020 *e);
extern void fn_82EFE758(Encoder_82E90020 *e);
extern void fn_82E826C8(Encoder_82E90020 *e, int flag, int qp);
extern void fn_82E8E7A8(Encoder_82E90020 *e, int frameType, int qp, int halfRate, int arg, void *buf,
                        int *pFlag, int *pOut, int field618);
extern void fn_82E97450(Encoder_82E90020 *e, unsigned int bits, int limit, int mode, void *buf, int *pFlag,
                        int *pOut);
extern void fn_82E978E0(Encoder_82E90020 *e, int limit, void *buf, int *pFlag, int *pOut);
extern void fn_82F004D8(Encoder_82E90020 *e, int a, int b);
extern void fn_82E8EF60(Encoder_82E90020 *e, int flag);
extern void fn_82F180E0(Encoder_82E90020 *e);
extern void fn_82E8E390(Encoder_82E90020 *e);
extern void fn_82E8FE90(Encoder_82E90020 *e);
extern void fn_82E94CC8(Encoder_82E90020 *e);
extern void fn_82F000C0(Encoder_82E90020 *e);

void fn_82E90020(Encoder_82E90020 *e, int arg)
{
    int savedQp = e->qpB;
    int savedHalfRate = e->halfRate;
    int flag;
    int outVal;
    int bufVal;
    Encoder_82E90020 *info;

    flag = 0;
    info = fn_82E8D6A0(e);
    if (info->field1f58 == 0 || info->frameType != 2) {
        if (e->frameType == 1) {
            if (e->codingMode == 5) {
                fn_82E94780(e);
            } else {
                fn_82EFEBA0(e);
            }
        } else if (e->frameType == 2) {
            fn_82EFE758(e);
        }

        do {
            e->field1a50 = 1;
            if (e->frameType == 0) {
                int limit;
                if (e->field7660 != 0 && e->frameCount == 1 && e->passMode == 2) {
                    int refQp = e->node7664->qp;
                    if (e->qpA <= refQp - 4 || e->qpA >= refQp + 4) {
                        e->field76c4 = 1;
                        e->qpA = (e->qpA + refQp) / 2;
                    }
                }
                limit = (e->field1f44 < e->field1f10) ? e->field1f44 : e->field1f10;
                if (e->field76c8 != 0) {
                    if (e->codingMode == 5) {
                        limit = e->field1f44;
                    }
                    fn_82E978E0(e, limit, &bufVal, &flag, &outVal);
                } else {
                    if ((e->field844 != 0 || e->field7808 != 0) && (e->field7800 != 0 || e->field7804 != 0)) {
                        fn_82E826C8(e, 0, e->qpA);
                    }
                    fn_82E8E7A8(e, e->frameType, e->qpA, e->halfRate, arg, &bufVal, &flag, &outVal,
                                e->field618);
                    fn_82E97450(e, (e->bits->bytes + ((39 - e->bits->bitsLeft) >> 3)) * 8, limit, 4, &bufVal,
                                &flag, &outVal);
                }
            } else {
                if (e->field7660 != 0 && e->passMode == 2 && e->node766c->next != 0 &&
                    e->frameCount >= (__int64)e->node766c->next->frameNum) {
                    e->node766c = e->node766c->next;
                }
                if ((e->field76c8 != 0 || e->field844 != 0 || e->field7808 != 0) &&
                    (e->field7820 != 0 || e->field7824 != 0)) {
                    fn_82F004D8(e, 0, 0);
                }
                fn_82E8E7A8(e, e->frameType, e->qpB, e->halfRate, arg, &bufVal, &flag, &outVal, e->field618);
                if (e->field7660 != 0 && flag != 0 && e->frameType == 0) {
                    if (e->field1a50 != 0) {
                        fn_82E8EF60(e, 1);
                        if (e->field7660 != 0) {
                            fn_82F180E0(e);
                        }
                        fn_82E8E390(e);
                    } else {
                        goto check_qp;
                    }
                }
            }

            if (e->field1a50 != 0) {
                goto reset_buf;
            }
        check_qp:
            if (e->qpA >= 30 || e->qpB >= 30) {
            reset_buf:
                if (e->field1a68 != 0 && e->field1a6c != 0) {
                    e->field1a64 = 0;
                }
                e->field1a6c = 1;
                e->field1a60 = 0;
                e->field1a58 = 0;
                e->field1a68 = 1;
                memset(e->buf1a5c, 0, e->mbCount * 4);
            } else {
                fn_82E8FE90(e);
            }
        } while (e->field1a50 == 0 && e->qpA < 30 && e->qpB < 30);

        if (e->codingMode == 5) {
            fn_82E94CC8(e);
        } else {
            fn_82F000C0(e);
        }
    }

    if (e->field1f58 != 0) {
        fn_82E8EF60(e, 1);
        e->field1fec = 1;
    } else {
        fn_82E8EF60(e, 0);
        e->field1fec = 0;
    }

    if (e->frameType == 2 || e->frameType == 4) {
        e->qpB = savedQp;
        e->qpA = savedQp;
        e->halfRate = savedHalfRate;
    }
}
