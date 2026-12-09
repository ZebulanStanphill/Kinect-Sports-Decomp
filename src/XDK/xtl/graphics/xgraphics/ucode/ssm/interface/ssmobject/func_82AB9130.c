
extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);

#define SSM_ASSERT(e, line)                                                                                  \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-"                                                                       \
                "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\in"                             \
                "terface\\ssmobject.cpp",                                                                    \
                line)

typedef struct SSMObj_82AB9130 {
    unsigned int pad0[9];
    void *pASList;             /* 0x24 */
    unsigned int CurrentASKey; /* 0x28 */
} SSMObj_82AB9130;

extern void *fn_82AB50D0(void *list, unsigned int key);
extern void fn_82AB5180(void *list, unsigned int key);

void fn_82AB9130(SSMObj_82AB9130 *pSSMObj, void *hASObj)
{
    unsigned int key = 0;
    void *hAS = 0;

    SSM_ASSERT(pSSMObj, 0x12d);
    if (hASObj != 0) {
        while (hAS != hASObj) {
            if (key > pSSMObj->CurrentASKey)
                break;
            key++;
            hAS = fn_82AB50D0(pSSMObj->pASList, key);
        }
    }
    SSM_ASSERT(hAS == hASObj && key > 0 && key <= pSSMObj->CurrentASKey, 0x13c);
    fn_82AB5180(pSSMObj->pASList, key);
}
