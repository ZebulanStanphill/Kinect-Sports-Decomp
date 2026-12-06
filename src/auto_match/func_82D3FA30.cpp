// hkpConvexVerticesShape::transformVerticesAndPlaneEquations: moves the vertices and the plane equations
// by a transform.
#include "havok/hkpConvexVerticesShape.h"
#include "havok/hkTransform.h"

extern "C" void fn_82D3ECE0(const hkpConvexVerticesShape *self, hkArray<hkVector4> *vertices);
extern "C" void fn_82D3F450(hkpConvexVerticesShape *self, const float *vertices, int striding,
                            int numVertices);
extern "C" void fn_82CE50D8(hkVector4 *self, const hkRotation *r, const hkVector4 *b);

// hkDeallocateStack: the pointer is evaluated before the router is fetched.
template <typename T> static HK_FORCE_INLINE void deallocateStack(T *memory)
{
    *reinterpret_cast<T **>(hkMemoryRouter::getInstance().m_stack) = memory;
}

// hkLocalArray: an hkArray whose first buffer comes from the thread's stack allocator.
template <typename T> class LocalArray_82D3FA30 : public hkArray<T>
{
  public:
    HK_FORCE_INLINE LocalArray_82D3FA30(int capacity)
    {
        char *&current = *reinterpret_cast<char **>(hkMemoryRouter::getInstance().m_stack);
        T *memory = reinterpret_cast<T *>(current);

        current += (capacity * sizeof(T) + 127) & ~127;
        this->m_data = memory;
        this->m_capacityAndFlags = capacity | hkArrayBase<T>::DONT_DEALLOCATE_FLAG;
        m_localMemory = memory;
    }

    HK_FORCE_INLINE ~LocalArray_82D3FA30()
    {
        if (m_localMemory == this->m_data) {
            this->clear();
        }
        deallocateStack(m_localMemory);
    }

    T *m_localMemory;
};

// hkVector4Util::transformPoints, inline here: vectorsOut[i] = t * vectorsIn[i], from the last one down.
static __forceinline void transformPoints(const hkTransform &t, const hkVector4 *vectorsIn, int numVectors,
                                          hkVector4 *vectorsOut)
{
    const hkQuadReal c0 = t.getColumn(0).m_quad;
    const hkQuadReal c1 = t.getColumn(1).m_quad;
    const hkQuadReal c2 = t.getColumn(2).m_quad;
    const hkQuadReal c3 = t.getTranslation().m_quad;
    int i = numVectors - 1;
    do {
        const hkQuadReal b = vectorsIn[i].m_quad;
        const hkQuadReal r0 = __vmulfp(c0, __vspltw(b, 0));
        const hkQuadReal r1 = __vmaddfp(c1, __vspltw(b, 1), r0);
        const hkQuadReal r2 = __vmaddfp(c2, __vspltw(b, 2), r1);
        vectorsOut[i].m_quad = __vaddfp(r2, c3);
    } while (--i >= 0);
}

// hkVector4Util::transformPlaneEquations, inline here.
static __forceinline void transformPlaneEquations(const hkTransform &t, const hkVector4 *planes,
                                                  int numPlanes, hkVector4 *planesOut)
{
    const hkRotation rotation = t.getRotation();
    hkVector4 translation;
    hkVector4 pivotShift;

    translation.setNeg4(t.getTranslation());
    pivotShift._setRotatedInverseDir(rotation, translation);
    int p = numPlanes - 1;
    do {
        const hkSimdReal distance = planes->dot3(pivotShift);
        const hkSimdReal w = planes->getSimdAt3();

        fn_82CE50D8(planesOut, &rotation, planes);
        planesOut->m_quad =
            __vrlimi(planesOut->m_quad, __vspltw(__vaddfp(w.m_real, distance.m_real), 0), 1, 0);
        planes++;
        planesOut++;
    } while (--p >= 0);
}

extern "C" void fn_82D3FA30(hkpConvexVerticesShape *self, const hkTransform &t)
{
    LocalArray_82D3FA30<hkVector4> vertices(self->getNumCollisionSpheres());

    fn_82D3ECE0(self, &vertices);
    transformPoints(t, vertices.m_data, vertices.m_size, vertices.m_data);
    fn_82D3F450(self, &vertices.m_data[0](0), sizeof(hkVector4), vertices.m_size);
    transformPlaneEquations(t, self->m_planeEquations.m_data, self->m_planeEquations.m_size,
                            self->m_planeEquations.m_data);
}
