typedef struct {
    char pad0[0x48];
    void *objects;
    unsigned int CurrentKey;
} SSMDevice_82AB85C8;

extern void fn_82AB15D0(int level, const char *fmt, ...);
extern void *fn_82AB50D0(void *objects, unsigned int key);
extern void fn_82AB5180(void *objects, unsigned int key);
#define SSM_NULL 0
#define ASSERT(e, line)                                                                                      \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\"                                            \
                "graphics\\xgraphics\\ucode\\ssm\\interface\\ssmdevice.cpp",                                 \
                line)

typedef struct {
    char pad0[0x48];
    void *objects;
    unsigned int CurrentKey;
} SSMDevice_82AB8668;

extern int fn_82AB92B8(void *hObj);
#define E_SSM_OK 0
extern unsigned int lbl_8316566C;
#include <string.h>

typedef struct {
    int f0;
    int key;
    int dwEnable;
} DebugEntry;

typedef struct {
    unsigned int words[5];
} TableRow;

typedef struct {
    int f0;
    int f4;
    int f8;
    int f0c;
} GlobalInfo;

typedef struct {
    unsigned int u32ChipFamily;                     /* 0x00 */
    unsigned int f04;                               /* 0x04 */
    unsigned int flags;                             /* 0x08 */
    unsigned int f0c;                               /* 0x0c */
    void *hClient;                                  /* 0x10 */
    void *(*AllocateSysMem)(void *, unsigned int);  /* 0x14 */
    void *FreeSysMem;                               /* 0x18 */
    void *f1c;                                      /* 0x1c */
    void *f20;                                      /* 0x20 */
    void (*QueryRegistryValue)(void *, int, int *); /* 0x24 */
    void *f28;                                      /* 0x28 */
    void *f2c;                                      /* 0x2c */
    void *f30;                                      /* 0x30 */
    void *f34;                                      /* 0x34 */
    void *f38;                                      /* 0x38 */
    void *f3c;                                      /* 0x3c */
    void *f40;                                      /* 0x40 */
    void *f44;                                      /* 0x44 */
} ClientInterface;

typedef struct {
    ClientInterface client; /* 0x00..0x47 */
    void *f48;              /* 0x48 */
    int f4c;                /* 0x4c */
    void *pProgramStore;    /* 0x50 */
    void *pShaderStore;     /* 0x54 */
    void *pPostProcessor;   /* 0x58 */
    void *pRegistry;        /* 0x5c */
    void *pCompiler;        /* 0x60 */
    void *pStateCache;      /* 0x64 */
    void *f68;              /* 0x68 */
    void *pPreprocessor;    /* 0x6c */
    void *pOListFactory;    /* 0x70 */
    void *pIntListFactory;  /* 0x74 */
    void *pObjListFactory;  /* 0x78 */
    char f7c[0x4c];         /* 0x7c..0xc7 */
    void *pTxServer;        /* 0xc8 */
    TableRow table[5];      /* 0xcc..0x12f */
    int f130;               /* 0x130 */
    int f134;               /* 0x134 */
} SSMDevice;

typedef struct {
    unsigned int f00;
    unsigned int f04;
    unsigned int f08;
    unsigned int f0c;
    unsigned int f10;
    unsigned int f14;
    unsigned int f18;
    unsigned int f1c;
} TxConfig;

extern DebugEntry lbl_83160578[15];
extern TableRow lbl_83160C90[5];
extern GlobalInfo lbl_8316D918;
extern void fn_82AB18A8(void *, void *, void *, void *, void *, void *, void *, void *);
extern void *fn_82AB4D18(void *, void *, void *, int);
extern void *fn_82AB9A50(void *, void *, void *, void *, int);
extern void *fn_82ABA458(void *, void *, void *, void *, void *, void *, void *, void *, unsigned int);
extern void *fn_82B693B0(void *, void *, void *, void *, void *);
extern void *fn_82B69840(void *, void *, void *, void *);
extern void *fn_82B6AB18(void *, void *, void *, void *, void *, void *, unsigned int);
extern void *fn_82B6AC48(void *, void *, void *, void *, void *, void *, void *, void *);
extern void *fn_82B6B968(void *, void *, void *, int, int);
extern void *fn_82B6BB00(void *, void *, void *, int, int);
extern void *fn_82B6BC98(void *, void *, void *, int, int);
extern void *fn_82B6CB80(void *, void *, void *, void *, void *);
extern void *fn_82B6DB00(void *, void *, void *, void *, void *, void *, void *, void *, void *, void *, int,
                         int);
