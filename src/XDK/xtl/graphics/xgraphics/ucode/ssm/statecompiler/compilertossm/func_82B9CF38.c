#include "xdk/ucode_ssm.h"

/* Two 24-entry tables at 0x820DD670 and 0x820DD8B0 use the latter as their common base. */
extern const XdkSsmFetchDesc lbl_820DD8B0[24];
#define SINGLE_FETCH ((const XdkSsmFetchDesc *)((unsigned int)lbl_820DD8B0 - sizeof(lbl_820DD8B0)))

extern const char *lbl_8316E480[106];

extern void fn_82AB15D0(int level, const char *fmt, ...);
extern unsigned int fn_82AB6EC0(XdkASObject *obj, int key);
extern unsigned int fn_82AB71F0(XdkASObject *obj, int key, unsigned int index);
extern unsigned int fn_82B69A00(XdkSsmRegistry *pSt, int key);

#define SSM_FILE \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\" \
    "ucode\\ssm\\statecompiler\\compilertossm.cpp"
#define COMPILERTOSSM_ASSERT(e, line) \
    if (!(e)) \
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e, SSM_FILE, line)

int fn_82B9CF38(XdkASObject *pAS_Object, int element, XdkSsmFetchInfo *out,
                 XdkSsmRegistry *pSt, XdkSsmPrintFn print, void *ctx)
{
    unsigned int format;
    unsigned int normalize;
    unsigned int roundIndex;
    unsigned int stride;
    unsigned int offset;
    unsigned int stream;
    unsigned int maxSizeFetch;
    const XdkSsmFetchDesc *desc;
    const XdkSsmFetchDesc *table;

    COMPILERTOSSM_ASSERT(pAS_Object, 0xb97);
    if (element == -1) {
        format = 0x17;
        normalize = 0;
        roundIndex = 0;
        stride = fn_82AB6EC0(pAS_Object, 0x3a0);
        offset = fn_82AB6EC0(pAS_Object, 0x39f);
        stream = (unsigned int)-1;
    } else {
        format = fn_82AB71F0(pAS_Object, 0x2b, element);
        normalize = fn_82AB71F0(pAS_Object, 0x2d, element);
        roundIndex = fn_82AB71F0(pAS_Object, 0x2e, element);
        stride = fn_82AB71F0(pAS_Object, 0x2a, element);
        offset = fn_82AB71F0(pAS_Object, 0x29, element);
        stream = fn_82AB71F0(pAS_Object, 0x28, element);
    }
    maxSizeFetch = (unsigned int)pSt > 1 ? fn_82B69A00(pSt, 8) : 1;
    table = maxSizeFetch ? SINGLE_FETCH : lbl_820DD8B0;
    desc = &table[format];
    out->signedFormat = 1;
    out->normalize = desc->normalize;
    if (out->normalize == -1) {
        out->normalize = normalize == 1;
    }
    out->roundIndex = desc->roundIndex;
    if (out->roundIndex == -1) {
        out->roundIndex = roundIndex == 0;
    }
    out->fractional = 0;
    out->exponentSign = 0;
    out->format = desc->format;
    if (out->format == -1) {
        unsigned int components = fn_82AB71F0(pAS_Object, 0x2c, element);
        out->format = table[format].formats[components];
    }
    if (out->format == -1) {
        COMPILERTOSSM_ASSERT(0, 0xbe8);
    }
    out->stride = stride;
    out->offset = offset;
    out->exponent = 0;
    out->stream = stream;
    if (print != 0 && ctx != 0) {
        print(ctx, "%s (%d) %d : %d, %d, %d, %d, %d, %d, %d, %d, %d, %d\n", lbl_8316E480[30], 30, element,
              out->signedFormat, out->normalize, out->roundIndex, out->fractional, out->exponentSign,
              out->format, out->exponent, out->stride, out->offset, out->stream);
        print(ctx, "%s (%d) : %d\n", lbl_8316E480[99], 99, maxSizeFetch);
    }
    return 1;
}
