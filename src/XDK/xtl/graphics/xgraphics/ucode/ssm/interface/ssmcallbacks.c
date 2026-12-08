extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
#define CB_ASSERT(e, line)                                                                                   \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"                                  \
                "xgraphics\\ucode\\ssm\\interface\\ssmcallbacks.cpp",                                        \
                line)
extern void *fn_823AAD80(void *hSSMDevice);
extern int fn_82AB9C00(void *ctx, void *pILShadeCode, unsigned int u32CodeSizeInBytes, void **phShader);
extern unsigned int fn_82AB95F8(void *ctx, unsigned __int64 key, unsigned char *buf);
#define SSM_ASSERT_82AB46B0(e, line)                                                                         \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"                                  \
                "xgraphics\\ucode\\ssm\\interface\\ssmcallbacks.cpp",                                        \
                line)
#define E_SSM_OK 0
typedef void *PSSM_OBJINFO;

typedef struct ShaderDesc_82AB46B0 {
    char pad0[0x10];
    void *a; /* 0x10 */
    void *b; /* 0x14 */
    void *c; /* 0x18 */
} ShaderDesc_82AB46B0;

extern void *fn_823AA458(PSSM_OBJINFO info);
extern void *fn_82CE4720(void *device);
extern void *fn_823AB470(void *device);
extern void *fn_823AB478(void *device);
extern void *fn_823AB480(void *device);
extern void *fn_82AB8588(void *device);
extern void *fn_8289DE38(void *device);
extern ShaderDesc_82AB46B0 *fn_82BA02A8(void *device);
extern unsigned int fn_82B69A00(void *state, int flag);
extern void *fn_82AB9898(void *manager, void *owner);
extern void *fn_82AB63F8(void *list);
extern void *fn_82AB66F8(void *list, void *item);
extern void *fn_82AB67A8(void *item);
extern unsigned int fn_82AB7718(void *entry, void *hASObjHandle);
extern int fn_82B697C0(void *tracker, void *hASObjHandle);
extern void *fn_82AB69F0(void *a, void *b, void *c, void *state, void *d, void *e, void *f, int g);
extern void fn_82AB6F58(void *pCS, void *owner);
extern int fn_82ABA320(void *cache, void *owner, void *hASObjHandle, void *pCS);
extern void fn_82AB6BC8(void *pCS);
extern int fn_82AB97B8(void *manager, void *owner, void *pCS);
#define GetDevice fn_823AA458
#define SSM_ASSERT(e, line)                                                                                  \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"                                  \
                "xgraphics\\ucode\\ssm\\interface\\ssmcallbacks.cpp",                                        \
                line)
extern void *fn_82B69EC0(void *pSSMObj, void *arg);
extern void fn_82B69AF8(void *pAS);
extern void fn_82AB9110(void *pSSMObj, void *pAS);
extern void fn_82AB9130(void *hSSMObject, void *hASObjHandle);
extern void fn_82B69D70(void *hASObjHandle);

void *fn_82AB4508(void *hSSMDevice, void *pILShadeCode, unsigned int u32CodeSizeInBytes)
{
    void *hShader = 0;
    void *ctx;
    CB_ASSERT(hSSMDevice, 0x109);
    CB_ASSERT(pILShadeCode, 0x10a);
    CB_ASSERT(u32CodeSizeInBytes, 0x10b);
    if (u32CodeSizeInBytes == 0 || pILShadeCode == 0 || hSSMDevice == 0)
        return 0;
    ctx = fn_823AAD80(hSSMDevice);
    if (fn_82AB9C00(ctx, pILShadeCode, u32CodeSizeInBytes, &hShader) != 0)
        return 0;
    return hShader;
}

unsigned int fn_82AB45F0(void *hSSMDevice, unsigned __int64 key)
{
    unsigned int result;
    void *ctx;
    unsigned char buf[16];

    if (hSSMDevice == 0) {
        fn_82AB15D0(hSSMDevice, "Assertion failed: %s (%s:%u)", "hSSMDevice",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"
                    "xgraphics\\ucode\\ssm\\interface\\ssmcallbacks.cpp",
                    0x187);
        result = 0;
    } else {
        ctx = fn_823AAD80(hSSMDevice);
        result = fn_82AB95F8(ctx, key, buf);
    }
    return result;
}

