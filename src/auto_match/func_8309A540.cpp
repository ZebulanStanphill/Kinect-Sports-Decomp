#include "havok/hkBase.h"

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 { float vector4_f32[4]; } __vector4;

extern "C" unsigned __int64 __mftb();
struct Record { const char *name; unsigned time, pad; };
struct Monitor { int pad; Record *next; int pad2; Record *end; };
extern "C" {
Monitor *KeTlsGetValue(unsigned);
extern unsigned lbl_8323B4A0;
void fn_82CE63B0(hkMemoryAllocator *alloc, void *array, int elemSize); // hkArrayUtil::_reserveMore
}

static HK_FORCE_INLINE void mark(const char *name)
{
    Monitor *m = KeTlsGetValue(lbl_8323B4A0);
    Record *p = m->next;
    if (p < m->end) {
        p->name = name;
        p->time = (unsigned)__mftb();
        m->next = p + 1;
    }
}

// Havok's global placement new (hkBaseDefs.h).
HK_FORCE_INLINE void *HK_CALL operator new(hk_size_t, void *p) { return p; }

template <typename T>
class KeyArray_8309A540 : public hkArray<T> {
public:
    HK_FORCE_INLINE KeyArray_8309A540(T *buffer, int size, int capacity) : hkArray<T>(buffer, size, capacity) {}
    HK_FORCE_INLINE void pushBack(const T &e)
    {
        hkMemoryAllocator &alloc = hkContainerHeapAllocator::get(this);
        if (this->m_size == this->getCapacity()) {
            fn_82CE63B0(&alloc, this, sizeof(T));
        }
        new (this->m_data + this->m_size) T(e);
        this->m_size++;
    }
};

struct Command_8309A540 {
    char pad0[0x20];
    unsigned int *results;
    char pad24[0x30 - 0x24];
};

struct Job_8309A540 {
    char pad0[0x20];
    __vector4 center;
    const unsigned char *moppData;
    int pad34;
    Command_8309A540 *commands;
    int numCommands;
};

// hkpMoppCode built in a 16-byte realigned stack buffer (as in func_82D4BDD8).
struct MoppCode_8309A540 {
    char header[0x10];
    __vector4 offset;
    const unsigned char *data;
    int size;
    int capacity;
    int pad2c;
};

struct Query_8309A540 {
    char data[0x40];
};

extern "C" void fn_82DCB000(Query_8309A540 *query, MoppCode_8309A540 *code, Command_8309A540 *command, hkArray<unsigned int> *keys);
extern "C" void fn_82CE8E78(void *ctx, Job_8309A540 *a, Job_8309A540 *b, int c);

extern "C" void fn_8309A540(void *ctx, Job_8309A540 *job)
{
    mark("TtCollQueryMoppAabbQuery");
    {
        char buffer[0x40];
        MoppCode_8309A540 *code = (MoppCode_8309A540 *)(((unsigned int)buffer + 15) & ~15);
        code->offset = job->center;
        code->capacity = 0x200;
        code->data = job->moppData;
        code->size = 0x200;
        for (int i = 0; i < job->numCommands; i++) {
            Command_8309A540 *command = &job->commands[i];
            KeyArray_8309A540<unsigned int> keys(command->results, 0, 0x1000);
            Query_8309A540 query;
            fn_82DCB000(&query, code, command, &keys);
            keys.pushBack(0xffffffff);
        }
    }
    mark("Et");
    fn_82CE8E78(ctx, job, job, 0);
}