extern void *fn_82B6DE98(TxConfig *, ClientInterface *);
#define SSM_FILE                                                                                             \
    "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\"                       \
    "interface\\ssmdevice.cpp"
#define SSM_ASSERT(cond, str, line)                                                                          \
    if (!(cond)) {                                                                                           \
        fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", (str), SSM_FILE, (line));                             \
    }
extern int fn_82AB4E50();
extern int fn_82AB94D0();
extern int fn_82AB9D20();
extern int fn_82B69998();
extern int fn_82B6ADF8();
extern int fn_82B6B298();
extern int fn_82B6B4E8();
extern int fn_82B6B728();
extern int fn_82B6C878();
extern int fn_82B6D938();
extern int fn_82B6E1A0();
extern int fn_82B77EE0();

void fn_82AB85C8(SSMDevice_82AB85C8 *pSSMDev, void *handle)
{
    unsigned int key = 0;
    void *hObj = SSM_NULL;
    if (handle != SSM_NULL) {
        do {
            if (key > pSSMDev->CurrentKey)
                break;
            key++;
            hObj = fn_82AB50D0(pSSMDev->objects, key);
        } while (hObj != handle);
    }
    ASSERT(hObj != SSM_NULL && key > 0 && key <= pSSMDev->CurrentKey, 0x282);
    fn_82AB5180(pSSMDev->objects, key);
}

void fn_82AB8668(SSMDevice_82AB8668 *pSSMDev)
{
    unsigned int key;
    void *hObj;
    int hRet;

    for (key = 0; key <= pSSMDev->CurrentKey + 1; key++) {
        hObj = fn_82AB50D0(pSSMDev->objects, key);
        if (hObj != 0) {
            ASSERT(key != 0 && key <= pSSMDev->CurrentKey, 0x298);
            fn_82AB5180(pSSMDev->objects, key);
            hRet = fn_82AB92B8(hObj);
            ASSERT(hRet == E_SSM_OK, 0x29e);
        }
    }
}

unsigned __int64 fn_82AB8730(unsigned int *param_1)

{
    param_1[1] = 0x100;
    param_1[7] = 8;
    param_1[8] = 8;
    param_1[0xd] = 0x20;
    param_1[2] = 0x10;
    param_1[0xe] = 2;
    *param_1 = &lbl_8316566C;
    param_1[3] = 0x40;
    param_1[9] = 0x20;
    param_1[0xf] = 2;
    param_1[4] = 0xe0;
    param_1[10] = 8;
    param_1[0x10] = 0x1c;
    param_1[5] = 0x10;
    param_1[0xb] = 8;
    param_1[0x11] = 2;
    param_1[6] = 0x40;
    param_1[0xc] = 0x20;
    param_1[0x12] = 2;
    return 0;
}

SSMDevice *fn_82AB87B8(ClientInterface *pClientInterface, unsigned int param_2)
{
    SSMDevice *pSSMDev;
    TxConfig txCfg;
    unsigned int i;

    if ((param_2 == 0xd || param_2 == 0xb) && pClientInterface != 0 && pClientInterface->f28 != 0) {
        fn_82AB18A8(pClientInterface->hClient, pClientInterface->f28, pClientInterface->f30,
                    pClientInterface->f34, pClientInterface->f38, pClientInterface->f3c,
                    pClientInterface->f40, pClientInterface->f44);
        SSM_ASSERT(pClientInterface->QueryRegistryValue, "pClientInterface->QueryRegistryValue", 0x123);
        if (pClientInterface->QueryRegistryValue != 0) {
            for (i = 0; i < 15; i++) {
                pClientInterface->QueryRegistryValue(pClientInterface->hClient, lbl_83160578[i].key,
                                                     &lbl_83160578[i].dwEnable);
                SSM_ASSERT(lbl_83160578[i].dwEnable == 1 || lbl_83160578[i].dwEnable == 2 ||
                               lbl_83160578[i].dwEnable == 0,
                           "(gSSMDebugTable[i].dwEnable == E_TO_SCREEN) || "
                           "(gSSMDebugTable[i].dwEnable == E_TO_FILE) || "
                           "(gSSMDebugTable[i].dwEnable == E_NO_OUTPUT)",
                           0x132);
            }
        }
        SSM_ASSERT(pClientInterface->u32ChipFamily == 0x32, "pClientInterface->u32ChipFamily == FAMILY_R400",
                   0x139);
        SSM_ASSERT(pClientInterface->AllocateSysMem, "pClientInterface->AllocateSysMem", 0x13c);
        SSM_ASSERT(pClientInterface->FreeSysMem, "pClientInterface->FreeSysMem", 0x13d);
        if (pClientInterface->AllocateSysMem != 0 && pClientInterface->FreeSysMem != 0) {
            pSSMDev =
                (SSMDevice *)pClientInterface->AllocateSysMem(pClientInterface->hClient, sizeof(SSMDevice));
            if (pSSMDev != 0) {
                for (i = 0; i < 5; i++) {
                    memcpy(&pSSMDev->table[i], &lbl_83160C90[i], sizeof(TableRow));
                }
                pSSMDev->f130 = 10;
                pSSMDev->f134 = 10;
                pSSMDev->f4c = 0;
                memcpy(pSSMDev, pClientInterface, sizeof(ClientInterface));
                pSSMDev->pOListFactory =
                    fn_82B6B968(pClientInterface->hClient, pClientInterface->AllocateSysMem,
                                pClientInterface->FreeSysMem, 1000, 100);
                pSSMDev->pIntListFactory =
                    fn_82B6BB00(pClientInterface->hClient, pClientInterface->AllocateSysMem,
                                pClientInterface->FreeSysMem, 1000, 100);
                pSSMDev->pObjListFactory =
                    fn_82B6BC98(pClientInterface->hClient, pClientInterface->AllocateSysMem,
                                pClientInterface->FreeSysMem, 10, 100);
                SSM_ASSERT(pSSMDev->pOListFactory, "pSSMDev->pOListFactory", 0x17e);
                SSM_ASSERT(pSSMDev->pIntListFactory, "pSSMDev->pIntListFactory", 0x17f);
                SSM_ASSERT(pSSMDev->pObjListFactory, "pSSMDev->pObjListFactory", 0x180);
                pSSMDev->pRegistry =
                    fn_82B69840(pClientInterface->hClient, pClientInterface->AllocateSysMem,
                                pClientInterface->FreeSysMem, pClientInterface->QueryRegistryValue);
                fn_82AB8730(pSSMDev->f7c);
                pSSMDev->f48 = fn_82AB4D18(pClientInterface->hClient, pClientInterface->AllocateSysMem,
                                           pClientInterface->FreeSysMem, 10);
                txCfg.f00 = 0;
                txCfg.f04 = 5;
                txCfg.f08 = 0x100;
                txCfg.f0c = 0x20;
                txCfg.f10 = 0x1000;
                txCfg.f14 = 0x100;
                txCfg.f18 = 0x40;
                txCfg.f1c = 0x100;
                pSSMDev->pTxServer = fn_82B6DE98(&txCfg, pClientInterface);
                pSSMDev->pProgramStore = fn_82B6DB00(
                    pClientInterface->hClient, pClientInterface->AllocateSysMem, pClientInterface->FreeSysMem,
                    pClientInterface->f1c, pClientInterface->f20, pSSMDev->pTxServer, pSSMDev->pRegistry,
                    pSSMDev->pOListFactory, pSSMDev->pIntListFactory, pSSMDev->pObjListFactory, pSSMDev->f130,
                    lbl_8316D918.f0c);
                pSSMDev->pShaderStore =
                    fn_82AB9A50(pClientInterface->hClient, pClientInterface->AllocateSysMem,
                                pClientInterface->FreeSysMem, pSSMDev->pOListFactory, pSSMDev->f134);
                pSSMDev->pPostProcessor =
                    fn_82B6AB18(pClientInterface->hClient, pClientInterface->AllocateSysMem,
                                pClientInterface->FreeSysMem, pSSMDev->pRegistry, pSSMDev->pProgramStore,
                                pSSMDev->pTxServer, pSSMDev->client.flags & 1);
                pSSMDev->f68 =
                    fn_82B6CB80(pClientInterface->hClient, pClientInterface->AllocateSysMem,
                                pClientInterface->FreeSysMem, pSSMDev->pShaderStore, pSSMDev->pRegistry);
                pSSMDev->pCompiler = fn_82ABA458(pClientInterface->hClient, pClientInterface->AllocateSysMem,
                                                 pClientInterface->FreeSysMem, pSSMDev->pProgramStore,
                                                 pSSMDev->pShaderStore, pSSMDev->f68, pSSMDev->pTxServer,
                                                 pSSMDev->pRegistry, pSSMDev->client.flags & 1);
                pSSMDev->pStateCache =
                    fn_82B6AC48(pClientInterface->hClient, pClientInterface->AllocateSysMem,
                                pClientInterface->FreeSysMem, pSSMDev->pCompiler, pSSMDev->pProgramStore,
                                pSSMDev->pPostProcessor, pSSMDev->pIntListFactory, pSSMDev->pOListFactory);
                pSSMDev->pPreprocessor =
                    fn_82B693B0(pClientInterface->hClient, pClientInterface->AllocateSysMem,
                                pClientInterface->FreeSysMem, pSSMDev->pStateCache, pSSMDev->pRegistry);
                SSM_ASSERT(pSSMDev->pRegistry, "pSSMDev->pRegistry", 0x1e7);
                SSM_ASSERT(pSSMDev->pCompiler, "pSSMDev->pCompiler", 0x1e8);
                SSM_ASSERT(pSSMDev->pPostProcessor, "pSSMDev->pPostProcessor", 0x1e9);
                SSM_ASSERT(pSSMDev->pPreprocessor, "pSSMDev->pPreprocessor", 0x1ea);
                SSM_ASSERT(pSSMDev->pProgramStore, "pSSMDev->pProgramStore", 0x1eb);
                SSM_ASSERT(pSSMDev->pShaderStore, "pSSMDev->pShaderStore", 0x1ec);
                SSM_ASSERT(pSSMDev->pStateCache, "pSSMDev->pStateCache", 0x1ed);
                SSM_ASSERT(pSSMDev->pTxServer, "pSSMDev->pTxServer", 0x1ee);
                return pSSMDev;
            }
        }
    }
    return 0;
}

int fn_82AB8D90(unsigned int param_1)

{
    int iVar1;

    if (param_1 == 0)
        return 0;
    {
        fn_82AB8668(param_1);
        fn_82AB4E50(*(unsigned int *)(param_1 + 0x48));
        iVar1 = fn_82B77EE0(*(unsigned int *)(param_1 + 0x6c));
        if (iVar1 != 0) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "eRet == E_SSM_OK",
                        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\"
                        "graphics\\xgraphics\\ucode\\ssm\\interface\\ssmdevice.cpp",
                        0x222);
        }
        iVar1 = fn_82B6C878(*(unsigned int *)(param_1 + 0x68));
        if (iVar1 != 0) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "eRet == E_SSM_OK",
                        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\"
                        "graphics\\xgraphics\\ucode\\ssm\\interface\\ssmdevice.cpp",
                        0x225);
        }
        iVar1 = fn_82B6ADF8(*(unsigned int *)(param_1 + 100));
        if (iVar1 != 0) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "eRet == E_SSM_OK",
                        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\"
                        "graphics\\xgraphics\\ucode\\ssm\\interface\\ssmdevice.cpp",
                        0x228);
        }
        iVar1 = fn_82AB9D20(*(unsigned int *)(param_1 + 0x60));
        if (iVar1 != 0) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "eRet == E_SSM_OK",
                        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\"
                        "graphics\\xgraphics\\ucode\\ssm\\interface\\ssmdevice.cpp",
                        0x22b);
        }
        iVar1 = fn_82B77EE0(*(unsigned int *)(param_1 + 0x58));
        if (iVar1 != 0) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "eRet == E_SSM_OK",
                        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\"
                        "graphics\\xgraphics\\ucode\\ssm\\interface\\ssmdevice.cpp",
                        0x22e);
        }
        iVar1 = fn_82AB94D0(*(unsigned int *)(param_1 + 0x54));
        if (iVar1 != 0) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "eRet == E_SSM_OK",
                        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\"
                        "graphics\\xgraphics\\ucode\\ssm\\interface\\ssmdevice.cpp",
                        0x231);
        }
        iVar1 = fn_82B6D938(*(unsigned int *)(param_1 + 0x50));
        if (iVar1 != 0) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "eRet == E_SSM_OK",
                        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\"
                        "graphics\\xgraphics\\ucode\\ssm\\interface\\ssmdevice.cpp",
                        0x234);
        }
        iVar1 = fn_82B6E1A0(*(unsigned int *)(param_1 + 200));
        if (iVar1 != 0) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "eRet == E_SSM_OK",
                        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\"
                        "graphics\\xgraphics\\ucode\\ssm\\interface\\ssmdevice.cpp",
                        0x237);
        }
        fn_82B69998(*(unsigned int *)(param_1 + 0x5c));
        fn_82B6B298(*(unsigned int *)(param_1 + 0x70));
        fn_82B6B4E8(*(unsigned int *)(param_1 + 0x74));
        fn_82B6B728(*(unsigned int *)(param_1 + 0x78));
        iVar1 = (*(int (**)())(param_1 + 0x18))(*(unsigned int *)(param_1 + 0x10), param_1);
        if (iVar1 != 0) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "eRet == E_SSM_OK",
                        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\"
                        "graphics\\xgraphics\\ucode\\ssm\\interface\\ssmdevice.cpp",
                        0x244);
        }
    }
    return iVar1;
}
