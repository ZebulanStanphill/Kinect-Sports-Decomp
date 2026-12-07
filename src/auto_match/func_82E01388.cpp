#include "havok/hkBase.h"
#include "havok/hkpVehicleRayCastBatchingManager.h"
#include "havok/hkpVehicleInstance.h"
#include "havok/hkpVehicleData.h"
#include "havok/hkpVehicleWheelCollide.h"

extern "C" unsigned __int64 __mftb(void);

typedef struct TimerEntry_82E01388 {
    const char *name;
    unsigned int time;
    int unused;
} TimerEntry_82E01388;

typedef struct TimerStream_82E01388 {
    void *unused00;
    TimerEntry_82E01388 *current;
    void *unused08;
    TimerEntry_82E01388 *end;
} TimerStream_82E01388;

extern "C" TimerStream_82E01388 *KeTlsGetValue(unsigned int slot);
extern "C" unsigned int lbl_8323B4A0;

static HK_FORCE_INLINE void timer(const char *name)
{
    TimerStream_82E01388 *stream = KeTlsGetValue(lbl_8323B4A0);
    if (stream->current < stream->end) {
        TimerEntry_82E01388 *entry = stream->current;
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
template <typename T> class LocalArray_82E01388 : public hkArray<T>
{
  public:
    HK_FORCE_INLINE LocalArray_82E01388(int capacity)
    {
        char *&current = *reinterpret_cast<char **>(hkMemoryRouter::getInstance().m_stack);
        T *memory = reinterpret_cast<T *>(current);

        current += (capacity * sizeof(T) + 127) & ~127;
        this->m_data = memory;
        this->m_capacityAndFlags = capacity | hkArrayBase<T>::DONT_DEALLOCATE_FLAG;
        m_localMemory = memory;
    }

    HK_FORCE_INLINE ~LocalArray_82E01388()
    {
        if (m_localMemory == this->m_data) {
            this->clear();
        }
        deallocateStack(m_localMemory);
    }

    T *m_localMemory;
};

typedef hkpVehicleWheelCollide::CollisionDetectionWheelOutput WheelOutput_82E01388;

// One wheel's ray-cast command (0x50 bytes): where its results go and how many it found.
typedef struct RayCastCommand_82E01388 {
    hkUint8 m_input[0x40];
    hkpWorldRayCastOutput *m_results; // +0x40
    int m_resultsCapacity;            // +0x44
    int m_numResultsOut;              // +0x48
    int m_unused4c;
} RayCastCommand_82E01388;

#define HK_NEXT_MULTIPLE_OF(ALIGNMENT, VALUE) (((VALUE) + ((ALIGNMENT) - 1)) & (~((ALIGNMENT) - 1)))

extern "C" void fn_82DFE6F8(hkpVehicleInstance *vehicle, const hkStepInfo &stepInfo,
                            WheelOutput_82E01388 *cdInfo);

// hkpVehicleRayCastBatchingManager's vtable slot +0x28: turns each registered vehicle's ray-cast results
// into wheel collision outputs and steps the vehicle with them.
extern "C" void fn_82E01388(hkpVehicleRayCastBatchingManager *self, const hkStepInfo &stepInfo, int numJobs,
                            void *buffer)
{
    timer("TtDoVehicles");
    const int numVehicles = self->m_registeredVehicles.getSize();
    const int totalNumWheels = self->m_totalNumWheels;
    RayCastCommand_82E01388 *commands = static_cast<RayCastCommand_82E01388 *>(buffer);
    // The per-vehicle "has commands" flags follow the outputs and the commands.
    const hkUint8 *vehicleHasCommands = reinterpret_cast<const hkUint8 *>(
        static_cast<char *>(buffer) + HK_NEXT_MULTIPLE_OF(16, totalNumWheels * 0x60) +
        HK_NEXT_MULTIPLE_OF(16, totalNumWheels * (int)sizeof(RayCastCommand_82E01388)));
    LocalArray_82E01388<WheelOutput_82E01388> cdInfo(16);

    for (int i = 0; i < numVehicles; i++) {
        hkpVehicleInstance *vehicle = self->m_registeredVehicles[i];

        cdInfo.setSize(static_cast<hkUint8>(vehicle->m_data->m_numWheels));
        hkpVehicleRayCastWheelCollide *wheelCollide =
            static_cast<hkpVehicleRayCastWheelCollide *>(vehicle->m_wheelCollide);
        const int numWheels = static_cast<hkUint8>(vehicle->m_data->m_numWheels);
        for (hkInt8 w = 0; w < numWheels; w++) {
            const int hasCommand = *vehicleHasCommands;

            if (hasCommand && commands->m_numResultsOut != 0) {
                wheelCollide->getCollisionOutputFromCastResult(vehicle, w, *commands->m_results, cdInfo[w]);
            } else {
                wheelCollide->getCollisionOutputWithoutHit(vehicle, w, cdInfo[w]);
            }
            wheelCollide->wheelCollideCallback(vehicle, w, cdInfo[w]);
            if (hasCommand) {
                commands++;
            }
        }
        fn_82DFE6F8(self->m_registeredVehicles[i], stepInfo, cdInfo.begin());
        vehicleHasCommands++;
    }
    timer("Et");
}
