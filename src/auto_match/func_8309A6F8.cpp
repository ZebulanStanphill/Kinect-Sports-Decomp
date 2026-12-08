// hkCpuPairLinearCast: runs a batch of hkpPairLinearCastCommands (Havok
// Physics/Collide/Query/Multithreaded/CollisionQuery). For each command the path is
// to - from; the dispatcher's linear cast function collects the cast points (and, when the
// command has a buffer for them, the start points) into stack buffers through two
// hkpFixedBufferCdPointCollectors, which are then copied out to the command's buffers.
// HK_REAL_EPSILON is lbl_82057518 (the linker merged the literal into it); the 0.5 vector
// constant of the reciprocal square root is named after the string "?" it starts with.
// Not matched: HK_REAL_MAX has to be the literal (it stays in f31 across the loop). The
// original's reference is lbl_82134508, the literal's __real@7f7fffee; those two relocations are
// the only difference. A copy of lbl_82134508 in a local gets split (lfs f0 + fmr f31) because of
// the __stvewx in the loop; a struct wrapper (hkPadSpu) avoids the split but schedules the
// pre-loop earlyOut stores after the tolerance stores (99.87%).
#include "havok/hkBase.h"
#include "havok/hkpShape.h"

typedef __declspec(passinreg) __declspec(align(16)) union __vector4 {
    float vector4_f32[4];
    unsigned int vector4_u32[4];
} __vector4;
typedef __vector4 hkQuadReal;
extern "C" {
__vector4 __vsubfp(__vector4, __vector4);
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vmsum3fp(__vector4, __vector4);
__vector4 __vrsqrtefp(__vector4);
__vector4 __vnmsubfp(__vector4, __vector4, __vector4);
__vector4 __vmaddfp(__vector4, __vector4, __vector4);
__vector4 __vcmpeqfp(__vector4, __vector4);
__vector4 __vsel(__vector4, __vector4, __vector4);
__vector4 __vspltisw(int);
void __stvewx(__vector4, void *, int);
}

extern "C" const float lbl_82057518;   // HK_REAL_EPSILON

class hkSimdReal {
public:
    HK_FORCE_INLINE hkSimdReal(const hkQuadReal &q) : m_real(q) {}
    HK_FORCE_INLINE operator hkReal() const
    {
        hkReal s;
        __stvewx(m_real, &s, 0);
        return s;
    }
    hkQuadReal m_real;
};

class hkVector4 {
public:
    HK_FORCE_INLINE void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    HK_FORCE_INLINE void setSub4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vsubfp(a.m_quad, b.m_quad); }
    HK_FORCE_INLINE hkSimdReal length3() const
    {
        const hkQuadReal zero = __vspltisw(0);
        const hkQuadReal &half = *(const hkQuadReal *)"?";
        const hkQuadReal len2 = __vmsum3fp(m_quad, m_quad);
        hkQuadReal e = __vrsqrtefp(len2);
        const hkQuadReal halfLen2 = __vmulfp(len2, half);
        e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), half), e);
        e = __vmaddfp(e, __vnmsubfp(halfLen2, __vmulfp(e, e), half), e);
        e = __vsel(e, zero, __vcmpeqfp(zero, len2));
        return hkSimdReal(__vmulfp(len2, e));
    }
    hkQuadReal m_quad;
};

class hkpCdPoint;

class hkpCdPointCollector {
public:
    HK_DECLARE_NONVIRTUAL_CLASS_ALLOCATOR(HK_MEMORY_CLASS_COLLIDE, hkpCdPointCollector);
    HK_FORCE_INLINE hkpCdPointCollector(hkReal earlyOut) : m_earlyOutDistance(earlyOut) {}
    virtual ~hkpCdPointCollector() {}
    virtual void addCdPoint(const hkpCdPoint &point);
    hkReal m_earlyOutDistance;   // +0x4
};