void *fn_82AB4658(void *hASObjHandle)
{
    if (hASObjHandle == 0) {
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "pAS_Object",
                    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\"
                    "graphics\\xgraphics\\ucode\\ssm\\inc\\Internal_AS.h",
                    0xf1);
    }
    return *(void **)hASObjHandle;
}

int fn_82AB46B0(void *owner, void *hASObjHandle)
{
    void *hSSMObject;
    void *manager;
    void *cache;
    void *tracker;
    void *d;
    void *e;
    void *f;
    void *state;
    ShaderDesc_82AB46B0 *desc;
    void *list;
    void *item;
    void *pCS;
    int hRet;
    void *descC;

    hSSMObject = fn_82AB4658(hASObjHandle);
    if (hSSMObject == 0) {
        return 0x16;
    }
    manager = fn_823AAD80(GetDevice((PSSM_OBJINFO)hSSMObject));
    cache = fn_82CE4720(GetDevice((PSSM_OBJINFO)hSSMObject));
    tracker = fn_823AB470(GetDevice((PSSM_OBJINFO)hSSMObject));
    d = fn_823AB478(GetDevice((PSSM_OBJINFO)hSSMObject));
    e = fn_823AB480(GetDevice((PSSM_OBJINFO)hSSMObject));
    f = fn_82AB8588(GetDevice((PSSM_OBJINFO)hSSMObject));
    state = fn_8289DE38(GetDevice((PSSM_OBJINFO)hSSMObject));
    desc = fn_82BA02A8(GetDevice((PSSM_OBJINFO)hSSMObject));
    if (fn_82B69A00(state, 9) == 0) {
        return 0;
    }
    if (fn_82B69A00(state, 1) != 0) {
        return 0;
    }
    list = fn_82AB9898(manager, owner);
    for (item = fn_82AB63F8(list); item != 0; item = fn_82AB66F8(list, item)) {
        if (fn_82AB7718(fn_82AB67A8(item), hASObjHandle) != 0) {
            return 0;
        }
    }
    hRet = fn_82B697C0(tracker, hASObjHandle);
    SSM_ASSERT_82AB46B0(hRet == E_SSM_OK, 0x208);
    descC = desc->c;
    pCS = fn_82AB69F0(desc->a, desc->b, descC, state, d, e, f, 1);
    if (pCS == 0) {
        SSM_ASSERT_82AB46B0(pCS, 0x213);
        return 0x10;
    }
    fn_82AB6F58(pCS, owner);
    hRet = fn_82ABA320(cache, owner, hASObjHandle, pCS);
    if (hRet != E_SSM_OK) {
        fn_82AB6BC8(pCS);
        return hRet;
    }
    hRet = fn_82AB97B8(manager, owner, pCS);
    SSM_ASSERT_82AB46B0(hRet == E_SSM_OK, 0x244);
    return hRet;
}

void *fn_82AB48D8(void *pSSMObj, void *arg)
{
    void *pAS;

    SSM_ASSERT(pSSMObj, 0x26b);
    pAS = fn_82B69EC0(pSSMObj, arg);
    SSM_ASSERT(pAS, 0x26f);
    fn_82B69AF8(pAS);
    fn_82AB9110(pSSMObj, pAS);
    return pAS;
}

int fn_82AB4970(void *hASObjHandle)
{
    void *hSSMObject;

    SSM_ASSERT(hASObjHandle, 0x293);
    hSSMObject = fn_82AB4658(hASObjHandle);
    SSM_ASSERT(hSSMObject, 0x297);
    /* The assertion stringizes its argument: keep the original spacing. */
    // clang-format off
    SSM_ASSERT(GetDevice((PSSM_OBJINFO) hSSMObject), 0x298);
    // clang-format on
    fn_82AB9130(hSSMObject, hASObjHandle);
    fn_82B69D70(hASObjHandle);
    return 0;
}
