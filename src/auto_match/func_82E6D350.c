typedef struct Code_82E6D350 {
    unsigned int code;   /* 0x0 */
    unsigned int length; /* 0x4 */
} Code_82E6D350;

typedef struct Table_82E6D350 {
    int unknown0;
    Code_82E6D350 codes[1]; /* 0x4 */
} Table_82E6D350;

typedef struct Block_82E6D350 {
    char pad0[0xb8];
    int *pairs; /* 0xb8 */
    char padBC[0x8];
    Table_82E6D350 *table; /* 0xc4 */
    short *offsets;        /* 0xc8 */
    int maxLevel;          /* 0xcc */
} Block_82E6D350;

typedef struct Config_82E6D350 {
    char pad0[0x34];
    unsigned int levelBits; /* 0x34 */
    char pad38[0x4];
    int version; /* 0x3c */
    char pad40[0xb8];
    unsigned int runBits; /* 0xf8 */
} Config_82E6D350;

typedef struct Encoder_82E6D350 {
    Config_82E6D350 *config; /* 0x00000 */
    char pad4[0x107ec];
    int writing; /* 0x107f0 */
    char pad107f4[0xf8];
    void *writer; /* 0x108ec */
} Encoder_82E6D350;

extern void fn_82E68FB0(void *writer, unsigned int value, unsigned int bits);

int fn_82E6D350(Encoder_82E6D350 *encoder, Block_82E6D350 *block)
{
    int *pairs = block->pairs;
    Table_82E6D350 *table = block->table;
    short *offsets = block->offsets;
    int maxLevel = block->maxLevel;
    int bits = 0;
    int i = 0;
    void *writer = encoder->writer;

    if (encoder->config->version <= 2) {
        for (; i < pairs[-1]; i += 2) {
            int value = pairs[i + 1];
            int run = pairs[i];
            unsigned int sign = (unsigned int)pairs[i + 1] >> 31;
            int level = value & 0x7fffffff;
            if (pairs[i + 1] == 0) {
                if (encoder->writing != 0) {
                    fn_82E68FB0(writer, table->codes[1].code, table->codes[1].length);
                }
                bits += table->codes[1].length;
            } else if (level <= maxLevel && run < offsets[level + 2] - offsets[level + 1]) {
                int index = offsets[level + 1] + run;
                if (encoder->writing != 0) {
                    fn_82E68FB0(writer, table->codes[index].code, table->codes[index].length);
                    fn_82E68FB0(writer, sign, 1);
                }
                bits += table->codes[index].length + 1;
            } else {
                if (encoder->writing != 0) {
                    fn_82E68FB0(writer, table->codes[0].code, table->codes[0].length);
                    fn_82E68FB0(writer, level, encoder->config->levelBits);
                    fn_82E68FB0(writer, run, encoder->config->runBits);
                    fn_82E68FB0(writer, sign, 1);
                }
                bits += encoder->config->runBits + encoder->config->levelBits +
                        table->codes[0].length + 1;
            }
        }
    }
    return bits;
}
