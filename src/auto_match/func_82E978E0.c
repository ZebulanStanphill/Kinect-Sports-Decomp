typedef struct Bitstream_82E978E0 {
    char pad00[4];
    unsigned int bytes; /* 0x4 */
    char pad08[8];
    unsigned int bitsLeft; /* 0x10 */
} Bitstream_82E978E0;

typedef struct Encoder_82E978E0 {
    char pad000[0x2a0];
    int qp; /* 0x2a0 */
    char pad2a4[0x3c];
    __int64 frameCount; /* 0x2e0 */
    char pad2e8[0x278];
    int frameRate; /* 0x560 */
    char pad564[0x2c];
    int halfRate; /* 0x590 */
    char pad594[0x84];
    int field618; /* 0x618 */
    char pad61c[0x4d4];
    int frameType; /* 0xaf0 */
    char padaf4[0x13c8];
    Bitstream_82E978E0 *bits; /* 0x1ebc */
    char pad1ec0[0x3c];
    int minQp; /* 0x1efc */
    char pad1f00[0x5810];
    int maxQp; /* 0x7710 */
    char pad7714[0x4];
    double targetQp; /* 0x7718 */
    char pad7720[0x14];
    int field7734; /* 0x7734 */
    char pad7738[0x60];
    int field7798; /* 0x7798 */
    int overflow;  /* 0x779c */
    char pad77a0[0x4];
    int field77a4; /* 0x77a4 */
    char pad77a8[0x4];
    int lastBits; /* 0x77ac */
    int lastQp;   /* 0x77b0 */
    char pad77b4[0xc];
    int field77c0; /* 0x77c0 */
    char pad77c4[0x8];
    int altRate; /* 0x77cc */
    char pad77d0[0x8];
    int field77d8; /* 0x77d8 */
    char pad77dc[0xc];
    int useAltRate; /* 0x77e8 */
    char pad77ec[0x20];
    int field780c; /* 0x780c */
    char pad7810[0x4];
    int field7814; /* 0x7814 */
    char pad7818[0x8];
    int field7820; /* 0x7820 */
    int field7824; /* 0x7824 */
    char pad7828[0x40];
    float coefB; /* 0x7868 */
    float coefA; /* 0x786c */
} Encoder_82E978E0;

extern double lbl_82005710;

extern int fn_82E94518(Encoder_82E978E0 *e, float bitsPerFrame, int maxQp);
extern void fn_82E93CE0(Encoder_82E978E0 *e, int targetBits, int budget);
extern void fn_82E976F8(Encoder_82E978E0 *e, int targetBits, int maxQp);
extern void fn_82F004D8(Encoder_82E978E0 *e, int a, int b);
extern void fn_82E8E7A8(Encoder_82E978E0 *e, int frameType, int qp, int halfRate, int one, int a3, int a4,
                        int a5, int a9);
extern void fn_82E8EF60(Encoder_82E978E0 *e, int n);
extern void fn_82E93F80(Encoder_82E978E0 *e, int bits, int n);
extern void fn_82E941F0(Encoder_82E978E0 *e, int bits, int n);
extern void fn_82E94128(Encoder_82E978E0 *e, int bits, int n);
extern void fn_82E94250(Encoder_82E978E0 *e, float ratio, int qp);

#define ROUND_82E978E0(x) ((x) > lbl_82005710 ? (int)((x) + 0.5) : (int)((x) - 0.5))
#define BITS_82E978E0(bs) (int)((((0x27 - (bs)->bitsLeft) >> 3) + (bs)->bytes) << 3)
#define FACTOR_82E978E0(e, qp)                                                                               \
    ((qp) >= 1 && (qp) <= 31 ? ((e)->coefA / (float)(qp) + (e)->coefB) / (float)(qp) : 0.0f)

int fn_82E978E0(Encoder_82E978E0 *e, int targetBits, int a3, int a4, int a5)
{
    int maxQp;
    int budget;
    int bits;
    int qp;
    int n;
    double target;

    if (targetBits <= 0)
        return 0;
    maxQp = e->maxQp;
    if (e->frameCount > 1) {
        float rate = (float)(e->useAltRate != 0 ? e->altRate : e->frameRate);
        e->qp = fn_82E94518(e, (float)targetBits / rate, maxQp);
        e->qp = e->qp > e->minQp ? e->qp : e->minQp;
        if (e->qp > 20)
            budget = (int)(rate * FACTOR_82E978E0(e, 20));
        else
            budget = targetBits;
    } else {
        budget = targetBits;
    }
    if ((e->field780c == 0 && e->field77a4 == 0) ||
        (e->qp <= 20 &&
         ((e->field7820 == 0 && e->field7824 == 0 && e->field77d8 >= e->field77c0) || e->qp >= 18)))
        e->field7798 = 0;
    else
        e->field7798 = 1;
    if (e->field7798 != 0 && e->field780c != 0)
        fn_82E93CE0(e, targetBits, budget);
    fn_82E976F8(e, targetBits, maxQp);
    target = e->targetQp;
    if (e->field7734 != 0) {
        if (e->qp + 2 < ROUND_82E978E0(target))
            e->qp = ROUND_82E978E0(target) - 2;
    } else {
        if (e->qp < ROUND_82E978E0(target))
            e->qp = ROUND_82E978E0(target);
    }
    e->qp = e->qp > e->minQp ? e->qp : e->minQp;
    e->qp = e->qp < maxQp ? e->qp : maxQp;
    if (e->field7820 != 0 || e->field7824 != 0)
        fn_82F004D8(e, 0, 0);
    fn_82E8E7A8(e, e->frameType, e->qp, e->halfRate, 1, a3, a4, a5, e->field618);
    bits = BITS_82E978E0(e->bits);
    while (bits > targetBits && e->qp < maxQp) {
        fn_82E8EF60(e, 1);
        e->qp = e->qp + 2 < maxQp ? e->qp + 2 : maxQp;
        fn_82E8E7A8(e, e->frameType, e->qp, e->halfRate, 1, a3, a4, a5, e->field618);
        bits = BITS_82E978E0(e->bits);
    }
    qp = e->qp;
    e->lastQp = qp;
    if (bits > targetBits)
        e->overflow = 1;
    else
        e->overflow = 0;
    if (e->field780c != 0 || e->field77a4 != 0) {
        if (((e->field7820 == 0 && e->field7824 == 0 && e->field77d8 >= e->field77c0) ||
             (bits >= targetBits / 2 && qp >= 18)) &&
            qp <= 20)
            e->field7798 = 0;
        else
            e->field7798 = 1;
    }
    if (e->useAltRate != 0)
        n = (int)((float)e->altRate * FACTOR_82E978E0(e, qp));
    else
        n = (int)((float)e->frameRate * FACTOR_82E978E0(e, qp));
    if (n > 0 && bits > 0) {
        if (e->field7814 != 0 && e->useAltRate != 0)
            fn_82E93F80(e, bits, n);
        else if (e->field7814 != 0)
            fn_82E941F0(e, bits, n);
        else if (e->useAltRate != 0)
            fn_82E94128(e, bits, n);
    }
    fn_82E94250(e, (float)bits / (float)e->frameRate, e->qp);
    e->lastBits = bits;
    return bits;
}
