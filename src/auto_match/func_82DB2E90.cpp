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

class Tree_82DB2E90
{
  public:
    void build(int a, int b);

    char pad0[0x2c];
    unsigned char m_built;
    char pad2d[0x68 - 0x2d];
    unsigned char m_busy;
};

extern "C" void fn_82DB2650(Tree_82DB2E90 *self, int a, int b);
extern "C" void fn_82DB2BA8(Tree_82DB2E90 *self, int a, int b);

void Tree_82DB2E90::build(int a, int b)
{
    timer("TtTreeBuild");
    m_busy = 1;
    if (!m_built) {
        fn_82DB2BA8(this, a, b);
        m_built = 1;
        timer("Et");
    } else {
        fn_82DB2650(this, a, b);
        timer("Et");
    }
}
