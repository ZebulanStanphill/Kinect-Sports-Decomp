typedef struct Bits_82E97450 {
    int pad00;
    unsigned int bytePos; /* 0x04 */
    char pad08[0x10 - 0x8];
    unsigned int bitsLeft; /* 0x10 */
} Bits_82E97450;

typedef struct Encoder_82E97450 {
    char pad0000[0x2a0];
    int level; /* 0x2a0 */
    char pad02A4[0x590 - 0x2a4];
    int f590; /* 0x590 */
    char pad0594[0x618 - 0x594];
    int f618; /* 0x618 */
    char pad061C[0xaf0 - 0x61c];
    int faf0; /* 0xaf0 */
    char pad0AF4[0x1dac - 0xaf4];
    int f1dac; /* 0x1dac */
    char pad1DB0[0x1ebc - 0x1db0];
    Bits_82E97450 *bits; /* 0x1ebc */
    char pad1EC0[0x1ec8 - 0x1ec0];
    int headerBits; /* 0x1ec8 */
    char pad1ECC[0x1ee8 - 0x1ecc];
    int baseLevel; /* 0x1ee8 */
    char pad1EEC[0x1efc - 0x1eec];
    int minLevel; /* 0x1efc */
    char pad1F00[0x1f10 - 0x1f00];
    int f1f10; /* 0x1f10 */
    char pad1F14[0x1f44 - 0x1f14];
    int f1f44; /* 0x1f44 */
    char pad1F48[0x76c8 - 0x1f48];
    int f76c8; /* 0x76c8 */
    char pad76CC[0x7800 - 0x76cc];
    int f7800; /* 0x7800 */
    int f7804; /* 0x7804 */
    int f7808; /* 0x7808 */
    char pad780C[0x7820 - 0x780c];
    int f7820; /* 0x7820 */
    int f7824; /* 0x7824 */
} Encoder_82E97450;

extern void fn_82E8E7A8(Encoder_82E97450 *enc, int a, int level, int b, int c, int d, int e, int f, int g);
extern void fn_82E8EF60(Encoder_82E97450 *enc, int a);
extern void fn_82E93918(Encoder_82E97450 *enc, int bits, int used, int limit, int retries);

void fn_82E97450(Encoder_82E97450 *enc, int used, int limit, int step, int a5, int a6, int a7)
{
    int retries = 0;
    int bits = used;
    int level;
    int maxLevel;
    int top;
    int target;

    if (used + enc->headerBits > limit) {
        do {
            maxLevel = enc->baseLevel + 14;
            if (maxLevel > 30) {
                maxLevel = 30;
            }
            if (enc->level >= maxLevel) {
                return;
            }
            fn_82E8EF60(enc, 1);
            level = enc->level + step;
            enc->level = level;
            if (enc->f7808 == 0 && (enc->f7800 != 0 || enc->f7804 != 0) && enc->f76c8 != 0 &&
                enc->f1dac == 5) {
                if (level > 24 && (enc->f7820 < 8 || enc->f7824 < 8)) {
                    enc->level = level - step;
                    fn_82E93918(enc, bits, used, limit, retries);
                    retries++;
                }
                if (enc->f7820 < 7 && (level = enc->level) < 27) {
                    if (enc->f7820 >= 5 || level >= 24) {
                        target = (int)((double)enc->f1f10 * 0.9);
                        if (enc->f1f44 < target) {
                            enc->f1f44 = target;
                            enc->level = level - 4;
                            limit = target;
                        }
                    }
                } else {
                    target = (int)((double)enc->f1f10 * 0.95);
                    if (enc->f1f44 < target) {
                        enc->f1f44 = target;
                        enc->level = enc->level - 6;
                        limit = target;
                    }
                }
            }
            level = enc->level;
            maxLevel = enc->minLevel;
            if (level > maxLevel) {
                maxLevel = level;
            }
            level = maxLevel;
            enc->level = level;
            top = enc->baseLevel + 14;
            maxLevel = 30;
            if (top <= 30) {
                maxLevel = top;
            }
            if (level >= maxLevel) {
                level = top > 30 ? 30 : top;
            }
            enc->level = level;
            fn_82E8E7A8(enc, enc->faf0, level, enc->f590, 1, a5, a6, a7, enc->f618);
            used = (((39 - enc->bits->bitsLeft) >> 3) + enc->bits->bytePos) * 8;
        } while (used + enc->headerBits > limit);
    }
}
