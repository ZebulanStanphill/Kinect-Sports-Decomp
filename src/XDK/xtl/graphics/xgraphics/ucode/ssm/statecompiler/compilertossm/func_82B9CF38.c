typedef void (*Print_82B9CF38)(void *ctx, const char *fmt, ...);

typedef struct StateDesc_82B9CF38 {
    const char *name;   /* 0x00 */
    int format;         /* 0x04 */
    int sign;           /* 0x08 */
    int normalize;      /* 0x0c */
    int clamp;          /* 0x10 */
    const int *signMap; /* 0x14 */
} StateDesc_82B9CF38;

typedef struct StateTables_82B9CF38 {
    char head[0x14];
    StateDesc_82B9CF38 tables[2][24]; /* 0x14 */
} StateTables_82B9CF38;

typedef struct SamplerState_82B9CF38 {
    int valid;     /* 0x00 */
    int clamp;     /* 0x04 */
    int normalize; /* 0x08 */
    int reserved0; /* 0x0c */
    int reserved1; /* 0x10 */
    int sign;      /* 0x14 */
    int reserved2; /* 0x18 */
    int filterMin; /* 0x1c */
    int filterMag; /* 0x20 */
    int filterMip; /* 0x24 */
} SamplerState_82B9CF38;

extern const StateTables_82B9CF38 lbl_820DD65C;
extern const char *lbl_8316E480[];

extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
extern unsigned int fn_82AB6EC0(void *obj, int key);
extern unsigned int fn_82AB71F0(void *obj, int key, int stage);
extern unsigned int fn_82B69A00(void *pSt, int key);

#define COMPILERTOSSM_ASSERT(e, line)                                                                   \
    if (!(e))                                                                                           \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                  \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\"       \
                "statecompiler\\compilertossm.cpp",                                                     \
                line)

int fn_82B9CF38(void *pAS_Object, int stage, SamplerState_82B9CF38 *out, void *pSt, Print_82B9CF38 print,
                void *ctx)
{
    unsigned int format;
    unsigned int clampMode;
    unsigned int normalizeMode;
    unsigned int filterMin;
    unsigned int filterMag;
    unsigned int filterMip;
    unsigned int signed_;
    const StateDesc_82B9CF38 *desc;
    const StateDesc_82B9CF38 *table;

    COMPILERTOSSM_ASSERT(pAS_Object, 0xb97);
    if (stage == -1) {
        format = 0x17;
        clampMode = 0;
        normalizeMode = 0;
        filterMin = fn_82AB6EC0(pAS_Object, 0x3a0);
        filterMag = fn_82AB6EC0(pAS_Object, 0x39f);
        filterMip = (unsigned int)-1;
    } else {
        format = fn_82AB71F0(pAS_Object, 0x2b, stage);
        clampMode = fn_82AB71F0(pAS_Object, 0x2d, stage);
        normalizeMode = fn_82AB71F0(pAS_Object, 0x2e, stage);
        filterMin = fn_82AB71F0(pAS_Object, 0x2a, stage);
        filterMag = fn_82AB71F0(pAS_Object, 0x29, stage);
        filterMip = fn_82AB71F0(pAS_Object, 0x28, stage);
    }
    signed_ = (unsigned int)pSt > 1 ? fn_82B69A00(pSt, 8) : 1;
    if (signed_ != 0) {
        table = lbl_820DD65C.tables[0];
    } else {
        table = lbl_820DD65C.tables[1];
    }
    desc = &table[format];
    out->valid = 1;
    out->clamp = desc->clamp;
    if (out->clamp == -1) {
        out->clamp = clampMode == 1;
    }
    out->normalize = desc->normalize;
    if (out->normalize == -1) {
        out->normalize = normalizeMode == 0;
    }
    out->reserved0 = 0;
    out->reserved1 = 0;
    out->sign = desc->sign;
    if (out->sign == -1) {
        out->sign = desc->signMap[fn_82AB71F0(pAS_Object, 0x2c, stage)];
    }
    if (out->sign == -1) {
        COMPILERTOSSM_ASSERT(0, 0xbe8);
    }
    out->filterMin = filterMin;
    out->filterMag = filterMag;
    out->reserved2 = 0;
    out->filterMip = filterMip;
    if (print != 0 && ctx != 0) {
        print(ctx, "%s (%d) %d : %d, %d, %d, %d, %d, %d, %d, %d, %d, %d\n", lbl_8316E480[30], 30, stage,
              out->valid, out->clamp, out->normalize, out->reserved0, out->reserved1, out->sign, out->reserved2,
              out->filterMin, out->filterMag, out->filterMip);
        print(ctx, "%s (%d) : %d\n", lbl_8316E480[99], 99, signed_);
    }
    return 1;
}
