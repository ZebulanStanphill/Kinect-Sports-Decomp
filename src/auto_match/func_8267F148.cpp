struct HandlerArray_8267F148;
struct Semaphore_8267F148;

extern "C" void fn_8267ECD0(HandlerArray_8267F148 *handlers);
extern "C" void fn_8267EC58(HandlerArray_8267F148 *handlers);

struct HandlerArray_8267F148 {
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
struct CallableHandlers_8267F148 {
    HandlerArray_8267F148 *array;

    CallableHandlers_8267F148() : array(0)
    {
    }

    ~CallableHandlers_8267F148()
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

struct Mutex_8267F148;
struct WaitCondition_8267F148;

extern "C" void fn_8267C8D8(Mutex_8267F148 *mutex);
extern "C" void fn_8267D9C0(Mutex_8267F148 *mutex);
extern "C" void fn_8267CB08(WaitCondition_8267F148 *condition);
extern "C" void fn_8267CB10(WaitCondition_8267F148 *condition);
extern "C" void fn_8267D7C8(Semaphore_8267F148 *self, CallableHandlers_8267F148 *handlers);

struct Mutex_8267F148 {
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

struct WaitCondition_8267F148 {
    char data[0x10];

    void Notify()
    {
        fn_8267CB08(this);
    }

    void NotifyAll()
    {
        fn_8267CB10(this);
    }
};

struct Semaphore_8267F148 {
    char base[0x10];
    int maxValue;
    // volatile: the original re-reads it after every test and store, as in the other
    // semaphore updates (fn_8267F298).
    volatile int value;
    Mutex_8267F148 valueMutex;
    WaitCondition_8267F148 valueChanged;

    void GetCallableHandlers(CallableHandlers_8267F148 *handlers)
    {
        fn_8267D7C8(this, handlers);
    }
};

extern "C" int fn_8267F148(Semaphore_8267F148 *self, int count)
{
    if (count == 0)
        return 1;
    self->valueMutex.DoLock();
    if (self->value - count >= 0) {
        self->value -= count;
    } else {
        self->value = 0;
    }
    if (count == 1)
        self->valueChanged.Notify();
    else
        self->valueChanged.NotifyAll();
    CallableHandlers_8267F148 handlers;
    self->GetCallableHandlers(&handlers);
    self->valueMutex.Unlock();
    handlers.CallWaitHandlers();
    return 1;
}
