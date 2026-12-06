typedef struct Mode_826338A0 {
    unsigned int pad0 : 8;
    unsigned int levelHigh : 4;
    unsigned int levelLow : 4;
    unsigned int enabled : 1;
    unsigned int forceMax : 1;
    unsigned int pad18 : 8;
    unsigned int index : 6;
} Mode_826338A0;

int fn_826338A0(Mode_826338A0 *mode, unsigned int *out)
{
    Mode_826338A0 m = *mode;
    unsigned int level = m.levelLow | m.levelHigh;
    unsigned char valid;
    unsigned char result;

    if (m.enabled && m.forceMax) {
        level = 0xf;
    }
    valid = m.enabled && m.index < 0x10;
    result = valid && level != 0;
    if (result && out != 0) {
        *out = (unsigned char)level;
    }
    return result;
}
