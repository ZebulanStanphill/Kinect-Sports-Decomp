// Starts Havok on the main thread (memory system, base system), then sends the start message (type 6) to the
// job threads' queues 1 and 3 and waits until all four threads have answered. The shapes follow the matched
// sibling fn_82598E80 (func_82598E80.cpp).
/* The XDK's ppcintrinsics.h defines __lwsync() as this __emit. */

#include "havok/hkError.h"
#include "havok/hkMemorySystem.h"

extern "C" void __emit(unsigned int opcode);
#define __lwsync() __emit(0x7C2004AC)

// hkMemorySystem::FrameInfo: its constructor keeps its fn_ name.
extern "C" void fn_82CE72E8(void *self);

struct FrameInfo_82598898 {
    HK_FORCE_INLINE FrameInfo_82598898()
    {
        fn_82CE72E8(this);
    }

    int m_solverBufferSize;
    int m_stackSize;
};

struct ThreadState_82598898 {
    unsigned int count;
};

struct Message_82598898 {
    int type;
    unsigned int arg;
    unsigned int queue;
};

struct Havok_82598898 {
    int running;
    hkMemorySystem *memorySystem;
};

extern "C" {
void fn_82CE6B70(hkMemorySystem *system, const char *name);
void fn_82CE7300(hkMemorySystem *system);
int fn_82CE7B00(hkMemoryRouter *memoryRouter, hkErrorReportFunction errorReportFunction,
                void *errorReportObject);
Message_82598898 *fn_82522DF8(unsigned int size);
ThreadState_82598898 *fn_82599308(void);
unsigned int fn_8259A230(void);
void fn_82A1BB18(void);
void fn_82BFE128(unsigned int queue, Message_82598898 *m);
void fn_825269D0(unsigned int handle, int a);
extern unsigned int lbl_83296E18[];
extern Havok_82598898 lbl_8326C3A0;
extern char lbl_831D453C[];
}

static __forceinline void post(Message_82598898 *m)
{
    unsigned int *q = &m->queue;
    unsigned int v = *q;
    __lwsync();
    fn_82BFE128(lbl_83296E18[v], m);
}

static __forceinline void start(unsigned int queue)
{
    Message_82598898 *m = fn_82522DF8(0x40);
    m->type = 6;
    fn_82A1BB18();
    m->arg = fn_8259A230();
    m->queue = queue;
    post(m);
}

extern "C" void fn_82598898(void)
{
    fn_82CE6B70(lbl_8326C3A0.memorySystem, lbl_831D453C);
    fn_82CE7300(lbl_8326C3A0.memorySystem);
    FrameInfo_82598898 info;
    info.m_solverBufferSize = 0x80000;
    info.m_stackSize = 0x100000;
    hkMemoryRouter *router = lbl_8326C3A0.memorySystem->mainInit(&info);
    // The error report function is empty; identical code folding merged it into fn_82BA02A8.
    fn_82CE7B00(router, (hkErrorReportFunction)fn_82BA02A8, 0);
    fn_82599308()->count = 4;
    start(1);
    start(3);
    while (fn_82599308()->count != 0) {
        fn_82A1BB18();
        unsigned int thread = fn_8259A230();
        fn_825269D0(thread + 0x23, 0);
    }
    lbl_8326C3A0.running = 0;
}
