extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
extern void *memset(void *, int, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);
#define TX_ASSERT(e, line)                                                                                   \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\"                                  \
                "xgraphics\\ucode\\ssm\\statecompiler\\txserver.cpp",                                        \
                line)

typedef struct DevClientInterface_82B6DE98 {
    char pad0[0x10];
    void *context;
    void *(*AllocateSysMem)(void *context, unsigned int size);
    void (*FreeSysMem)(void *context, void *p);
    void *(*AllocateVidMem)(void *context, unsigned int size);
    void (*FreeVidMem)(void *context, void *p);
    char pad24[0x24];
} DevClientInterface_82B6DE98;

typedef struct TxCreateInfo_82B6DE98 {
    unsigned char data[0x20];
} TxCreateInfo_82B6DE98;

typedef struct TxServer_82B6DE98 {
    int f0;
    char pad4[0x94];
    TxCreateInfo_82B6DE98 createInfo; /* 0x98 */
    char padb8[0x120];
    DevClientInterface_82B6DE98 devClientInterface; /* 0x1d8 */
} TxServer_82B6DE98;

#define E_FETCH_TEX_INTERNAL_NUMTYPES 4

typedef struct DevClientInterface_82B6E010 {
    char pad0[0x10];
    void *context; /* 0x10 */
    void *(*AllocateSysMem)(void *context, unsigned int size);
    int (*FreeSysMem)(void *context, void *p); /* 0x18 */
    void *(*AllocateVidMem)(void *context, unsigned int size);
    int (*FreeVidMem)(void *context, void *mem); /* 0x20 */
    char pad24[0x24];
} DevClientInterface_82B6E010;

typedef struct TxInternal_82B6E010 {
    char pad0[0x14];
    char vidMem[0x10]; /* 0x14 */
    void *vidMemBase;  /* 0x24 */
    void *sysMem;      /* 0x28 */
} TxInternal_82B6E010;

typedef struct TxServer_82B6E010 {
    char pad0[0x128];
    TxInternal_82B6E010 internal[E_FETCH_TEX_INTERNAL_NUMTYPES]; /* 0x128 */
    DevClientInterface_82B6E010 devClientInterface;              /* 0x1d8 */
} TxServer_82B6E010;

TxServer_82B6DE98 *fn_82B6DE98(TxCreateInfo_82B6DE98 *pTxCreateInfo,
                               DevClientInterface_82B6DE98 *pDevClientInterface)
{
    TxServer_82B6DE98 *pServer;

    TX_ASSERT(pTxCreateInfo, 0x9d);
    TX_ASSERT(pDevClientInterface, 0x9e);
    TX_ASSERT(pDevClientInterface->AllocateSysMem, 0x9f);
    TX_ASSERT(pDevClientInterface->FreeSysMem, 0xa0);
    TX_ASSERT(pDevClientInterface->AllocateVidMem, 0xa1);
    TX_ASSERT(pDevClientInterface->FreeVidMem, 0xa2);

    pServer = (TxServer_82B6DE98 *)pDevClientInterface->AllocateSysMem(pDevClientInterface->context,
                                                                       sizeof(TxServer_82B6DE98));
    if (pServer == 0)
        return 0;
    memset(pServer, 0, sizeof(TxServer_82B6DE98));
    pServer->f0 = 0;
    pServer->createInfo = *pTxCreateInfo;
    pServer->devClientInterface = *pDevClientInterface;
    return pServer;
}

int fn_82B6E010(TxServer_82B6E010 *pTS, unsigned int TxHandle)
{
    TX_ASSERT(pTS, 0x11d);
    if (!(TxHandle < E_FETCH_TEX_INTERNAL_NUMTYPES)) {
        TX_ASSERT(TxHandle < E_FETCH_TEX_INTERNAL_NUMTYPES, 0x11e);
        return 0x19;
    }
    if (pTS->internal[TxHandle].vidMemBase != 0) {
        if (pTS->devClientInterface.FreeVidMem(pTS->devClientInterface.context,
                                               pTS->internal[TxHandle].vidMem) != 0)
            TX_ASSERT(0, 0x12b);
    }
    if (pTS->internal[TxHandle].sysMem != 0) {
        if (pTS->devClientInterface.FreeSysMem(pTS->devClientInterface.context,
                                               pTS->internal[TxHandle].sysMem) != 0)
            TX_ASSERT(0, 0x134);
    }
    memset(&pTS->internal[TxHandle], 0, sizeof(TxInternal_82B6E010));
    return 0;
}
