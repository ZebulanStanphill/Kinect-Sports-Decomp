#include "havok/hkBase.h"
#include "havok/hkMonitorStream.h"

extern "C" unsigned __int64 __mftb(void);

struct Result_830963A8 {
    int data[4];
};

struct Iter_830963A8;

struct IterVt_830963A8 {
    void *slots[2];
    Result_830963A8 *(*Next)(Result_830963A8 *out, Iter_830963A8 *self);
};

struct Iter_830963A8 {
    IterVt_830963A8 *vt;
    const float *ray; /* 0x04 */
    int unk8;
    int unkC;
    int limit; /* 0x10 */
};

struct Stack_830963A8 {
    int data[2];
};

extern "C" void fn_83084210(Stack_830963A8 *stack, int tree, const float *origin, const float *direction,
                            Iter_830963A8 *iter);

#define HK_TIMER_CMD(NAME)                                                                                   \
    {                                                                                                        \
        hkMonitorStream &mStream = hkMonitorStream::getInstance();                                           \
        if (mStream.m_end < mStream.m_capacityMinus16) {                                                     \
            hkMonitorStream::TimerCommand *h =                                                               \
                reinterpret_cast<hkMonitorStream::TimerCommand *>(mStream.m_end);                            \
            h->m_commandAndMonitor = NAME;                                                                   \
            h->m_time0 = (hkUint32)__mftb();                                                                 \
            mStream.m_end = reinterpret_cast<char *>(h + 1);                                                 \
        }                                                                                                    \
    }

extern "C" Result_830963A8 *fn_830963A8(Result_830963A8 *out, Iter_830963A8 *iter, int tree, const float *ray,
                                        int limit)
{
    Stack_830963A8 stack;

    HK_TIMER_CMD("TtKdTreeCastRayIter");
    iter->ray = ray;
    iter->limit = limit;
    fn_83084210(&stack, tree, ray, ray + 4, iter);
    iter->vt->Next(out, iter);
    HK_TIMER_CMD("Et");
    return out;
}
