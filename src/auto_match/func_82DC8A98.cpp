// Merges the entries of src (sorted by the uids of the two entities of their agent entry) into the sorted
// array dst, in a new buffer of dst's; src is left empty. A src entry is a dst entry and one more word.
#include "havok/hkArray.h"
#include "havok/hkBase.h"

struct Entity_82DC8A98 {
    hkUint8 m_unknown0[0xd4];
    hkUint32 m_uid; // +0xD4
};

struct AgentEntry_82DC8A98 {
    hkUint8 m_unknown0[0x58];
    Entity_82DC8A98 *m_entityA; // +0x58
    Entity_82DC8A98 *m_entityB; // +0x5C
};

struct Entry_82DC8A98 {
    AgentEntry_82DC8A98 *m_agentEntry; // +0x0
    hkUint32 m_data[2];                // +0x4
};

struct SrcEntry_82DC8A98 : public Entry_82DC8A98 {
    hkUint32 m_extra; // +0xC
};

static HK_FORCE_INLINE hkUint64 getKey(const Entry_82DC8A98 &e)
{
    return (hkUint64(e.m_agentEntry->m_entityA->m_uid) << 32) | e.m_agentEntry->m_entityB->m_uid;
}

static HK_FORCE_INLINE hkBool lessThan(const Entry_82DC8A98 &a, const Entry_82DC8A98 &b)
{
    return getKey(a) < getKey(b);
}

extern "C" void fn_82DC8A98(hkArray<SrcEntry_82DC8A98> &src, hkArray<Entry_82DC8A98> &dst)
{
    SrcEntry_82DC8A98 *s = src.begin();
    SrcEntry_82DC8A98 *sEnd = src.end();
    const bool isEmpty = s == sEnd;
    if (isEmpty) {
        return;
    }
    int numEntries = src.getSize() + dst.getSize();
    hkArray<Entry_82DC8A98> merged;
    merged.m_data =
        numEntries ? static_cast<Entry_82DC8A98 *>(
                         hkContainerHeapAllocator::get(&merged).bufAlloc(numEntries, sizeof(Entry_82DC8A98)))
                   : HK_NULL;
    merged.m_capacityAndFlags = numEntries ? numEntries : int(hkArray<Entry_82DC8A98>::DONT_DEALLOCATE_FLAG);
    merged.m_size = numEntries;

    Entry_82DC8A98 *d = merged.begin();
    Entry_82DC8A98 *o = dst.begin();
    Entry_82DC8A98 *oEnd = dst.end();
    while (s < sEnd && o < oEnd) {
        if (lessThan(*s, *o)) {
            *d = *s;
            s++;
        } else {
            *d = *o;
            o++;
        }
        d++;
    }
    while (s < sEnd) {
        *d = *s;
        s++;
        d++;
    }
    while (o < oEnd) {
        *d = *o;
        o++;
        d++;
    }

    // dst takes the merged buffer; the old one is freed with merged.
    Entry_82DC8A98 *oldData = dst.m_data;
    int oldSize = dst.m_size;
    int oldCapacityAndFlags = dst.m_capacityAndFlags;
    dst.m_data = merged.m_data;
    dst.m_size = merged.m_size;
    dst.m_capacityAndFlags = merged.m_capacityAndFlags;
    merged.m_data = oldData;
    merged.m_size = oldSize;
    merged.m_capacityAndFlags = oldCapacityAndFlags;
    src.clear();
}
