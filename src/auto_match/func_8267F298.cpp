struct HandlerArray_8267F298;
struct Semaphore_8267F298;

extern "C" void fn_8267ECD0(HandlerArray_8267F298 *handlers);
extern "C" void fn_8267EC58(HandlerArray_8267F298 *handlers);

struct HandlerArray_8267F298 {
    void CallWaitHandlers()
    {
        fn_8267ECD0(this);
    }

    void Release()
    {
        fn_8267EC58(this);
    }
};

// The handler list of a waitable object, taken under its lock and called after it.
struct CallableHandlers_8267F298 {
    HandlerArray_8267F298 *array;

    CallableHandlers_8267F298() : array(0)
    {
    }

    ~CallableHandlers_8267F298()
    {
        if (array)
            array->Release();
    }

    void CallWaitHandlers()
    {
        if (array)
            array->CallWaitHandlers();
    }
};

struct Mutex_8267F298;
struct WaitCondition_8267F298;

extern "C" void fn_8267C8D8(Mutex_8267F298 *mutex);
extern "C" void fn_8267D9C0(Mutex_8267F298 *mutex);
extern "C" void fn_8267CB10(WaitCondition_8267F298 *condition);
extern "C" void fn_8267D7C8(Semaphore_8267F298 *self, CallableHandlers_8267F298 *handlers);

struct Mutex_8267F298 {
    char data[0x14];

    void DoLock()
    {
        fn_8267C8D8(this);
    }

    void Unlock()
    {
        fn_8267D9C0(this);
    }
};

struct WaitCondition_8267F298 {
    char data[0x10];

    void NotifyAll()
    {
        fn_8267CB10(this);
    }
};

struct Semaphore_8267F298 {
    char base[0x10];
    int maxValue;
    // volatile: the original re-reads it after every test and store, as in the other
    // semaphore updates (fn_8267F148).
    volatile int value;
    Mutex_8267F298 valueMutex;
    WaitCondition_8267F298 valueChanged;

    void GetCallableHandlers(CallableHandlers_8267F298 *handlers)
    {
        fn_8267D7C8(this, handlers);
    }

    int operator-=(int count);
};

int Semaphore_8267F298::operator-=(int count)
{
    valueMutex.DoLock();
    if (value - count >= 0) {
        value -= count;
    } else {
        value = 0;
    }
    valueChanged.NotifyAll();
    CallableHandlers_8267F298 handlers;
    GetCallableHandlers(&handlers);
    valueMutex.Unlock();
    handlers.CallWaitHandlers();
    return value;
}
