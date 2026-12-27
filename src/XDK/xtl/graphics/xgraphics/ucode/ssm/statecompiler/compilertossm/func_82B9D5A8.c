#include "xdk/ucode_ssm.h"

/* Hardware formats by component count for formats 17, 18, 20 and 21. */
static const int lbl_820DD5A8[5] = {-1, 36, 37, 38, 38};
static const int lbl_820DD5BC[5] = {-1, -1, 31, -1, 32};
static const int lbl_820DD5D0[5] = {-1, 36, 36, 36, 36};
static const int lbl_820DD5E4[5] = {-1, -1, 31, -1, 32};
static const int lbl_820DD5F8[5] = {-1, 25, 25, 26, 26};
static const int lbl_820DD60C[5] = {-1, 33, 34, 35, 35};

/* Single-fetch and multi-fetch descriptors are adjacent in the original read-only data. */
static const XdkSsmFetchDesc lbl_820DD670[24] = {
    {"x001", 1, 1, 36, 0, 0, 0},
    {"xy01", 1, 2, 37, 0, 0, 0},
    {"xyz1", 1, 4, 38, 0, 0, 0},
    {"xyzw", 1, 4, 38, 0, 0, 0},
    {"zyxw", 1, 1, 6, 0, 0, 0},
    {"xyzw", 1, 1, 6, 1, 0, 0},
    {"xy01", 1, 1, 25, 1, 1, 0},
    {"xyzw", 1, 2, 26, 1, 1, 0},
    {"xyzw", 1, 1, 6, 0, 0, 0},
    {"xy01", 1, 1, 25, 0, 1, 0},
    {"xyzw", 1, 2, 26, 0, 1, 0},
    {"xy01", 1, 1, 25, 0, 0, 0},
    {"xyzw", 1, 2, 26, 0, 0, 0},
    {"xy01", 1, 1, 31, 0, 0, 0},
    {"xyzw", 1, 2, 32, 0, 0, 0},
    {"xyz1", 1, 1, 7, 0, 0, 0},
    {"xyz1", 1, 1, 7, 1, 1, 0},
    {0, 1, 0, -1, 0, 0, lbl_820DD5A8},
    {0, 1, 0, -1, 0, 0, lbl_820DD5BC},
    {"xyzw", 1, 1, 6, -1, -1, 0},
    {0, 1, 0, -1, -1, -1, lbl_820DD5F8},
    {0, 1, 0, -1, -1, -1, lbl_820DD60C},
    {"xyz1", 1, 1, 7, -1, -1, 0},
    {"x001", 1, 1, 36, 0, 0, 0},
};

static const XdkSsmFetchDesc lbl_820DD8B0[24] = {
    {"x001", 1, 1, 36, 0, 0, 0},
    {"x001_x01", 2, 1, 36, 0, 0, 0},
    {"x001_x____x1", 3, 1, 36, 0, 0, 0},
    {"x001_x____x____x", 4, 1, 36, 0, 0, 0},
    {"zyxw", 1, 1, 6, 0, 0, 0},
    {"xyzw", 1, 1, 6, 1, 0, 0},
    {"xy01", 1, 1, 25, 1, 1, 0},
    {"x001_x01", 2, 1, 26, 1, 1, 0},
    {"xyzw", 1, 1, 6, 0, 0, 0},
    {"xy01", 1, 1, 25, 0, 1, 0},
    {"x001_x01", 2, 1, 26, 0, 1, 0},
    {"xy01", 1, 1, 25, 0, 0, 0},
    {"x001_x01", 2, 1, 26, 0, 0, 0},
    {"xy01", 1, 1, 31, 0, 0, 0},
    {"x001_x01", 2, 1, 32, 0, 0, 0},
    {"xyz1", 1, 1, 7, 0, 0, 0},
    {"xyz1", 1, 1, 7, 1, 1, 0},
    {0, 1, 0, -1, 0, 0, lbl_820DD5D0},
    {0, 1, 0, -1, 0, 0, lbl_820DD5E4},
    {"xyzw", 1, 1, 6, -1, -1, 0},
    {0, 1, 0, -1, -1, -1, lbl_820DD5F8},
    {0, 1, 0, -1, -1, -1, lbl_820DD60C},
    {"xyz1", 1, 1, 7, -1, -1, 0},
    {"x001", 1, 1, 36, 0, 0, 0},
};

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

int fn_82B9D5A8(XdkASObject *pAS_Object, int element, unsigned int *fetchCount,
                 XdkSsmRegistry *pSt, XdkSsmPrintFn print, void *ctx)
{
    int format;
    unsigned int components;
    unsigned int maxSizeFetch;
    const char *mask;

    COMPILERTOSSM_ASSERT(pAS_Object, 0xcc0);
    if (element == -1) {
        format = 23;
        components = 1;
    } else {
        format = fn_82AB71F0(pAS_Object, 0x2b, element);
        components = fn_82AB71F0(pAS_Object, 0x2c, element);
    }
    maxSizeFetch = (unsigned int)pSt > 1 ? fn_82B69A00(pSt, 8) : 1;
    if (maxSizeFetch) {
        *fetchCount = lbl_820DD670[format].fetchCount;
        mask = lbl_820DD670[format].mask;
    } else {
        *fetchCount = lbl_820DD8B0[format].fetchCount;
        mask = lbl_820DD8B0[format].mask;
    }
    if (!mask) {
        if (maxSizeFetch) {
            *fetchCount = 1;
        } else {
            *fetchCount = components;
        }
    }
    if (print && ctx) {
        print(ctx, "%s (%d) %d : %d\n", lbl_8316E480[28], 28, element, *fetchCount);
        print(ctx, "%s (%d) : %d\n", lbl_8316E480[99], 99, maxSizeFetch);
    }
    return 1;
}
