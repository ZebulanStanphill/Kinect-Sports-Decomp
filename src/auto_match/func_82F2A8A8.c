extern int abs(int value);

typedef struct Code_82F2A8A8 {
    unsigned int code;   /* 0x0 */
    unsigned int length; /* 0x4 */
} Code_82F2A8A8;

typedef struct Table_82F2A8A8 {
    unsigned int *maxLevel;   /* 0x00: by run */
    unsigned int *maxRun;     /* 0x04: by level */
    unsigned int *firstIndex; /* 0x08: by run */
    Code_82F2A8A8 *codes;     /* 0x0c */
    unsigned int runCount;    /* 0x10 */
    unsigned int levelCount;  /* 0x14 */
    unsigned int escape;      /* 0x18 */
} Table_82F2A8A8;

unsigned int fn_82F2A8A8(void *self, unsigned int run, int level, Table_82F2A8A8 *table, unsigned int *maxRun,
                         unsigned int *maxLevel)
{
    unsigned int absLevel;
    unsigned int limit;
    unsigned int extra;
    Code_82F2A8A8 *codes;

    absLevel = abs(level);
    extra = 0;
    if (run <= table->runCount) {
        limit = table->maxLevel[run];
        if (absLevel > limit) {
            codes = table->codes;
            if (absLevel <= limit * 2) {
                absLevel -= limit;
                extra = codes[table->escape].length + 1;
            } else {
                extra = codes[table->escape].length;
                goto escape;
            }
        }
    } else {
        if (absLevel > table->levelCount || run > table->maxRun[absLevel] * 2) {
            extra = table->codes[table->escape].length;
            goto escape;
        }
        run = run - table->maxRun[absLevel] - 1;
        extra = table->codes[table->escape].length + 2;
    }
    return table->codes[table->firstIndex[run] + absLevel - 1].length + extra + 1;

escape:
    extra += 2;
    if (*maxRun < run) {
        *maxRun = run;
    }
    if (*maxLevel < absLevel) {
        *maxLevel = absLevel;
    }
    return extra + 15;
}
