// Removes a (handler, data) pair from a waitable object's handler list under its lock.
extern "C" void RtlEnterCriticalSection(void *cs);
extern "C" void RtlLeaveCriticalSection(void *cs);

typedef void (*WaitHandler_8267EBA0)(void *data);

struct Lock_8267EBA0 {
    char cs[0x1c];

    void Lock()
    {
        RtlEnterCriticalSection(cs);
    }

    void Unlock()
    {
        RtlLeaveCriticalSection(cs);
    }

    struct Locker {
        Lock_8267EBA0 *lock;

        Locker(Lock_8267EBA0 *l)
        {
            lock = l;
            l->Lock();
        }

        ~Locker()
        {
            lock->Unlock();
        }
    };
};

struct HandlerStruct_8267EBA0 {
    WaitHandler_8267EBA0 handler;
    void *data;

    HandlerStruct_8267EBA0(WaitHandler_8267EBA0 h, void *d) : handler(h), data(d)
    {
    }

    bool operator==(const HandlerStruct_8267EBA0 &o) const
    {
        return handler == o.handler && data == o.data;
    }
};

struct HandlerArray_8267EBA0 {
    HandlerStruct_8267EBA0 *data;
    unsigned int size;
    unsigned int capacity;

    unsigned int GetSize() const
    {
        return size;
    }

    HandlerStruct_8267EBA0 &operator[](unsigned int i)
    {
        return data[i];
    }

    void RemoveAt(unsigned int index);
};

struct Handlers_8267EBA0 {
    int refs;
    HandlerArray_8267EBA0 handlers;
    Lock_8267EBA0 lock;
};

struct Waitable_8267EBA0 {
    void *vtable;
    int refs;
    Handlers_8267EBA0 *handlers;

    bool RemoveWaitHandler(WaitHandler_8267EBA0 handler, void *data);
};

bool Waitable_8267EBA0::RemoveWaitHandler(WaitHandler_8267EBA0 handler, void *data)
{
    if (!handlers) {
        return false;
    }
    bool result = false;
    Lock_8267EBA0::Locker locker(&handlers->lock);
    for (unsigned int i = 0; i < handlers->handlers.GetSize(); i++) {
        if (handlers->handlers[i] == HandlerStruct_8267EBA0(handler, data)) {
            handlers->handlers.RemoveAt(i);
            result = true;
            break;
        }
    }
    return result;
}
