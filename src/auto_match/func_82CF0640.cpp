#include "havok/hkMap.h"
#include "havok/hkMonitorStream.h"

typedef hkMapBase<hkUlong, hkUlong> StringMap_82CF0640;

extern "C" {
// hkMapBase<hkUlong, hkUlong>::get: HK_SUCCESS (0) when key is found and its value is written to out.
int fn_82CEA2F0(const StringMap_82CF0640 *map, hkUlong key, hkUlong *out);
}

// hkEndian::swap: reverse the four bytes through a union.
template <typename T> static HK_FORCE_INLINE void swapEndian(T &value)
{
    union {
        T value;
        hkUint8 bytes[4];
    } in, out;

    in.value = value;
    out.bytes[0] = in.bytes[3];
    out.bytes[1] = in.bytes[2];
    out.bytes[2] = in.bytes[1];
    out.bytes[3] = in.bytes[0];
    value = out.value;
}

struct ValueCommand_82CF0640 {
    const char *m_commandAndMonitor; // +0x0
    float m_value;                   // +0x4
};

// Replaces the string ids of a recorded monitor stream frame with the strings of the map, and optionally
// swaps the endianness of the commands' data.
extern "C" void fn_82CF0640(const char *frameStart, const char *frameEnd, const StringMap_82CF0640 &map,
                            hkBool endianSwap)
{
    char *current = const_cast<char *>(frameStart);
    char *end = const_cast<char *>(frameEnd);
    while (current < end) {
        hkMonitorStream::Command *command = reinterpret_cast<hkMonitorStream::Command *>(current);
        hkUlong id = reinterpret_cast<hkUlong>(command->m_commandAndMonitor);
        if (!endianSwap) {
            if (id < 10) {
                current += sizeof(hkMonitorStream::Command);
                continue;
            }
        } else {
            hkUlong swapped = id;
            swapEndian(swapped);
            if (swapped < 10) {
                command->m_commandAndMonitor = reinterpret_cast<const char *>(swapped);
                current += sizeof(hkMonitorStream::Command);
                continue;
            }
        }

        hkUlong string;
        if (fn_82CEA2F0(&map, id, &string) != 0) {
            return;
        }
        command->m_commandAndMonitor = reinterpret_cast<const char *>(string);

        switch (command->m_commandAndMonitor[0]) {
        case 'T':
        case 'E':
        case 'S':
        case 'l': {
            hkMonitorStream::TimerCommand *timer = reinterpret_cast<hkMonitorStream::TimerCommand *>(current);
            current += sizeof(hkMonitorStream::TimerCommand);
            if (endianSwap) {
                swapEndian(timer->m_time0);
                swapEndian(timer->m_time1);
            }
            break;
        }
        case 'O': {
            hkMonitorStream::TimerBeginListCommand *timer =
                reinterpret_cast<hkMonitorStream::TimerBeginListCommand *>(current);
            current += sizeof(hkMonitorStream::TimerBeginListCommand);
            hkUlong split;
            if (fn_82CEA2F0(&map, reinterpret_cast<hkUlong>(timer->m_nameOfFirstSplit), &split) == 0) {
                timer->m_nameOfFirstSplit = reinterpret_cast<const char *>(split);
            }
            if (endianSwap) {
                swapEndian(timer->m_time0);
                swapEndian(timer->m_time1);
            }
            break;
        }
        case 'L': {
            hkMonitorStream::TimerBeginListCommand *timer =
                reinterpret_cast<hkMonitorStream::TimerBeginListCommand *>(current);
            current += sizeof(hkMonitorStream::TimerBeginListCommand);
            hkUlong split;
            if (fn_82CEA2F0(&map, reinterpret_cast<hkUlong>(timer->m_nameOfFirstSplit), &split) == 0) {
                timer->m_nameOfFirstSplit = reinterpret_cast<const char *>(split);
            }
            if (endianSwap) {
                swapEndian(timer->m_time0);
                swapEndian(timer->m_time1);
            }
            break;
        }
        case 'M': {
            ValueCommand_82CF0640 *value = reinterpret_cast<ValueCommand_82CF0640 *>(current);
            current += sizeof(ValueCommand_82CF0640);
            if (endianSwap) {
                swapEndian(value->m_value);
            }
            break;
        }
        case 'F':
        case 'N':
        case 'P':
        case 'p':
            current += sizeof(hkMonitorStream::Command);
            break;
        default:
            return;
        }
    }
}
