// PackfileObjectsCollector::objectCallback (Common/Serialize/Packfile/Binary/hkBinaryPackfileReader.cpp),
// slot 1 of the collector's vtable. Records the object, marks it processed in m_seen, and replaces the
// list of contained pointers with the ones not seen yet (their class resolved through the tracked
// objects and updated to the contents version). The listener lives in an anonymous namespace of the
// original file, so the function is written with an explicit self pointer (as in 82E0BC78).
#include "havok/hkBinaryPackfileReader.h"
#include "havok/hkObjectInspector.h"

struct Pointer_82E0B3A0 {
    void **location;
    const hkClass *klass;
};

extern "C" int fn_82CEA220(const void *self, hkUlong key); // hkMapBase::findKey

struct MapBase_82E0B3A0 {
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

struct PackfileObjectsCollector_82E0B3A0 {
    void *vtable;
    hkArray<hkVariant> *m_objects;            // +0x4
    const MapBase_82E0B3A0 *m_trackedObjects; // +0x8
    MapBase_82E0B3A0 m_seen;                  // +0xc
    int m_fileVersion;                        // +0x18
    const char *m_contentsVersion;            // +0x1c
    void *m_updateFlags;                      // +0x20
};

extern "C" {
void fn_82CEA160(void *self, hkMemoryAllocator *alloc, hkUlong key, hkUlong val); // hkMapBase::insert
hkUlong fn_82CEA280(const void *self, hkUlong key, hkUlong def);                  // hkMapBase::getWithDefault
void fn_82E129F0(const hkClass *klass, int fileVersion, const char *contentsVersion, void *updateFlags);
void fn_82E0A578(const void *objP, const hkClass *klass, const void *trackedObjects, int flag);

int fn_82E0B3A0(PackfileObjectsCollector_82E0B3A0 *self, const void *objP, const hkClass &klass,
                hkArray<Pointer_82E0B3A0, hkContainerTempAllocator> &containedPointers)
{
    hkVariant &v = self->m_objects->expandOne();
    v.m_object = const_cast<void *>(objP);
    v.m_class = &klass;
    fn_82CEA160(&self->m_seen, &hkContainerHeapAllocator::get(self), hkUlong(objP), 2);

    hkArray<Pointer_82E0B3A0, hkContainerTempAllocator> pointersToProcess;
    const int n = containedPointers.getSize();
    hkMemoryAllocator &temp = hkContainerTempAllocator::get(&pointersToProcess); // reserveExactly
    if (pointersToProcess.getCapacity() < n)
        hkArrayUtil::_reserve(temp, &pointersToProcess, n, sizeof(Pointer_82E0B3A0));
    for (int i = 0; i < containedPointers.getSize(); ++i) {
        Pointer_82E0B3A0 &p = containedPointers[i];
        void *ptr = *p.location;
        if (ptr && !self->m_seen.hasKey(hkUlong(ptr))) {
            p.klass = (const hkClass *)fn_82CEA280(self->m_trackedObjects, hkUlong(ptr), hkUlong(p.klass));
            fn_82CEA160(&self->m_seen, &hkContainerHeapAllocator::get(self), hkUlong(ptr), 1);
            fn_82E129F0(p.klass, self->m_fileVersion, self->m_contentsVersion, self->m_updateFlags);
            pointersToProcess.expandOne() = p;
        }
    }
    Pointer_82E0B3A0 *data = containedPointers.m_data;
    int size = containedPointers.m_size;
    int cap = containedPointers.m_capacityAndFlags;
    containedPointers.m_data = pointersToProcess.m_data;
    containedPointers.m_size = pointersToProcess.m_size;
    containedPointers.m_capacityAndFlags = pointersToProcess.m_capacityAndFlags;
    pointersToProcess.m_data = data;
    pointersToProcess.m_size = size;
    pointersToProcess.m_capacityAndFlags = cap;
    fn_82E0A578(objP, &klass, self->m_trackedObjects, 1);
    return 0;
}
}
