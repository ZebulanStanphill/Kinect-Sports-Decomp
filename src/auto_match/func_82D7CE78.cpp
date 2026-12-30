#include "havok/hkBase.h"
#include "havok/hkTransform.h"
#include "xdk/vectorintrinsics.h"

struct Edge_82D7CE78 {
    void *entry;
    void *other;
};

struct Body_82D7CE78 {
    char pad00[0x1a];
    signed char mat; /* 0x1a */
    char pad1b[0x35];
    hkArray<Edge_82D7CE78> edges; /* 0x50 */
};

struct CdBody_82D7CE78 {
    void *shape;
    unsigned int shapeKey;
    const hkTransform *transform; /* 0x08 */
};

struct Entry_82D7CE78 {
    unsigned char flags; /* 0x00 */
    unsigned char type;  /* 0x01 */
    unsigned char pad02; /* 0x02 */
    unsigned char state; /* 0x03 */
    short idxA;          /* 0x04 */
    short idxB;          /* 0x06 */
    void *param9;        /* 0x08 */
    unsigned char resp;  /* 0x0c */
    char pad0d[3];
    Body_82D7CE78 *bodyA; /* 0x10 */
    Body_82D7CE78 *bodyB; /* 0x14 */
    float time;           /* 0x18 */
    unsigned int pad1c;   /* 0x1c */
    __vector4 vec;        /* 0x20 */
    char data[0x10];      /* 0x30 */
};

struct AgentInfo_82D7CE78;
struct Input_82D7CE78;

typedef void (*CreateFn_82D7CE78)(AgentInfo_82D7CE78 *info, Entry_82D7CE78 *entry, void *agentData);

struct AgentDesc_82D7CE78 {
    CreateFn_82D7CE78 createFn; /* 0x00 */
    char pad04[0x24];
    void *hasExtra; /* 0x28 */
    char pad2c[0x24];
};

struct RespData_82D7CE78 {
    char data[0x40];
};

struct Dispatcher_82D7CE78 {
    char pad0000[0x16b0];
    AgentDesc_82D7CE78 agents[16];      /* 0x16b0 */
    signed char responseTable[10 * 10]; /* 0x1bb0 */
    char pad1c14[0xc];
    RespData_82D7CE78 responseData[1]; /* 0x1c20 */
};

struct Input_82D7CE78 {
    Dispatcher_82D7CE78 *dispatcher; /* 0x00 */
    char pad04[0x5c];
    RespData_82D7CE78 *respData; /* 0x60 */
};

struct AgentInfo_82D7CE78 {
    CdBody_82D7CE78 *cdA;  /* 0x00 */
    CdBody_82D7CE78 *cdB;  /* 0x04 */
    int zero;              /* 0x08 */
    Input_82D7CE78 *input; /* 0x0c */
    void *param9;          /* 0x10 */
    char pad14[0xc];
    hkTransform relTransform; /* 0x20 */
};

extern "C" Entry_82D7CE78 *fn_82D7CDB8(void *mgr);

static HK_FORCE_INLINE Edge_82D7CE78 *expandOne_82D7CE78(hkArray<Edge_82D7CE78> *arr)
{
    hkMemoryAllocator &alloc = hkMemoryRouter::getInstance().heap();
    if (arr->m_size == arr->getCapacity()) {
        hkArrayUtil::_reserveMore(alloc, arr, sizeof(Edge_82D7CE78));
    }
    return &arr->m_data[arr->m_size++];
}

extern "C" Entry_82D7CE78 *fn_82D7CE78(void *mgr, Body_82D7CE78 *bodyA, CdBody_82D7CE78 *cdA,
                                       Body_82D7CE78 *bodyB, CdBody_82D7CE78 *cdB, unsigned char flags,
                                       int agentType, Input_82D7CE78 *input, void *param9)
{
    Dispatcher_82D7CE78 *disp = input->dispatcher;
    Entry_82D7CE78 *entry = fn_82D7CDB8(mgr);
    Edge_82D7CE78 *eA;
    Edge_82D7CE78 *eB;
    AgentInfo_82D7CE78 info;
    signed char resp;
    void *agentData;

    entry->bodyA = bodyA;
    entry->bodyB = bodyB;
    entry->param9 = param9;
    entry->idxA = (short)bodyA->edges.m_size;
    entry->idxB = (short)bodyB->edges.m_size;

    eA = expandOne_82D7CE78(&bodyA->edges);
    eB = expandOne_82D7CE78(&bodyB->edges);
    eA->entry = entry;
    eB->entry = entry;
    eA->other = bodyB;
    eB->other = bodyA;

    info.zero = 0;
    info.cdA = cdA;
    info.cdB = cdB;
    info.param9 = entry->param9;
    info.input = input;
    info.relTransform.setMulInverseMul(*cdA->transform, *cdB->transform);

    {
        int matB = bodyB->mat;
        Dispatcher_82D7CE78 *d = input->dispatcher;
        int matA = bodyA->mat;
        resp = d->responseTable[matA * 10 + matB];
    }
    entry->resp = (unsigned char)resp;
    input->respData = &input->dispatcher->responseData[resp];
    entry->type = (unsigned char)agentType;

    if (disp->agents[agentType].hasExtra != 0) {
        __vector4 *vp = (__vector4 *)((char *)entry + 0x20);
        entry->flags = flags | 4;
        entry->time = -1.0f;
        *vp = __vxor(*vp, *vp);
        agentData = (char *)entry + 0x30;
    } else {
        entry->flags = flags | 2;
        agentData = (char *)entry + 0x20;
    }

    disp->agents[entry->type].createFn(&info, entry, agentData);
    entry->state = 0x80;
    return entry;
}
