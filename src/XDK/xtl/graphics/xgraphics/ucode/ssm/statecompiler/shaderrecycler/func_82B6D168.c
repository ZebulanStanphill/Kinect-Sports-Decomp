#include <string.h>

#pragma intrinsic(memset)

typedef struct Recycler_82B6D168 {
    void *ctx;         /* 0x00 */
    void *alloc;       /* 0x04 */
    void *freeMem;     /* 0x08 */
    void *shaderStore; /* 0x0c */
    void *registry;    /* 0x10 */
} Recycler_82B6D168;

extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
extern unsigned int fn_82B69A00(void *registry, int kind);
extern unsigned int fn_82AB6EC0(void *pAS, int kind);
extern void *fn_82AB9898(void *store, unsigned int key);
extern unsigned int fn_82AB60F0(void *list);
extern void *fn_82AB63F8(void *list);
extern void *fn_82AB66F8(void *list, void *item);
extern void *fn_82AB67A8(void *item);
extern unsigned int fn_82AB7718(void *pCS, void *pAS);
extern unsigned int fn_82B6CD48(void *pCS_ps, void *pCS_vs);
extern void fn_82AB6DA0(void *shader);
extern void fn_82B7FEE0(void *pCP, void *pCS, void *pAS);
extern void fn_82B7FFE8(void *pCP, void *pCS, void *pAS);

#define SR_ASSERT(e, line)                                                                                   \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm"             \
                "\\statecompiler\\shaderrecycler.cpp",                                                       \
                line)

int fn_82B6D168(Recycler_82B6D168 *pSR, void *pAS, void *pCP)
{
    unsigned int psKey;
    unsigned int vsKey;
    void *psList;
    void *vsList;
    unsigned int vsCount;
    void *psItem;
    void *pVSListItem;
    void *pCS_ps;
    void *pCS_vs;
    unsigned int i;
    int match[10];

    SR_ASSERT(pSR, 0x318);
    SR_ASSERT(pAS, 0x319);
    SR_ASSERT(pCP, 0x31a);
    psKey = fn_82AB6EC0(pAS, 1);
    vsKey = fn_82AB6EC0(pAS, 0);
    if (fn_82B69A00(pSR->registry, 9) == 0)
        return 0;
    memset(match, 0, sizeof(match));
    psList = fn_82AB9898(pSR->shaderStore, psKey);
    vsList = fn_82AB9898(pSR->shaderStore, vsKey);
    vsCount = fn_82AB60F0(vsList);
    if (fn_82AB60F0(psList) == 0 || vsCount == 0)
        return 0;
    for (psItem = fn_82AB63F8(psList); psItem != 0; psItem = fn_82AB66F8(psList, psItem)) {
        pCS_ps = fn_82AB67A8(psItem);
        SR_ASSERT(pCS_ps, 0x33a);
        if (!fn_82AB7718(pCS_ps, pAS))
            continue;
        pVSListItem = fn_82AB63F8(vsList);
        for (i = 0; i < vsCount; i++) {
            SR_ASSERT(pVSListItem, 0x348);
            pCS_vs = fn_82AB67A8(pVSListItem);
            SR_ASSERT(pCS_vs, 0x34b);
            if (match[i] == 0) {
                if (fn_82AB7718(pCS_vs, pAS))
                    match[i] = 1;
                else
                    match[i] = 2;
            }
            if (match[i] == 1 && fn_82B6CD48(pCS_ps, pCS_vs)) {
                fn_82AB6DA0(pCS_ps);
                fn_82AB6DA0(pCS_vs);
                fn_82B7FEE0(pCP, pCS_ps, pAS);
                fn_82B7FFE8(pCP, pCS_vs, pAS);
                return 1;
            }
        }
    }
    return 0;
}
