struct HandlerArray_8267DBD0;
struct Waitable_8267DBD0;

extern "C" void fn_8267ECD0(HandlerArray_8267DBD0 *handlers);
extern "C" void fn_8267EC58(HandlerArray_8267DBD0 *handlers);

struct HandlerArray_8267DBD0 {
    void CallWaitHandlers()
    {
        fn_8267ECD0(this);
    }

    void Release()
    {
        fn_8267EC58(this);
    }
};

struct CallableHandlers_8267DBD0 {
    HandlerArray_8267DBD0 *array;

    CallableHandlers_8267DBD0() : array(0)
    {
    }

    ~CallableHandlers_8267DBD0()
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

struct Mutex_8267DBD0 {
    int x;
};

extern "C" void fn_8267D7C8(Waitable_8267DBD0 *self, CallableHandlers_8267DBD0 *handlers);
extern "C" void fn_8267D560(Mutex_8267DBD0 *m, int v);
extern "C" void fn_8267D5B0(Mutex_8267DBD0 *m, int v);
extern "C" void fn_8267C4F0(Waitable_8267DBD0 *self);

struct Waitable_8267DBD0 {
    char pad[0x18];
    Mutex_8267DBD0 mutex;
};

extern "C" void fn_8267DBD0(Waitable_8267DBD0 *self)
{
    CallableHandlers_8267DBD0 handlers;
    fn_8267D7C8(self, &handlers);
    fn_8267D560(&self->mutex, -2);
    fn_8267D5B0(&self->mutex, 2);
    fn_8267C4F0(self);
    handlers.CallWaitHandlers();
}
