// Shuts Havok down on the main thread: deletes the worker, sends the stop message (type 7) to the job threads'
// queues 1 and 3, waits until all four threads have answered, then quits the base system and the main thread's
// memory. The counterpart of the startup sibling fn_82598898 (func_82598898.cpp).
/* The XDK's ppcintrinsics.h defines __lwsync() as this __emit. */

#include "havok/hkMemorySystem.h"

extern "C" void __emit(unsigned int opcode);
#define __lwsync() __emit(0x7C2004AC)

struct Worker_825989D8 {
    virtual ~Worker_825989D8();
};

struct ThreadState_825989D8 {
    unsigned int count;
};

struct Message_825989D8 {
    int type;
    unsigned int arg;
    unsigned int queue;
};

struct Havok_825989D8 {
    Worker_825989D8 *worker;
    hkMemorySystem *memorySystem;
};

extern "C" {
void fn_82CE6B70(hkMemorySystem *system, const char *name);
void fn_82CE7300(hkMemorySystem *system);
void fn_82CE7D10(void);
Message_825989D8 *fn_82522DF8(unsigned int size);
ThreadState_825989D8 *fn_82599308(void);
unsigned int fn_8259A230(void);
void fn_82A1BB18(void);
void fn_82BFE128(unsigned int queue, Message_825989D8 *m);
void fn_825269D0(unsigned int handle, int a);
extern unsigned int lbl_83296E18[];
extern Havok_825989D8 lbl_8326C3A0;
}

static __forceinline void post(Message_825989D8 *m)
{
    unsigned int *q = &m->queue;
    unsigned int v = *q;
    __lwsync();
    fn_82BFE128(lbl_83296E18[v], m);
}

static __forceinline void stop(unsigned int queue)
{
    Message_825989D8 *m = fn_82522DF8(0x40);
    m->type = 7;
    fn_82A1BB18();
    m->arg = fn_8259A230();
    m->queue = queue;
    post(m);
}

extern "C" void fn_825989D8(void)
{
    if (lbl_8326C3A0.worker != 0) {
        delete lbl_8326C3A0.worker;
        lbl_8326C3A0.worker = 0;
    }
    fn_82599308()->count = 4;
    stop(1);
    stop(3);
    while (fn_82599308()->count != 0) {
        fn_82A1BB18();
        unsigned int thread = fn_8259A230();
        fn_825269D0(thread + 0x23, 0);
    }
    fn_82CE7D10();
    lbl_8326C3A0.memorySystem->mainQuit();
    fn_82CE7300(0);
    fn_82CE6B70(lbl_8326C3A0.memorySystem, 0);
}
