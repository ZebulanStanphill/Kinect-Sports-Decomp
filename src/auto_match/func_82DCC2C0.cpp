#include "havok/hkBase.h"
#include "havok/hkVector4.h"
#include "havok/hkSimdReal.h"
#include "havok/hkpMoppCode.h"
#include "havok/hkpShapeRayCastInput.h"
#include "havok/hkpRayHitCollector.h"

class hkpShapeContainer;
class hkpCdBody;
struct hkpShapeRayCastOutput;

// The MOPP virtual machine that casts one long ray through the tree (Havok's hkpMoppLongRayVirtualMachine,
// named by the assertion file name in queryRayOnTree, fn_82DCB1A8).
class LongRayVM_82DCC2C0 {
public:
    // The integer-space state of a query.
    struct QueryInt {
        hkVector4 m_offset;          // +0x00
        int m_level;                 // +0x10
        hkReal m_FtoIScale;          // +0x14
        int m_shift;                 // +0x18
        unsigned int m_primitiveOffset; // +0x1C
    };
    // The ray in the tree's integer space.
    struct QueryFloat {
        hkVector4 m_rayStart;        // +0x00
        hkVector4 m_rayEnd;          // +0x10
    };

    hkBool queryLongRay(const hkpShapeContainer *collection, const hkpMoppCode *code, const hkpShapeRayCastInput &input,
                        hkpShapeRayCastOutput *rayResult);
    void queryLongRay(const hkpShapeContainer *collection, const hkpMoppCode *code, const hkpShapeRayCastInput &input,
                      const hkpCdBody *body, hkpRayHitCollector *collector);
    void queryRayOnTree(const QueryInt *query, const unsigned char *commands, QueryFloat *fQuery, int chunkId);   // fn_82DCB1A8

    hkUint8 m_pad0[0x10];
    const hkpMoppCode *m_code;                 // +0x10
    hkReal m_ItoFScale;                        // +0x14
    hkUint8 m_pad18[0x8];
    hkpShapeRayCastInput m_ray;                // +0x20
    hkBool m_hitFound;                         // +0x50
    hkReal m_earlyOutHitFraction;              // +0x54
    hkpShapeRayCastOutput *m_rayResultPtr;     // +0x58
    hkpRayHitCollector *m_collector;           // +0x5C
    const hkpCdBody *m_body;                   // +0x60
    const hkpShapeContainer *m_collection;     // +0x64
    hkUint32 m_reindexingMask;                 // +0x68
};

hkBool LongRayVM_82DCC2C0::queryLongRay(const hkpShapeContainer *collection, const hkpMoppCode *code,
                                         const hkpShapeRayCastInput &input, hkpShapeRayCastOutput *rayResult)
{
    m_rayResultPtr = rayResult;
    QueryInt query;
    query.m_offset.setZero4();
    m_code = code;
    m_earlyOutHitFraction = 1.0f;
    m_collection = collection;
    const unsigned char *commands = code->m_data.m_data;
    m_ItoFScale = 1.0f / code->m_info.m_offset(3);
    query.m_FtoIScale = code->m_info.m_offset(3) * (1.0f / 65536.0f);

    QueryFloat fQuery;
    fQuery.m_rayStart.setSub4(input.m_from, code->m_info.m_offset);
    fQuery.m_rayEnd.setSub4(input.m_to, code->m_info.m_offset);
    m_ray = input;
    query.m_level = 0;
    query.m_shift = 0;
    query.m_primitiveOffset = 0;
    hkSimdReal scale = query.m_FtoIScale;
    fQuery.m_rayStart.mul4(scale);
    fQuery.m_rayEnd.mul4(scale);
    m_hitFound = false;
    m_reindexingMask = (commands[0] == 13) ? 0xffffffff : 0;
    queryRayOnTree(&query, commands, &fQuery, 0);
    return m_hitFound;
}
