// hkPackfileData::calcContentStatistics: reports the four arrays the packfile data owns.
#include "havok/hkBase.h"
#include "havok/hkPackfileData.h"
#include "havok/hkStatisticsCollector.h"

extern "C" int fn_82CFF8D0(const void *data, int size);

// hkStatisticsCollector's vtable with the chunk report (slot 0x14) given its arguments.
class Collector_82E16408
{
  public:
    virtual void slot0();
    virtual void slot4();
    virtual void slot8();
    virtual void slotC();
    virtual void slot10();
    virtual void addChunk(int type, const char *name, const void *data, int size, int allocated); // +0x14

    template <typename T> HK_FORCE_INLINE void addArray(const char *name, const hkArray<T> &a)
    {
        if ((a.m_capacityAndFlags & hkArray<T>::DONT_DEALLOCATE_FLAG) == 0) {
            int allocated = fn_82CFF8D0(a.m_data, a.getCapacity() * sizeof(T));
            addChunk(3, name, a.m_data, a.m_size * sizeof(T), allocated);
        }
    }
};

void hkPackfileData::calcContentStatistics(hkStatisticsCollector *collector, const hkClass *cls) const
{
    Collector_82E16408 *c = reinterpret_cast<Collector_82E16408 *>(collector);
    c->addArray("memory", m_memory);
    c->addArray("chunks", m_chunks);
    c->addArray("exports", m_exports);
    c->addArray("imports", m_imports);
}
