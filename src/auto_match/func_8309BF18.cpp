// hkKdTree ray cast for one hkpWorldRayCastCommand (Havok's CPU world ray cast job).
//
// Blocker (88%): the original is Havok's hkpRayHitCollector() { reset(); } with reset() storing the literal 1.0f.
// dtk named that constant lbl_82002AE0 (1282 referencing units, 12 Matching), so the unit must load it through an
// extern. The extern load is a memory read: it keeps the dead hkpRayHitCollector vtable store of a default base
// constructor and stops the scheduler from moving the zero member stores above it. With the literal (reset() using
// 1.0f, default base constructor) the function matches 100% once lbl_82002AE0 is named __real@3f800000
// (try.py --map lbl_82002AE0=__real@3f800000). Below is the closest version that keeps the lbl_ name: a base
// constructor taking the value drops the dead vtable store, but the store order still differs.
#include "havok/hkBase.h"
#include "havok/hkpCollisionFilter.h"

class hkpCdBody;
struct hkpShapeRayCastCollectorOutput;
struct hkpWorldRayCastOutput;
class hkKdTree;
class hkKdTreeCastCollector;

extern "C" const float lbl_82002AE0;   // 1.0f

class __declspec(align(16)) hkVector4 {
public:
    float m_quad[4];
};

struct hkpWorldRayCastInput {
    hkVector4 m_from;                        // +0x0
    hkVector4 m_to;                          // +0x10
    hkBool m_enableShapeCollectionFilter;    // +0x20
    hkUint32 m_filterInfo;                   // +0x24
};

struct hkpWorldRayCastCommand {
    hkpWorldRayCastInput m_rayInput;   // +0x0
    hkpWorldRayCastOutput *m_results;  // +0x30
    int m_resultsCapacity;             // +0x34
    int m_numResultsOut;               // +0x38
    hkBool m_useCollector;             // +0x3c
};

struct hkpShapeRayCastInput {
    hkVector4 m_from;                                           // +0x0
    hkVector4 m_to;                                             // +0x10
    hkUint32 m_filterInfo;                                      // +0x20
    const hkpRayShapeCollectionFilter *m_rayShapeCollectionFilter;   // +0x24
    const hkpCollidable *m_collidable;                          // +0x28
    hkUlong m_userData;                                         // +0x2c
};

class hkpRayHitCollector {
public:
    HK_FORCE_INLINE hkpRayHitCollector(hkReal earlyOut) : m_earlyOutHitFraction(earlyOut) {}
    virtual void addRayHit(const hkpCdBody &cdBody, const hkpShapeRayCastCollectorOutput &hitInfo);   // +0x0 (pure)
    virtual ~hkpRayHitCollector() {}                                                                 // +0x4
    hkReal m_earlyOutHitFraction;   // +0x4
};

class hkpFixedBufferRayHitCollector : public hkpRayHitCollector {
public:
    HK_DECLARE_NONVIRTUAL_CLASS_ALLOCATOR(HK_MEMORY_CLASS_COLLIDE, hkpFixedBufferRayHitCollector);
    HK_FORCE_INLINE hkpFixedBufferRayHitCollector(hkpWorldRayCastOutput *buffer, int capacity)
        : hkpRayHitCollector(lbl_82002AE0), m_rayCastOutputBase(buffer), m_nextFreeOutput(buffer), m_capacity(capacity), m_numOutputs(0),
          m_collidableOnPpu(HK_NULL) {}
    virtual void addRayHit(const hkpCdBody &cdBody, const hkpShapeRayCastCollectorOutput &hitInfo);

    hkpWorldRayCastOutput *m_rayCastOutputBase;   // +0x8
    hkpWorldRayCastOutput *m_nextFreeOutput;      // +0xC
    int m_capacity;                               // +0x10
    int m_numOutputs;                             // +0x14
    const hkpCollidable *m_collidableOnPpu;       // +0x18
};

inline void *operator new(unsigned int, void *p) throw() { return p; }

extern "C" {
void fn_830982F0(void *self);   // hkCpuWorldRayCastCollector::hkCpuWorldRayCastCollector()
hkBool fn_83084210(const hkKdTree *tree, const hkVector4 &from, const hkVector4 &to, hkKdTreeCastCollector *collector);
void fn_8309C9D8();
extern void (*lbl_8326570C)();
}

// hkCpuWorldRayCastCollector (0x90): hkpBroadPhaseCastCollector, hkKdTreeCastCollector (+0x4) and four
// hkAabbTreeQueryUtils collectors; its constructor keeps its fn_ name.
struct __declspec(align(16)) hkCpuWorldRayCastCollector {
    HK_FORCE_INLINE hkCpuWorldRayCastCollector() { fn_830982F0(this); }
    hkKdTreeCastCollector *kdTreeCollector() { return (hkKdTreeCastCollector *)((char *)this + 4); }

    void *m_vtables[6];                          // +0x0
    const hkpCollisionFilter *m_filter;          // +0x18
    hkReal m_earlyOut;                           // +0x1c
    hkBool m_flag;                               // +0x20
    const hkpWorldRayCastInput *m_input;         // +0x24
    const hkpWorldRayCastCommand *m_command;     // +0x28
    hkpWorldRayCastOutput *m_result;             // +0x2c
    hkpWorldRayCastOutput *m_nextResult;         // +0x30
    hkUint8 m_pad34[0xc];                        // +0x34
    hkpShapeRayCastInput m_shapeInput;           // +0x40
    hkpRayHitCollector *m_collector;             // +0x70
    hkUint8 m_tail[0x1c];                        // +0x74
};

extern "C" void fn_8309BF18(const hkKdTree *tree, const hkpWorldRayCastCommand *command, const hkpCollisionFilter *filter,
                            hkpFixedBufferRayHitCollector *fixedBufferHitCollector)
{
    if (tree) {
        hkCpuWorldRayCastCollector collector;
        collector.m_filter = filter;
        collector.m_command = command;
        collector.m_input = &command->m_rayInput;
        collector.m_result = command->m_results;
        collector.m_shapeInput.m_filterInfo = command->m_rayInput.m_filterInfo;
        collector.m_nextResult = command->m_results;
        collector.m_shapeInput.m_rayShapeCollectionFilter = command->m_rayInput.m_enableShapeCollectionFilter ? filter : HK_NULL;
        if (command->m_useCollector) {
            collector.m_collector = new (fixedBufferHitCollector) hkpFixedBufferRayHitCollector(command->m_results, command->m_resultsCapacity);
            lbl_8326570C = fn_8309C9D8;
        } else {
            collector.m_collector = HK_NULL;
        }
        fn_83084210(tree, command->m_rayInput.m_from, command->m_rayInput.m_to, collector.kdTreeCollector());
    }
}
