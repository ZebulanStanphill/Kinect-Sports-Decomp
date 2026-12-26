extern int abs(int value);

typedef struct Encoder_82F2A508 {
    char pad0[0x608];
    int needsEscapeSetup;
    unsigned int levelBits;
    unsigned int runBits;
    char pad614[0x4ea4 - 0x614];
    unsigned int runCount;
    unsigned int levelCount;
    unsigned int *maxLevel;
    unsigned int *maxRun;
    unsigned int *firstIndex;
    char pad4eb8[0x4ec0 - 0x4eb8];
    unsigned int escape;
    char pad4ec4[0x4ed0 - 0x4ec4];
    unsigned int *codes;
} Encoder_82F2A508;

extern void fn_82F02410(void *writer, unsigned int code, unsigned int bits);
extern void fn_82F2A028(Encoder_82F2A508 *encoder);

void fn_82F2A508(Encoder_82F2A508 *encoder, void *writer, unsigned int run, int level)
{
    unsigned int absLevel = abs(level);
    unsigned int limit;

    if (run <= encoder->runCount) {
        limit = encoder->maxLevel[run];
        if (absLevel > limit) {
            if (absLevel <= limit * 2) {
                absLevel -= limit;
                fn_82F02410(writer, encoder->codes[encoder->escape * 2],
                            encoder->codes[encoder->escape * 2 + 1]);
                fn_82F02410(writer, 1, 1);
            } else {
                fn_82F02410(writer, encoder->codes[encoder->escape * 2],
                            encoder->codes[encoder->escape * 2 + 1]);
                fn_82F02410(writer, 0, 2);
                goto escape;
            }
        }
    } else {
        if (absLevel > encoder->levelCount || run > encoder->maxRun[absLevel] * 2) {
            fn_82F02410(writer, encoder->codes[encoder->escape * 2], encoder->codes[encoder->escape * 2 + 1]);
            fn_82F02410(writer, 0, 2);
            goto escape;
        }
        run = run - encoder->maxRun[absLevel] - 1;
        fn_82F02410(writer, encoder->codes[encoder->escape * 2], encoder->codes[encoder->escape * 2 + 1]);
        fn_82F02410(writer, 1, 2);
    }

    {
        unsigned int idx = (encoder->firstIndex[run] + absLevel) * 2 - 2;
        fn_82F02410(writer, encoder->codes[idx], encoder->codes[idx + 1]);
    }
    fn_82F02410(writer, level <= 0, 1);
    return;

escape:
    fn_82F02410(writer, 0, 1);
    if (encoder->needsEscapeSetup != 0) {
        fn_82F2A028(encoder);
        encoder->needsEscapeSetup = 0;
    }
    fn_82F02410(writer, run, encoder->runBits);
    if (level < 0) {
        fn_82F02410(writer, 1, 1);
    } else {
        fn_82F02410(writer, 0, 1);
    }
    fn_82F02410(writer, absLevel, encoder->levelBits);
}
