typedef struct Format_82B9D5A8 {
    unsigned int supported; /* 0x00 */
    unsigned short bits;    /* 0x04 */
    char pad6[0x12];
} Format_82B9D5A8;

typedef void (*Log_82B9D5A8)(void *context, const char *format, ...);

extern void fn_82AB15D0(void *, const char *, const char *, const char *, int);
extern unsigned int fn_82AB71F0(void *object, int state, int index);
extern unsigned int fn_82B69A00(unsigned int count, int limit);
extern const Format_82B9D5A8 lbl_820DD8B0[24];
extern const char *lbl_8316E480[];

int fn_82B9D5A8(void *object, int index, unsigned int *bits, unsigned int count, Log_82B9D5A8 log,
                void *context)
{
    int format;
    unsigned int fallback;
    unsigned int packed;
    unsigned int supported;

    if (object == 0) {
        fn_82AB15D0(
            object, "Assertion failed: %s (%s:%u)", "pAS_Object",
            "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\statecompiler"
            "\\compilertossm.cpp",
            0xcc0);
    }
    if (index == -1) {
        format = 0x17;
        fallback = 1;
    } else {
        format = fn_82AB71F0(object, 0x2b, index);
        fallback = fn_82AB71F0(object, 0x2c, index);
    }
    if (count > 1) {
        packed = fn_82B69A00(count, 8);
    } else {
        packed = 1;
    }
    if (packed != 0) {
        *bits = lbl_820DD8B0[format - 24].bits;
        supported = lbl_820DD8B0[format - 24].supported;
    } else {
        *bits = lbl_820DD8B0[format].bits;
        supported = lbl_820DD8B0[format].supported;
    }
    if (supported == 0) {
        if (packed != 0) {
            *bits = 1;
        } else {
            *bits = fallback;
        }
    }
    if (log != 0 && context != 0) {
        log(context, "%s (%d) %d : %d\n", lbl_8316E480[0x1c], 0x1c, index, *bits);
        log(context, "%s (%d) : %d\n", lbl_8316E480[0x63], 99, packed);
    }
    return 1;
}
