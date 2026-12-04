struct HandlerArray_8267F1F0;
struct Semaphore_8267F1F0;

extern "C" void fn_8267ECD0(HandlerArray_8267F1F0 *handlers);
extern "C" void fn_8267EC58(HandlerArray_8267F1F0 *handlers);

struct HandlerArray_8267F1F0 {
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
struct CallableHandlers_8267F1F0 {
    HandlerArray_8267F1F0 *array;

    CallableHandlers_8267F1F0() : array(0)
    {
    }

    ~CallableHandlers_8267F1F0()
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

struct Mutex_8267F1F0;
struct WaitCondition_8267F1F0;

extern "C" void fn_8267C8D8(Mutex_8267F1F0 *mutex);
extern "C" void fn_8267D9C0(Mutex_8267F1F0 *mutex);
extern "C" void fn_8267CB08(WaitCondition_8267F1F0 *condition);
extern "C" void fn_8267D7C8(Semaphore_8267F1F0 *self, CallableHandlers_8267F1F0 *handlers);

struct Mutex_8267F1F0 {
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

struct WaitCondition_8267F1F0 {
    char data[0x10];

    void Notify()
    {
        fn_8267CB08(this);
    }
};

struct Semaphore_8267F1F0 {
    char base[0x10];
    int maxValue;
    // volatile: the original re-reads it after every test and store, as in the other
    // semaphore updates (fn_8267F148).
    volatile int value;
    Mutex_8267F1F0 valueMutex;
    WaitCondition_8267F1F0 valueChanged;

    void GetCallableHandlers(CallableHandlers_8267F1F0 *handlers)
    {
        fn_8267D7C8(this, handlers);
    }

    int operator--();
};

int Semaphore_8267F1F0::operator--()
{
    valueMutex.DoLock();
    if (value > 0) {
        value--;
    }
    valueChanged.Notify();
    CallableHandlers_8267F1F0 handlers;
    GetCallableHandlers(&handlers);
    valueMutex.Unlock();
    handlers.CallWaitHandlers();
    return value;
}