// hkpRootCdPoint: hkContactPoint (two hkVector4) plus the root collidables and shape keys.
struct hkpRootCdPoint {
    hkUint32 m_data[12];
};

class hkpFixedBufferCdPointCollector : public hkpCdPointCollector {
public:
    HK_DECLARE_NONVIRTUAL_CLASS_ALLOCATOR(HK_MEMORY_CLASS_COLLIDE, hkpFixedBufferCdPointCollector);
    HK_FORCE_INLINE hkpFixedBufferCdPointCollector(hkpRootCdPoint *buffer, int capacity, hkReal earlyOut)
        : hkpCdPointCollector(earlyOut)
    {
        m_pointsArrayBase = buffer;
        m_nextFreePoint = buffer;
        m_capacity = capacity;
        m_numPoints = 0;
    }
    virtual void addCdPoint(const hkpCdPoint &point);
    hkpRootCdPoint *m_pointsArrayBase;   // +0x8
    hkpRootCdPoint *m_nextFreePoint;     // +0xc
    int m_capacity;                      // +0x10
    int m_numPoints;                     // +0x14
};

class hkpCdBody {
public:
    const hkpShape *m_shape;
};
class hkpCollidable : public hkpCdBody {};

struct hkpCollisionAgentConfig {
    hkReal m_iterativeLinearCastEarlyOutDistance;   // +0x0
    int m_iterativeLinearCastMaxIterations;         // +0x4
    int m_pad[2];
};

struct hkpCollisionInput {
    struct hkpCollisionDispatcher *m_dispatcher;   // +0x0
    hkUint32 m_weldClosestPoints;                  // +0x4
    hkReal m_tolerance;                            // +0x8
    const void *m_filter;                          // +0xc
    char m_rest[0x40];
};

struct hkpLinearCastCollisionInput : public hkpCollisionInput {
    HK_FORCE_INLINE hkpLinearCastCollisionInput() {}
    HK_FORCE_INLINE void setPathAndTolerance(const hkVector4 &path, const hkReal &tolerance)
    {
        m_path = path;
        m_cachedPathLength = path.length3();
        m_tolerance = tolerance;
    }
    hkVector4 m_path;                         // +0x50
    hkReal m_maxExtraPenetration;             // +0x60
    hkReal m_cachedPathLength;                // +0x64
    const hkpCollisionAgentConfig *m_config;  // +0x68
};

typedef void (*hkpLinearCastFunc)(const hkpCdBody &bodyA, const hkpCdBody &bodyB,
    const hkpLinearCastCollisionInput &input, hkpCdPointCollector &castCollector,
    hkpCdPointCollector *startCollector);

struct hkpCollisionDispatcher {
    struct Agent2FuncEntry {   // 0x14 bytes
        void *m_createFunc;
        void *m_getPenetrationsFunc;
        void *m_getClosestPointFunc;
        hkpLinearCastFunc m_linearCastFunc;
        hkBool m_isFlipped;
        hkBool m_isPredictive;
    };
    HK_FORCE_INLINE hkpLinearCastFunc getLinearCastFunc(int typeA, int typeB) const
    {
        int idx = m_agent2Types[typeA][typeB];
        return m_agent2Func[idx].m_linearCastFunc;
    }
    char m_pad0[0x1a0];
    hkUint8 m_agent2Types[32][32];       // +0x1a0
    char m_pad1[0x9a0 - 0x5a0];
    Agent2FuncEntry m_agent2Func[64];    // +0x9a0
};

struct hkpPairLinearCastCommand {   // 0x50 bytes
    const hkpCollidable *m_collidableA;     // +0x00
    const hkpCollidable *m_collidableB;     // +0x04
    int m_pad08[2];
    hkVector4 m_from;                       // +0x10
    hkVector4 m_to;                         // +0x20
    hkpRootCdPoint *m_results;              // +0x30
    int m_resultsCapacity;                  // +0x34
    int m_numResultsOut;                    // +0x38
    hkpRootCdPoint *m_startPointResults;    // +0x3c
    int m_startPointResultsCapacity;        // +0x40
    int m_startPointNumResultsOut;          // +0x44
    int m_pad48[2];
};

