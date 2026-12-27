#include "xdk/ucode_ssm.h"

/* Two 24-entry tables at 0x820DD670 and 0x820DD8B0 use the latter as their common base. */
extern const XdkSsmFetchDesc lbl_820DD8B0[24];
#define SINGLE_FETCH ((const XdkSsmFetchDesc *)((unsigned int)lbl_820DD8B0 - sizeof(lbl_820DD8B0)))

extern const int *lbl_8316E628[6];
extern const char *lbl_8316E480[106];

extern void fn_82AB15D0(int level, const char *fmt, ...);
extern unsigned int fn_82AB71F0(XdkASObject *obj, int key, unsigned int index);
extern unsigned int fn_82B69A00(XdkSsmRegistry *pSt, int key);

#define SSM_FILE \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\" \
    "ucode\\ssm\\statecompiler\\compilertossm.cpp"
#define COMPILERTOSSM_ASSERT(e, line) \
    if (!(e)) \
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e, SSM_FILE, line)

int fn_82B9D3D8(XdkASObject *pAS_Object, int element, int *num_dwords_fetched,
                 XdkSsmRegistry *pSt, XdkSsmPrintFn print, void *ctx)
{
    int format;
    unsigned int components;
    unsigned int maxSizeFetch;
    const XdkSsmFetchDesc *table;

    COMPILERTOSSM_ASSERT(pAS_Object, 0xc74);
    if (element == -1) {
        format = 23;
        components = 1;
    } else {
        format = fn_82AB71F0(pAS_Object, 0x2b, element);
        components = fn_82AB71F0(pAS_Object, 0x2c, element);
    }
    maxSizeFetch = pSt != 0 ? fn_82B69A00(pSt, 8) : 1;
    table = maxSizeFetch ? SINGLE_FETCH : lbl_820DD8B0;
    *num_dwords_fetched = table[format].dwords;
    /* The original tests the mask as a signed 32-bit address. */
    if ((int)table[format].mask == 0) {
        const int *ext_table = lbl_8316E628[format - 17];
        int equiv_state;
        COMPILERTOSSM_ASSERT(ext_table != 0, 0xc93);
        equiv_state = ext_table[components];
        COMPILERTOSSM_ASSERT(equiv_state >= 0 && equiv_state < 24, 0xc95);
        *num_dwords_fetched = table[equiv_state].dwords;
        COMPILERTOSSM_ASSERT(*num_dwords_fetched != 0, 0xc97);
    }
    if (print && ctx) {
        print(ctx, "%s (%d) %d : %d\n", lbl_8316E480[100], 100, element, *num_dwords_fetched);
    }
    return 1;
}
