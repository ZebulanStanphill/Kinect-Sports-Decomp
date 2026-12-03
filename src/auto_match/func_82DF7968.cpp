// Restores a collision agent entry from its saved copy (hkpSaveContactPointsUtil): the agent type that the
// dispatcher's process function for the entry gives (fn_82DF6BF0) must be the saved one; the entry data is
// copied back, and the agents that own a sub-track get an empty track rebuilt from the saved track info
// (fn_82DF71E8). Returns 0 (success) or 1 (failure).
#include "havok/hkBase.h"
#include "havok/hkEnum.h"
#include "havok/hkString.h"
#include "havok/hkpAgent1nTrack.h"
#include "havok/hkpSerializedAgentNnEntry.h"
#include "havok/hkpSerializedTrack1nInfo.h"

// The global placement new, as Havok declares it (throw(): the compiler null checks its result; the code goes
// on with the original pointer, as the original does).
inline void *operator new(hk_size_t, void *p) throw()
{
    return p;
}

// The stream commands of entries with agent data: at +0x20 or at +0x30.
enum StreamCommand_82DF7968 {
    STREAM_COMMAND_DATA_20 = 2,
    STREAM_COMMAND_DATA_30 = 4
};

struct AgentEntry_82DF7968 {
    hkEnum<StreamCommand_82DF7968, hkUint8> m_streamCommand; // +0x0
    hkUint8 m_agentType;                                     // +0x1
    hkUint8 m_numContactPoints;                              // +0x2
    hkUint8 m_size;                                          // +0x3
    hkUint8 pad4[0x14];
    hkUint8 m_data[0x68]; // +0x18
};

// The agent data of type 5 agents: flag 0x20 means it has no sub-track (fn_82D5B180 gives the sub-track).
struct AgentData_82DF7968 {
    hkUint8 pad[0xB];
    hkUint8 m_flags; // +0xB
};

struct AgentFuncs_82DF7968 {
    void *m_createFunc;
    void *m_processFunc; // +0x4 (+0x16DC from the dispatcher)
    hkUint8 pad8[0x48];
};

struct Dispatcher_82DF7968 {
    hkUint8 pad[0x16D8];
    AgentFuncs_82DF7968 m_agent3Func[1]; // +0x16D8
};

struct Input_82DF7968 {
    const Dispatcher_82DF7968 *m_dispatcher; // +0x0
};

extern "C" {
int fn_82DF6BF0(void *processFunc);
void *fn_82D5B180(AgentEntry_82DF7968 *entry, void *agentData);
int fn_82DF71E8(const hkpSerializedTrack1nInfo *trackInfo, const Input_82DF7968 *input,
                hkpAgent1nTrack *track);
}

extern "C" int fn_82DF7968(const hkpSerializedAgentNnEntry *saved, int agentType,
                           const hkpSerializedTrack1nInfo *trackInfo, const Input_82DF7968 *input,
                           AgentEntry_82DF7968 *entry)
{
    void *agentData;
    switch (entry->m_streamCommand) {
    case STREAM_COMMAND_DATA_20:
        agentData = (char *)entry + 0x20;
        break;
    case STREAM_COMMAND_DATA_30:
        agentData = (char *)entry + 0x30;
        break;
    default:
        return 1;
    }
    if (fn_82DF6BF0(input->m_dispatcher->m_agent3Func[entry->m_agentType].m_processFunc) != agentType)
        return 1;
    switch (agentType) {
    case 1:
    case 2:
    case 3:
    case 4:
        hkString::memCpy(entry->m_data, &saved->m_nnEntryData[0x18], 0x68);
        entry->m_numContactPoints = saved->m_nnEntryData[2];
        entry->m_size = saved->m_nnEntryData[3];
        return 0;
    case 5:
        hkString::memCpy(entry->m_data, &saved->m_nnEntryData[0x18], 0x68);
        entry->m_numContactPoints = saved->m_nnEntryData[2];
        entry->m_size = saved->m_nnEntryData[3];
        if (!(static_cast<AgentData_82DF7968 *>(agentData)->m_flags & 0x20)) {
            hkpAgent1nTrack *track = static_cast<hkpAgent1nTrack *>(fn_82D5B180(entry, agentData));
            new (track) hkpAgent1nTrack;
            return fn_82DF71E8(trackInfo, input, track);
        }
        return 0;
    case 6:
    case 7:
    case 8:
    case 9: {
        hkString::memCpy(entry->m_data, &saved->m_nnEntryData[0x18], 0x68);
        hkpAgent1nTrack *track = static_cast<hkpAgent1nTrack *>(agentData);
        new (track) hkpAgent1nTrack;
        return fn_82DF71E8(trackInfo, input, track);
    }
    }
    return 1;
}
