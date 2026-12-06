typedef struct Encoder_82C5F8E8 {
    char pad0000[0x8c];
    int table; /* 0x8c */
    char pad0090[8];
    int unk98; /* 0x98 */
    char pad009C[0xdec];
    int initialized; /* 0xe88 */
    char pad0E8C[0x2e20];
    int quantTable; /* 0x3cac */
    int mode;       /* 0x3cb0 */
    int unk3CB4;    /* 0x3cb4 */
    char pad3CB8[0x1c];
    int unk3CD4; /* 0x3cd4 */
} Encoder_82C5F8E8;

extern void fn_82C5E098(Encoder_82C5F8E8 *encoder);
extern int fn_82CA6768(int table, int quality);

int fn_82C5F8E8(Encoder_82C5F8E8 *encoder, int quality)
{
    if (encoder->initialized == 0) {
        if (encoder->mode >= 5) {
            fn_82C5E098(encoder);
            if (encoder->mode == 5) {
                if (quality == 0) {
                    return -3;
                }
                encoder->quantTable = fn_82CA6768(encoder->table, quality);
            }
        } else if (encoder->mode != 0) {
            if (encoder->mode == 4) {
                fn_82C5E098(encoder);
            }
            if (quality <= 22) {
                return -3;
            }
            encoder->quantTable = fn_82CA6768(encoder->table, quality - 22);
        } else {
            encoder->quantTable = encoder->table;
        }
        encoder->unk3CB4 = encoder->unk3CD4 == 0 && encoder->unk98 != 0;
        encoder->initialized = 1;
    }
    return 0;
}
