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

int fn_82B9D1D8(XdkASObject *pAS_Object, int element, int fetch, const char **mask,
                 XdkSsmRegistry *pSt, XdkSsmPrintFn print, void *ctx)
{
    int format;
    unsigned int components;
    unsigned int maxSizeFetch;
    const XdkSsmFetchDesc *table;

    COMPILERTOSSM_ASSERT(pAS_Object, 0xc26);
    if (element == -1) {
        format = 23;
        components = 1;
    } else {
        format = fn_82AB71F0(pAS_Object, 0x2b, element);
        components = fn_82AB71F0(pAS_Object, 0x2c, element);
    }
    maxSizeFetch = (unsigned int)pSt > 1 ? fn_82B69A00(pSt, 8) : 1;
    table = maxSizeFetch ? SINGLE_FETCH : lbl_820DD8B0;
    *mask = table[format].mask;
    if (*mask == 0) {
        const int *ext_table = lbl_8316E628[format - 17];
        int equiv_state;
        COMPILERTOSSM_ASSERT(ext_table != 0, 0xc44);
        equiv_state = ext_table[components];
        COMPILERTOSSM_ASSERT(equiv_state >= 0 && equiv_state < 24, 0xc46);
        *mask = table[equiv_state].mask;
        COMPILERTOSSM_ASSERT(*mask != 0, 0xc48);
    }
    *mask += 4 * fetch;
    if (print && ctx) {
        print(ctx, "%s (%d) %d : %d, %d\n", lbl_8316E480[29], 29, element, components, format);
        print(ctx, "%s (%d) : %d\n", lbl_8316E480[99], 99, maxSizeFetch);
    }
    return 1;
}
