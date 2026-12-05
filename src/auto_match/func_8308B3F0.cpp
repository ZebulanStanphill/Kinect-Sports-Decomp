// hkp3AxisSweep::calcContentStatistics: reports the node array, the three axis endpoint arrays, the
// marker block and each marker's overlap list.
#include "havok/hkBase.h"

class Collector_8308B3F0;

extern "C" int fn_82CFF8D0(const void *data, int size);
extern "C" void fn_82CFF928(Collector_8308B3F0 *collector, const char *name, const void *data, int size,
                            int flags);

class Collector_8308B3F0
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

struct Node_8308B3F0 {
    hkUint32 m_data[4];
};

struct Marker_8308B3F0 {
    int m_nodeIndex;
    hkArray<hkUint16> m_overlappingObjects; // +0x04
};

struct AxisSweep_8308B3F0 {
    char pad00[0xa0];
    hkArray<Node_8308B3F0> m_nodes; // +0xa0
    hkArray<hkUint32> m_axis[3];    // +0xac
    int m_numMarkers;               // +0xd0
    int m_pad;                      // +0xd4
    Marker_8308B3F0 *m_markers;     // +0xd8
};

extern "C" void fn_8308B3F0(const AxisSweep_8308B3F0 *sweep, Collector_8308B3F0 *collector)
{
    collector->addArray("Nodes", sweep->m_nodes);
    collector->addArray("Axis", sweep->m_axis[0]);
    collector->addArray("Axis", sweep->m_axis[1]);
    collector->addArray("Axis", sweep->m_axis[2]);
    if (sweep->m_numMarkers != 0) {
        fn_82CFF928(collector, "Markers", sweep->m_markers, sweep->m_numMarkers * sizeof(Marker_8308B3F0), 0);
    }
    for (int i = 0; i < sweep->m_numMarkers; i++) {
        collector->addArray("Markers", sweep->m_markers[i].m_overlappingObjects);
    }
}
