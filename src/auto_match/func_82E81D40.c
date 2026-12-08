typedef struct Encoder_82E81D40 {
    char pad00[0x31c];
    int width; /* 0x31c */
    int height; /* 0x320 */
    char pad324[0x7d8];
    int forceKey; /* 0xafc */
    char padb00[0x13d8];
    double bitScale; /* 0x1ed8 */
    char pad1ee0[0x20];
    unsigned int bits; /* 0x1f00 */
    char pad1f04[0xa4];
    int pending; /* 0x1fa8 */
    char pad1fac[0x571c];
    int enabled; /* 0x76c8 */
    char pad76cc[0xd4];
    int modeA; /* 0x77a0 */
    int modeB; /* 0x77a4 */
    char pad77a8[0x58];
    int flag7800; /* 0x7800 */
    int flag7804; /* 0x7804 */
    char pad7808[0x4];
    int flag780c; /* 0x780c */
    char pad7810[0x114];
    int switchA; /* 0x7924 */
    int switchB; /* 0x7928 */
} Encoder_82E81D40;

extern int lbl_83248E44;
extern const double lbl_820A6C58;

extern void fn_82E93388(Encoder_82E81D40 *encoder);

void fn_82E81D40(Encoder_82E81D40 *encoder)
{
    if (lbl_83248E44 == 0) {
        if ((double)encoder->bits * encoder->bitScale / (double)(encoder->height * encoder->width) < lbl_820A6C58) {
            if (encoder->enabled != 0) {
                if (encoder->switchA != 0) {
                    encoder->flag7804 = 1;
                    encoder->flag7800 = 1;
                    encoder->flag780c = 1;
                } else {
                    encoder->flag7804 = 0;
                    encoder->flag7800 = 0;
                    encoder->flag780c = 0;
                }
                if (encoder->switchB != 0) {
                    encoder->modeB = encoder->modeA == 0;
                } else {
                    encoder->modeB = 0;
                }
                if (encoder->pending > 0) {
                    fn_82E93388(encoder);
                }
            } else {
                encoder->forceKey = 1;
            }
        }
    }
}
