// An objectCallback of a packfile collector (Common/Serialize/Packfile/Binary/hkBinaryPackfileReader.cpp):
// marks the object processed in m_seen, keeps only the contained pointers not seen yet (each marked
// seen too), then passes the object on (fn_82E0A830). Written with an explicit self pointer as in
// 82E0B3A0, whose collector lives in an anonymous namespace of the same file.
#include "havok/hkBinaryPackfileReader.h"
#include "havok/hkObjectInspector.h"

struct Pointer_82E0B7B8 {
    void **location;
    const hkClass *klass;
};

extern "C" int fn_82CEA220(const void *self, hkUlong key); // hkMapBase::findKey

struct MapBase_82E0B7B8 {
    HK_FORCE_INLINE int findKey(hkUlong key) const
    {
        return fn_82CEA220(this, key);
    }

    HK_FORCE_INLINE bool isValid(int it) const
    {
        return it <= m_hashMod;
    }

    HK_FORCE_INLINE bool hasKey(hkUlong key) const
    {
        return isValid(findKey(key));
    }

    void *m_elem;
    int m_numElems;
    int m_hashMod;
};

struct Collector_82E0B7B8 {
    void *vtable;
    char pad4[8];
    MapBase_82E0B7B8 m_seen; // +0xc
};

extern "C" {
void fn_82CEA160(void *self, hkMemoryAllocator *alloc, hkUlong key, hkUlong val); // hkMapBase::insert
void fn_82E0A830(Collector_82E0B7B8 *self, const void *objP, const hkClass *klass, int flag);

int fn_82E0B7B8(Collector_82E0B7B8 *self, const void *objP, const hkClass &klass,
                hkArray<Pointer_82E0B7B8, hkContainerTempAllocator> &containedPointers)
{
    fn_82CEA160(&self->m_seen, &hkContainerHeapAllocator::get(self), hkUlong(objP), 2);

    hkArray<Pointer_82E0B7B8, hkContainerTempAllocator> pointersToProcess;
    const int n = containedPointers.getSize();
    hkMemoryAllocator &temp = hkContainerTempAllocator::get(&pointersToProcess); // reserveExactly
    if (pointersToProcess.getCapacity() < n)
        hkArrayUtil::_reserve(temp, &pointersToProcess, n, sizeof(Pointer_82E0B7B8));
    for (int i = 0; i < containedPointers.getSize(); ++i) {
        Pointer_82E0B7B8 &p = containedPointers[i];
        void *ptr = *p.location;
        if (ptr && !self->m_seen.hasKey(hkUlong(ptr))) {
            fn_82CEA160(&self->m_seen, &hkContainerHeapAllocator::get(self), hkUlong(ptr), 1);
            pointersToProcess.expandOne() = p;
        }
    }
    Pointer_82E0B7B8 *data = containedPointers.m_data;
    int size = containedPointers.m_size;
    int cap = containedPointers.m_capacityAndFlags;
    containedPointers.m_data = pointersToProcess.m_data;
    containedPointers.m_size = pointersToProcess.m_size;
    containedPointers.m_capacityAndFlags = pointersToProcess.m_capacityAndFlags;
    pointersToProcess.m_data = data;
    pointersToProcess.m_size = size;
    pointersToProcess.m_capacityAndFlags = cap;
    fn_82E0A830(self, objP, &klass, 1);
    return 0;
}
}
