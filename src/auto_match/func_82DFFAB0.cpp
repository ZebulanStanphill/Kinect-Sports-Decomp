// hkpVehicleLinearCastBatchingManager's vtable slot +0x28 (Havok's stepVehiclesUsingCastResults): turns each
// registered vehicle's linear cast results into wheel collision outputs and steps the vehicle with them.
#include "havok/hkBase.h"
#include "havok/hkpVehicleCastBatchingManager.h"
#include "havok/hkpVehicleInstance.h"
#include "havok/hkpVehicleData.h"
#include "havok/hkpVehicleWheelCollide.h"

extern "C" unsigned __int64 __mftb(void);

typedef struct TimerEntry_82DFFAB0 {
    const char *name;
    unsigned int time;
    int unused;
} TimerEntry_82DFFAB0;

typedef struct TimerStream_82DFFAB0 {
    void *unused00;
    TimerEntry_82DFFAB0 *current;
    void *unused08;
    TimerEntry_82DFFAB0 *end;
} TimerStream_82DFFAB0;

extern "C" TimerStream_82DFFAB0 *KeTlsGetValue(unsigned int slot);
extern "C" unsigned int lbl_8323B4A0;

static HK_FORCE_INLINE void timer(const char *name)
{
    TimerStream_82DFFAB0 *stream = KeTlsGetValue(lbl_8323B4A0);
    if (stream->current < stream->end) {
        TimerEntry_82DFFAB0 *entry = stream->current;
        entry->name = name;
        entry->time = (unsigned int)__mftb();
        stream->current = entry + 1;
    }
}

// hkDeallocateStack: the pointer is evaluated before the router is fetched.
template <typename T> static HK_FORCE_INLINE void deallocateStack(T *memory)
{
    *reinterpret_cast<T **>(hkMemoryRouter::getInstance().m_stack) = memory;
}

// hkLocalArray: an hkArray whose first buffer comes from the thread's stack allocator.
template <typename T> class LocalArray_82DFFAB0 : public hkArray<T>
{
  public:
    HK_FORCE_INLINE LocalArray_82DFFAB0(int capacity)
    {
        char *&current = *reinterpret_cast<char **>(hkMemoryRouter::getInstance().m_stack);
        T *memory = reinterpret_cast<T *>(current);

        current += (capacity * sizeof(T) + 127) & ~127;
        this->m_data = memory;
        this->m_capacityAndFlags = capacity | hkArrayBase<T>::DONT_DEALLOCATE_FLAG;
        m_localMemory = memory;
    }

    HK_FORCE_INLINE ~LocalArray_82DFFAB0()
    {
        if (m_localMemory == this->m_data) {
            this->clear();
        }
        deallocateStack(m_localMemory);
    }

    T *m_localMemory;
};

typedef hkpVehicleWheelCollide::CollisionDetectionWheelOutput WheelOutput_82DFFAB0;

// One cast result (0x50 bytes).
typedef struct CastOutput_82DFFAB0 {
    hkUint8 m_data[0x50];
} CastOutput_82DFFAB0;

// The buffer's partitions, filled by fn_82DFF728.
typedef struct Buffers_82DFFAB0 {
    void *commands;
    CastOutput_82DFFAB0 *outputs;
    void *unused08;
    void *unused0c;
} Buffers_82DFFAB0;

// hkpVehicleLinearCastWheelCollide's own virtual functions (slots +0x30 to +0x48) as used here.
class WheelCollide_82DFFAB0 : public hkpVehicleLinearCastWheelCollide
{
  public:
    virtual void slot30();
    virtual int getNumCastOutputs(hkUint8 wheelNum); // +0x34
    virtual void slot38();
    virtual const void *getNearestHit(hkUint8 wheelNum, CastOutput_82DFFAB0 *outputs); // +0x3C
    virtual void slot40();
    virtual void getCollisionOutputFromCastResult(const hkpVehicleInstance *vehicle, hkUint8 wheelNum,
                                                  const void *hit, WheelOutput_82DFFAB0 &output); // +0x44
    virtual void getCollisionOutputWithoutHit(const hkpVehicleInstance *vehicle, hkUint8 wheelNum,
                                              WheelOutput_82DFFAB0 &output); // +0x48
};

extern "C" void fn_82DFF728(hkpVehicleCastBatchingManager *self, void *buffer, int numJobs,
                            Buffers_82DFFAB0 *buffers);
extern "C" void fn_82DFE6F8(hkpVehicleInstance *vehicle, const hkStepInfo &stepInfo,
                            WheelOutput_82DFFAB0 *cdInfo);

extern "C" void fn_82DFFAB0(hkpVehicleCastBatchingManager *self, const hkStepInfo &stepInfo, int numJobs,
                            void *buffer)
{
    timer("TtDoVehicles");
    const int numVehicles = self->m_registeredVehicles.getSize();
    Buffers_82DFFAB0 buffers;

    fn_82DFF728(self, buffer, numJobs, &buffers);
    CastOutput_82DFFAB0 *outputs = buffers.outputs;
    LocalArray_82DFFAB0<WheelOutput_82DFFAB0> cdInfo(16);

    for (int i = 0; i < numVehicles; i++) {
        hkpVehicleInstance *vehicle = self->m_registeredVehicles.begin()[i];
        // The count is read unsigned (lbz, no sign extension).
        const int numWheels = static_cast<hkUint8>(vehicle->m_data->m_numWheels);

        cdInfo.setSize(numWheels);
        WheelCollide_82DFFAB0 *wheelCollide = static_cast<WheelCollide_82DFFAB0 *>(vehicle->m_wheelCollide);
        for (hkUint8 w = 0; w < numWheels; w++) {
            const void *hit = wheelCollide->getNearestHit(w, outputs);
            if (hit != HK_NULL) {
                wheelCollide->getCollisionOutputFromCastResult(vehicle, w, hit, cdInfo[w]);
            } else {
                wheelCollide->getCollisionOutputWithoutHit(vehicle, w, cdInfo[w]);
            }
            wheelCollide->wheelCollideCallback(vehicle, w, cdInfo[w]);
            outputs += wheelCollide->getNumCastOutputs(w);
        }
        fn_82DFE6F8(self->m_registeredVehicles.begin()[i], stepInfo, cdInfo.begin());
    }
    timer("Et");
}