struct hkpPairLinearCastJob {
    char m_pad[0x20];
    hkReal m_tolerance;                             // +0x20
    hkReal m_maxExtraPenetration;                   // +0x24
    hkReal m_iterativeLinearCastEarlyOutDistance;   // +0x28
    int m_iterativeLinearCastMaxIterations;         // +0x2c
};

// hkString::memCpy16NonEmpty
static HK_FORCE_INLINE void memCpy16NonEmpty(void *dst, const void *src, int numQuads)
{
    const hkUint32 *src32 = reinterpret_cast<const hkUint32 *>(src);
    hkUint32 *dst32 = reinterpret_cast<hkUint32 *>(dst);
    do {
        dst32[0] = src32[0];
        dst32[1] = src32[1];
        dst32[2] = src32[2];
        dst32[3] = src32[3];
        dst32 += 4;
        src32 += 4;
    } while (--numQuads > 0);
}

extern "C" void fn_8309A6F8(const hkpPairLinearCastJob *job, const hkpCollisionInput *collisionInput,
    hkpPairLinearCastCommand *command, int numCommands)
{
    hkpCollisionAgentConfig config;
    config.m_iterativeLinearCastEarlyOutDistance = job->m_iterativeLinearCastEarlyOutDistance;
    config.m_iterativeLinearCastMaxIterations = job->m_iterativeLinearCastMaxIterations;
    hkpLinearCastCollisionInput input;
    input.m_dispatcher = collisionInput->m_dispatcher;
    input.m_filter = collisionInput->m_filter;
    const hkReal earlyOut = 3.40282e38f;   // HK_REAL_MAX
    hkpRootCdPoint castBuffer[16];
    hkpRootCdPoint startBuffer[16];
    hkpFixedBufferCdPointCollector castCollector(castBuffer, 16, earlyOut);
    hkpFixedBufferCdPointCollector startCollector(startBuffer, 16, earlyOut);
    input.m_tolerance = job->m_tolerance;
    input.m_maxExtraPenetration = lbl_82057518;
    input.m_config = &config;

    for (int i = 0; i < numCommands; i++, command++) {
        hkVector4 path;
        path.setSub4(command->m_to, command->m_from);
        const hkpCollidable *a = command->m_collidableA;
        const hkpCollidable *b = command->m_collidableB;
        const hkpShape *shapeA = a->m_shape;
        const hkpShape *shapeB = b->m_shape;
        input.setPathAndTolerance(path, job->m_tolerance);
        input.m_maxExtraPenetration = job->m_maxExtraPenetration;
        new (&castCollector) hkpFixedBufferCdPointCollector(castBuffer, command->m_resultsCapacity, earlyOut);
        if (command->m_startPointResults)
            new (&startCollector) hkpFixedBufferCdPointCollector(startBuffer, command->m_startPointResultsCapacity, earlyOut);

        hkpLinearCastFunc func =
            collisionInput->m_dispatcher->getLinearCastFunc(shapeA->m_type, shapeB->m_type);
        func(*a, *b, input, castCollector, command->m_startPointResults ? &startCollector : HK_NULL);

        command->m_numResultsOut = hkUint16(castCollector.m_numPoints);
        command->m_startPointNumResultsOut = hkUint16(startCollector.m_numPoints);
        if (command->m_numResultsOut > 0)
            memCpy16NonEmpty(command->m_results, castBuffer, command->m_numResultsOut * int(sizeof(hkpRootCdPoint) / 16));
        if (command->m_startPointResults && command->m_startPointNumResultsOut > 0)
            memCpy16NonEmpty(command->m_startPointResults, startBuffer,
                command->m_startPointNumResultsOut * int(sizeof(hkpRootCdPoint) / 16));
    }
}
