// Havok: collects the entries overlapping an AABB (clipped to the owner's quantised domain)
// into a caller-supplied buffer through the query object fn_82DCB000, returns the hit count.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;
typedef __vector4 hkQuadReal;

extern "C" {
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vmaxfp(__vector4 a, __vector4 b);
__vector4 __vminfp(__vector4 a, __vector4 b);
}

struct hkMemoryAllocator_82D4C088 {
    virtual void f0();
    virtual void f4();
    virtual void f8();
    virtual void *alloc(int *, int);
    virtual void free(void *, int, int);
};

struct hkMemory_82D4C088 {
    char pad0[0x10];
    hkMemoryAllocator_82D4C088 *m_allocator;   // 0x10
};

extern "C" hkMemory_82D4C088 *fn_82CE5410();

template <typename T>
class hkArray {
public:
    enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
    __forceinline hkArray(T *buffer, int size, int capacity)
        : m_data(buffer), m_size(size), m_capacityAndFlags(capacity | DONT_DEALLOCATE_FLAG) {}
    __forceinline ~hkArray()
    {
        hkMemoryAllocator_82D4C088 *a = fn_82CE5410()->m_allocator;
        m_size = 0;
        if ((m_capacityAndFlags & (int)DONT_DEALLOCATE_FLAG) == 0) {
            a->free(m_data, m_capacityAndFlags & CAPACITY_MASK, sizeof(T));
        }
    }
    __forceinline int getSize() const { return m_size; }
    T *m_data;
    int m_size;
    int m_capacityAndFlags;
};

class hkVector4 {
public:
    __forceinline void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
    __forceinline void setAll(float x) { m_quad.vector4_f32[0] = x; m_quad = __vspltw(m_quad, 0); }
    __forceinline void setAdd4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vaddfp(a.m_quad, b.m_quad); }
    __forceinline void setMax4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vmaxfp(a.m_quad, b.m_quad); }
    __forceinline void setMin4(const hkVector4 &a, const hkVector4 &b) { m_quad = __vminfp(a.m_quad, b.m_quad); }
    hkQuadReal m_quad;
};

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
};

struct __declspec(align(16)) QueryInput_82D4C088 {
    hkVector4 m_unused;     // 0x00
    hkVector4 m_origin;     // 0x10
    int m_a;                // 0x20
    int m_b;                // 0x24
    int m_c;                // 0x28
};

struct Query_82D4C088 {
    hkArray<void *> *m_hits;   // 0x00
    char pad4[0x3c];
};

extern "C" void fn_82DCB000(Query_82D4C088 *query, const QueryInput_82D4C088 *input, const hkAabb *aabb, hkArray<void *> *hits);

struct Domain_82D4C088 {
    char pad0[0x18];
    int m_a;              // 0x18
    int m_b;              // 0x1c
    hkVector4 m_origin;   // 0x20, w = quantisation scale
};

extern "C" int fn_82D4C088(const Domain_82D4C088 *self, const hkAabb &aabb, void **buffer, int capacity)
{
    const hkVector4 *origin = &self->m_origin;
    hkArray<void *> hits(buffer, 0, capacity);
    hkVector4 extent;
    extent.setAll(16777216.0f / origin->m_quad.vector4_f32[3]);
    hkVector4 domainMax;
    domainMax.setAdd4(*origin, extent);
    hkAabb clipped;
    clipped.m_min.setMax4(*origin, aabb.m_min);
    clipped.m_max.setMin4(domainMax, aabb.m_max);
    char inputBuffer[0x3c];
    QueryInput_82D4C088 *input = (QueryInput_82D4C088 *)(((unsigned int)inputBuffer + 15) & ~15);
    input->m_origin = *origin;
    input->m_a = self->m_a;
    input->m_b = self->m_b;
    input->m_c = self->m_b;
    Query_82D4C088 query;
    fn_82DCB000(&query, input, &clipped, &hits);
    return query.m_hits->getSize();
}
