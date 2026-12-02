extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

#define SR_ASSERT(e, line)                                                                                   \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm"             \
                "\\statecompiler\\shaderrecycler.cpp",                                                       \
                line)

#define R400_NUM_INTERP 16
#define INTERP_USAGE_LAST 13
#define INTERP_SAMPLING_LAST 2

typedef struct InterpUsage_82B6CD48 {
    unsigned int bUsed;
    int eType[4];
    unsigned int index[4];
    unsigned char pad24[0x50];
    unsigned int mask[4];
    int eSamplingType;
    unsigned char pad88[0xc];
} InterpUsage_82B6CD48;

extern void *fn_82AB7A58(void *pCS);
extern int fn_823AA2A8(void *pFCA);
#define FA_GetMode fn_823AA2A8
extern unsigned int fn_82B6BF98(void *pFCA);
extern int fn_82AB72A0(void *pCS, unsigned int interpIndex, InterpUsage_82B6CD48 *pReturnUsage);

int fn_82B6CD48(void *pCS_ps, void *pCS_vs)
{
    void *pFCA_ps;
    void *pFCA_vs;
    unsigned int i;
    int chLoop;
    int result;
    InterpUsage_82B6CD48 interp_ps;
    InterpUsage_82B6CD48 interp_vs;

    SR_ASSERT(pCS_ps, 0x1f0);
    SR_ASSERT(pCS_vs, 0x1f1);
    pFCA_ps = fn_82AB7A58(pCS_ps);
    pFCA_vs = fn_82AB7A58(pCS_vs);
    SR_ASSERT(pFCA_ps, 0x204);
    SR_ASSERT(pFCA_vs, 0x205);
    SR_ASSERT(FA_GetMode(pFCA_ps) != FA_GetMode(pFCA_vs), 0x206);
    if (fn_82B6BF98(pFCA_ps) + fn_82B6BF98(pFCA_vs) < 0x20) {
        for (i = 0; i < R400_NUM_INTERP; i++) {
            fn_82AB72A0(pCS_ps, i, &interp_ps);
            if (!interp_ps.bUsed)
                continue;
            fn_82AB72A0(pCS_vs, i, &interp_vs);
            if (!interp_vs.bUsed)
                goto fail;
            if (interp_vs.eSamplingType != interp_ps.eSamplingType) {
                SR_ASSERT(interp_ps.eSamplingType < INTERP_SAMPLING_LAST, 0x22a);
                SR_ASSERT(interp_vs.eSamplingType < INTERP_SAMPLING_LAST, 0x22b);
            }
            for (chLoop = 0; chLoop < 4; chLoop++) {
                if (interp_vs.eType[chLoop] != interp_ps.eType[chLoop]) {
                    SR_ASSERT(interp_ps.eType[chLoop] < INTERP_USAGE_LAST, 0x238);
                    SR_ASSERT(interp_vs.eType[chLoop] < INTERP_USAGE_LAST, 0x239);
                }
                if (interp_vs.index[chLoop] != interp_ps.index[chLoop])
                    goto fail;
                if (interp_vs.mask[chLoop] != interp_ps.mask[chLoop])
                    goto fail;
            }
        }
        result = 1;
    } else {
    fail:
        result = 0;
    }
    return result;
}
