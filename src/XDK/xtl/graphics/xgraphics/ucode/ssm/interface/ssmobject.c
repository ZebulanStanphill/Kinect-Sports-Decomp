// ssmobject.cpp: the SSM object, which owns a client interface and a keyed list of AS objects.

extern void fn_82AB15D0(void *obj, const char *fmt, const char *expr, const char *file, int line);
extern void *memcpy(void *, const void *, unsigned int);

#define SSM_ASSERT(e, line)                                                                                  \
    if (!(e))                                                                                                \
    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", #e,                                                       \
                "e:\\xenon\\xdk-main-"                                                                       \
                "jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\ssm\\in"                             \
                "terface\\ssmobject.cpp",                                                                    \
                line)

#define E_SSM_OK 0

typedef struct ClientInterface {
    void *context;
    int unk4;
    void *GetCmdBuffSpace;
    int unkC;
    int unk10;
    void *UpdateCmdBuffSpace;
    void *CheckTSRetired;
    void *ConvertToUASValues;
} ClientInterface;

typedef struct SSMObject {
    ClientInterface clientInterface;
    void *hSSMDevice;          /* 0x20 */
    void *pASList;             /* 0x24 */
    unsigned int CurrentASKey; /* 0x28 */
    int unk2C;
} SSMObject;

typedef struct Device {
    int pad[4];
    void *context; /* 0x10 */
    void *(*AllocateSysMem)(void *context, unsigned int size);
    int (*FreeSysMem)(void *context, void *p);
} Device;

extern Device *fn_82BA02A8(void *hSSMDevice);
extern void *fn_82AB4D18(void *context, void *AllocateSysMem, void *FreeSysMem, int count);
extern void fn_82AB85A8(void *hSSMDevice, SSMObject *obj);
extern void fn_82AB85C8(void *hSSMDevice, SSMObject *obj);
extern void fn_82AB4E50(void *list);
extern void fn_82AB4F50(void *list, unsigned int key, void *hAS);
extern void *fn_82AB50D0(void *list, unsigned int key);
extern void fn_82AB5180(void *list, unsigned int key);
extern int fn_82AB4970(void *as);

SSMObject *fn_82AB8F70(void *hSSMDevice, ClientInterface *pClientInterface)
{
    Device *pDevice;
    SSMObject *pObj;

    SSM_ASSERT(hSSMDevice, 0x84);
    SSM_ASSERT(pClientInterface, 0x85);
    if (hSSMDevice == 0 || pClientInterface == 0)
        return 0;
    pDevice = fn_82BA02A8(hSSMDevice);
    pObj = (SSMObject *)pDevice->AllocateSysMem(pDevice->context, sizeof(SSMObject));
    if (pObj == 0)
        return 0;
    pObj->hSSMDevice = hSSMDevice;
    pObj->CurrentASKey = 0;
    pObj->unk2C = 0;
    SSM_ASSERT(pClientInterface->GetCmdBuffSpace, 0xa9);
    SSM_ASSERT(pClientInterface->UpdateCmdBuffSpace, 0xaa);
    SSM_ASSERT(pClientInterface->CheckTSRetired, 0xab);
    SSM_ASSERT(pClientInterface->ConvertToUASValues, 0xac);
    memcpy(&pObj->clientInterface, pClientInterface, sizeof(ClientInterface));
    pObj->pASList = fn_82AB4D18(pDevice->context, pDevice->AllocateSysMem, pDevice->FreeSysMem, 10);
    fn_82AB85A8(hSSMDevice, pObj);
    return pObj;
}

void fn_82AB9110(SSMObject *pSSMObj, void *hAS)
{
    unsigned int key = ++pSSMObj->CurrentASKey;
    fn_82AB4F50(pSSMObj->pASList, key, hAS);
}

void fn_82AB9130(SSMObject *pSSMObj, void *hASObj)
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

void fn_82AB9200(SSMObject *pSSMObj)
{
    unsigned int key;
    void *as;
    int hRet;

    for (key = 0; key <= pSSMObj->CurrentASKey + 1; key++) {
        as = fn_82AB50D0(pSSMObj->pASList, key);
        if (as != 0) {
            SSM_ASSERT(key != 0 && key <= pSSMObj->CurrentASKey, 0x154);
            hRet = fn_82AB4970(as);
            SSM_ASSERT(hRet == E_SSM_OK, 0x159);
        }
    }
}

int fn_82AB92B8(SSMObject *pSSMObj)
{
    Device *pDevice;
    int eRet;

    if (pSSMObj == 0) {
        return 0x11;
    }
    fn_82AB9200(pSSMObj);
    fn_82AB4E50(pSSMObj->pASList);
    fn_82AB85C8(pSSMObj->hSSMDevice, pSSMObj);
    pDevice = fn_82BA02A8(pSSMObj->hSSMDevice);
    eRet = pDevice->FreeSysMem(pDevice->context, pSSMObj);
    SSM_ASSERT(eRet == E_SSM_OK, 0xfd);
    return eRet;
}
