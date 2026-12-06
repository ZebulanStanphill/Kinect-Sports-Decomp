typedef struct Curve_829CC3A0 {
    char pad00[0x10];
    float values[6]; /* 0x10 */
} Curve_829CC3A0;

typedef struct Globals_829CC3A0 {
    char pad0000[0x2178];
    Curve_829CC3A0 red;   /* 0x2178 */
    Curve_829CC3A0 green; /* 0x21a0 */
    short *table;         /* 0x21c8 */
    char texture[4];      /* 0x21cc */
} Globals_829CC3A0;

typedef struct Calibration_829CC3A0 {
    unsigned int code; /* 0x0000 */
    unsigned int pad04;
    double red[6];                /* 0x0008 */
    double green[6];              /* 0x0038 */
    double scale;                 /* 0x0068 */
    unsigned short levels[0x800]; /* 0x0070 */
    char pad1070[4];
    unsigned short offset; /* 0x1074 */
} Calibration_829CC3A0;

typedef struct Region_829CC3A0 {
    unsigned int left;
    unsigned int top;
    unsigned int right;
    unsigned int bottom;
} Region_829CC3A0;

extern Globals_829CC3A0 lbl_83215000;
extern long (*lbl_8315C3E8)(Calibration_829CC3A0 *request);
extern void *XMemSet(void *dest, int value, unsigned int size);
extern void fn_8263C7D8(void *texture, int level, void *locked, Region_829CC3A0 *region, unsigned int flags);
extern void fn_8263C620(void *texture, int level);

long fn_829CC3A0(void)
{
    Calibration_829CC3A0 calibration;
    Region_829CC3A0 region;
    char locked[8];
    long result;
    __int64 scale;
    __int64 base;
    unsigned int i;
    unsigned int j;
    unsigned short level;
    unsigned short last;
    short value;

    calibration.code = 0xb;
    result = lbl_8315C3E8(&calibration);
    if (result < 0) {
        return result;
    }
    XMemSet(&lbl_83215000.red, 0, sizeof(Curve_829CC3A0));
    XMemSet(&lbl_83215000.green, 0, sizeof(Curve_829CC3A0));
    for (i = 0; i < 6; i++) {
        lbl_83215000.red.values[i] = (float)calibration.red[i];
    }
    for (i = 0; i < 6; i++) {
        lbl_83215000.green.values[i] = (float)calibration.green[i];
    }
    XMemSet(lbl_83215000.table, 0, 0x4000);
    scale = (__int64)(calibration.scale * 4194304.0);
    base = (__int64)calibration.offset << 22;
    last = 0;
    value = 0;
    for (i = 0; i < 0x800; i++) {
        level = calibration.levels[i];
        if (level != 0 && level < 0x2000) {
            for (j = last; j < level; j++) {
                lbl_83215000.table[j] = value;
            }
            last = level;
            value = (short)((((__int64)((unsigned short)i >> 2) << 22) - base) * scale >> 40);
        }
    }
    for (j = last; j < 0x800; j++) {
        lbl_83215000.table[j] = value;
    }
    region.left = 0;
    region.top = 0;
    region.right = 0x2000;
    region.bottom = 0;
    fn_8263C7D8(lbl_83215000.texture, 0, locked, &region, 0x1000);
    fn_8263C620(lbl_83215000.texture, 0);
    return 0;
}
