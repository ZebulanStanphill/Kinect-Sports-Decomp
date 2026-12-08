// Havok (hkpCpuWorldRayCastJob-style 4-ray bundle cast). Real flags: /O2 /QVMXReserve (Havok range; the
// original uses v0/v13), where this is at 88%; the unit is configured /O1. Notes for the next attempt:
// - The ray loop must be a do-while: MSVC fully unrolls the equivalent for/while loop at /O2.
// - The collector stores go through an inlined member (setup) so the derived-to-base null check survives.
// - commands are declared before collectors (ctor store schedule); m_flag is set in the ctor body.
// - Remaining: the original stores ptrs[i] with an offset IV and a rematerialized frame base
//   (addi r5,r1,0x70; stwx r7,r4,r5); ours gets a pointer IV (stwu), which costs one saved register.
//   Putting the ray copy first in the loop gives the original IV offsets (command +0x20, collector +0x30
//   with m_nextFreeResult second in setup) but scores lower until the ptrs IV is fixed.
#include "havok/hkBase.h"

typedef __declspec(passinreg) __declspec(align(16)) union __vector4 {
    float vector4_f32[4];
    unsigned int vector4_u32[4];
} __vector4;

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __vector4 m_quad;
};

class hkpBroadPhaseCastCollector {
public:
    __forceinline virtual ~hkpBroadPhaseCastCollector() {}
};
class hkKdTreeCastCollector {
public:
    __forceinline virtual ~hkKdTreeCastCollector() {}
};
namespace hkAabbTreeData {
struct hkAabbTreeAabb;
struct hkAabbTreeAabb16;
}
template <class AABB, class INDEX>
class hkAabbTreeQueryUtils {
public:
    class Collector {
    public:
        __forceinline virtual ~Collector() {}
    };
};

struct hkpWorldRayCastInput {
    __forceinline hkpWorldRayCastInput() : m_enableShapeCollectionFilter(0), m_filterInfo(0) {}
    hkVector4 m_from;
    hkVector4 m_to;
    unsigned char m_enableShapeCollectionFilter;
    unsigned int m_filterInfo;
};

struct hkpWorldRayCastOutput;

struct hkpWorldRayCastCommand {
    __forceinline hkpWorldRayCastCommand() : m_useCollector(0), m_stopAfterFirstHit(0) {}
    hkpWorldRayCastInput m_rayInput;
    hkpWorldRayCastOutput *m_results;
    int m_resultsCapacity;
    int m_numResultsOut;
    unsigned char m_useCollector;
    unsigned char m_stopAfterFirstHit;
};

struct hkpWorldRayCastBundleCommand {
    hkpWorldRayCastInput m_rayInput[4];
    int m_numActiveRays;
    unsigned char m_stopAfterFirstHit;
    hkpWorldRayCastOutput *m_results[4];
    int m_pad[2];
    int m_numResultsOut[4];
};

typedef hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, unsigned short>::Collector C0;
typedef hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, unsigned short>::Collector C1;
typedef hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb, unsigned int>::Collector C2;
typedef hkAabbTreeQueryUtils<hkAabbTreeData::hkAabbTreeAabb16, unsigned int>::Collector C3;

class hkpCollisionFilter;

class __declspec(align(16)) hkCpuWorldRayCastCollector
    : public hkpBroadPhaseCastCollector, public hkKdTreeCastCollector, public C0, public C1, public C2, public C3 {
public:
    __forceinline hkCpuWorldRayCastCollector() : m_earlyOut(1.0f), m_x60(0), m_x64(0), m_x70(0) { m_flag = 0; }
    const hkpCollisionFilter *m_filter;          // +0x18
    float m_earlyOut;                            // +0x1c
    unsigned char m_flag;                        // +0x20
    const hkpWorldRayCastInput *m_originalInput; // +0x24
    hkpWorldRayCastCommand *m_command;           // +0x28
    hkpWorldRayCastOutput *m_result;             // +0x2c
    hkpWorldRayCastOutput *m_nextFreeResult;     // +0x30
    __forceinline void setup(hkpWorldRayCastCommand *command, const hkpCollisionFilter *filter, hkpWorldRayCastOutput *results)
    {
        m_command = command;
        m_originalInput = &command->m_rayInput;
        m_filter = filter;
        m_result = results;
        m_nextFreeResult = results;
    }
    char m_pad34[0x2c];
    int m_x60;
    int m_x64;
    char m_pad68[8];
    int m_x70;
    char m_pad74[0x1c];
};

struct __declspec(align(16)) RayBundle {
    char m_data[0x60];
    int m_mask;
    char m_pad[0x1c];
};

struct Fractions { float f[4]; };

class hkpWorld {
public:
    char m_pad[0x10];
    void *m_kdTree;
};

extern "C" {
void fn_82D37118(RayBundle *, const hkVector4 *, const hkVector4 *, const hkVector4 *, const hkVector4 *,
                 const hkVector4 *, const hkVector4 *, const hkVector4 *, const hkVector4 *, int);
void fn_82D38848(hkpWorld *, void *, int, RayBundle *, C1 **, Fractions *);
extern int lbl_83180400[];
}

extern "C" void fn_8309C6A0(hkpWorld *world, hkpWorldRayCastBundleCommand *cmd,
                             const hkpCollisionFilter *filter, hkVector4 *fractionsInOut)
{
    if (world) {
        RayBundle bundle;
        fn_82D37118(&bundle, &cmd->m_rayInput[0].m_from, &cmd->m_rayInput[0].m_to, &cmd->m_rayInput[1].m_from,
                    &cmd->m_rayInput[1].m_to, &cmd->m_rayInput[2].m_from, &cmd->m_rayInput[2].m_to,
                    &cmd->m_rayInput[3].m_from, &cmd->m_rayInput[3].m_to, 15);
        hkpWorldRayCastCommand commands[4];
        hkCpuWorldRayCastCollector collectors[4];
        Fractions fr = *(Fractions *)fractionsInOut;
        C1 *ptrs[4];
        int i = 0;
        do {
            hkpWorldRayCastCommand &command = commands[i];
            hkpWorldRayCastOutput *results = cmd->m_results[i];
            command.m_results = results;
            command.m_rayInput = cmd->m_rayInput[i];
            collectors[i].setup(&command, filter, results);
            command.m_stopAfterFirstHit = cmd->m_stopAfterFirstHit;
            command.m_resultsCapacity = 1;
            command.m_numResultsOut = 0;
            {
                C1 **pp = &ptrs[i];
                *pp = &collectors[i];
            }
        } while (++i < 4);
        bundle.m_mask = lbl_83180400[cmd->m_numActiveRays];
        fn_82D38848(world, world->m_kdTree, 0, &bundle, ptrs, &fr);
        cmd->m_numResultsOut[0] = commands[0].m_numResultsOut;
        cmd->m_numResultsOut[1] = commands[1].m_numResultsOut;
        cmd->m_numResultsOut[2] = commands[2].m_numResultsOut;
        cmd->m_numResultsOut[3] = commands[3].m_numResultsOut;
        hkVector4 result;
        result.m_quad.vector4_f32[0] = fr.f[0];
        result.m_quad.vector4_f32[1] = fr.f[1];
        result.m_quad.vector4_f32[2] = fr.f[2];
        result.m_quad.vector4_f32[3] = fr.f[3];
        *fractionsInOut = result;
    }
}
