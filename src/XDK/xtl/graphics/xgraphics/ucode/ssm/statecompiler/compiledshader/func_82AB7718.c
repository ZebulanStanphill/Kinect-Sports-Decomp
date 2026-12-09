extern void fn_82AB15D0(int, const char *, const char *, const char *, int);

#define SS_ASSERT(e, line)                                                                                   \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-"                                                                       \
                "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\st"                             \
                "atecompiler\\compiledshader.cpp",                                                           \
                line)

typedef struct RequiredRS_82AB7718 {
    unsigned int type;
    unsigned int a;
    unsigned int b;
    unsigned int value;
} RequiredRS_82AB7718;

extern void *fn_82AB76C0(void *pCS);
extern void *fn_82AB63F8(void *list);
extern void *fn_82AB66F8(void *list, void *item);
extern RequiredRS_82AB7718 *fn_82AB67A8(void *item);
extern unsigned int fn_82B6C7D0(unsigned int a, unsigned int b, void *pAS);
extern unsigned int fn_82AB6EC0(void *pAS, unsigned int state);
extern unsigned int fn_82AB71F0(void *pAS, unsigned int a, unsigned int b);

static __forceinline unsigned int IsRSMatch_82AB7718(RequiredRS_82AB7718 *pRequiredRS, void *pAS)
{
    unsigned int bMatch = 1;

    if (fn_82B6C7D0(pRequiredRS->a, pRequiredRS->b, pAS) != pRequiredRS->value)
        bMatch = 0;
    return bMatch;
}

int fn_82AB7718(void *pCS, void *pAS)
{
    unsigned int bMatch = 1;
    void *pRequiredRSList;
    void *item;
    RequiredRS_82AB7718 *pRequiredRS;

    SS_ASSERT(pCS, 0x5fd);
    SS_ASSERT(pAS, 0x5fe);
    pRequiredRSList = fn_82AB76C0(pCS);
    SS_ASSERT(pRequiredRSList, 0x61d);
    for (item = fn_82AB63F8(pRequiredRSList); item != 0; item = fn_82AB66F8(pRequiredRSList, item)) {
        pRequiredRS = fn_82AB67A8(item);
        SS_ASSERT(pRequiredRS, 0x625);
        switch (pRequiredRS->type) {
        case 0:
            bMatch = IsRSMatch_82AB7718(pRequiredRS, pAS);
            break;
        case 1:
            if (fn_82AB6EC0(pAS, pRequiredRS->a) != pRequiredRS->b)
                return 0;
            bMatch = 1;
            break;
        case 2:
            if (fn_82AB71F0(pAS, pRequiredRS->a, pRequiredRS->b) != pRequiredRS->value)
                return 0;
            bMatch = 1;
            break;
        }
        if (!bMatch)
            return 0;
    }
    return 1;
}
