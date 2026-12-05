#include "havok/hkBase.h"
#include "havok/hkMonitorStream.h"

extern "C" unsigned __int64 __mftb();

static HK_FORCE_INLINE void timer(const char *s)
{
    hkMonitorStream *t = &hkMonitorStream::getInstance();
    if (t->m_end < t->m_capacityMinus16) {
        hkMonitorStream::TimerCommand *p = reinterpret_cast<hkMonitorStream::TimerCommand *>(t->m_end);
        p->m_commandAndMonitor = s;
        p->m_time0 = (hkUint32)__mftb();
        t->m_end = reinterpret_cast<char *>(p + 1);
    }
}

struct Data_82CE8FC8 {
    short counts[22];
    int words[1];
};

struct Sched_82CE8FC8 {
    char cs[0x1c];
    Data_82CE8FC8 *data;
};

extern "C" void RtlEnterCriticalSection(void *cs);
extern "C" int fn_82CE86F0(Sched_82CE8FC8 *s, int a);
extern "C" void fn_82CE9810(int *e);
extern "C" void fn_82CE98C8(int *e);
extern "C" int fn_82CE9978(Sched_82CE8FC8 *s, int idx, Data_82CE8FC8 *data, int b, int a);

extern "C" int fn_82CE8FC8(Sched_82CE8FC8 *s, int slot, int mode, int a, int b)
{
    bool first;
    int idx;

    timer("TtGetNextJob");
    first = true;
    do {
        RtlEnterCriticalSection(s);
        idx = -1;
        Data_82CE8FC8 *data = s->data;
        if (first) {
            data->counts[slot]--;
            idx = fn_82CE86F0(s, a);
            int *entry = &data->words[idx * 5];
            if (mode == 0) {
                fn_82CE98C8(entry);
            } else {
                fn_82CE9810(entry);
            }
            first = false;
        }
        idx = fn_82CE9978(s, idx, data, b, a);
    } while (idx == -1);
    timer("Et");
    return idx;
}
