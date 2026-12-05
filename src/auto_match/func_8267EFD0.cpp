struct HandlerArray_8267EFD0;
struct Waitable_8267EFD0;

extern "C" void fn_8267ECD0(HandlerArray_8267EFD0 *handlers);
extern "C" void fn_8267EC58(HandlerArray_8267EFD0 *handlers);

struct HandlerArray_8267EFD0 {
    void CallWaitHandlers()
    {
        fn_8267ECD0(this);
    }

    void Release()
    {
        fn_8267EC58(this);
    }
};

struct CallableHandlers_8267EFD0 {
    HandlerArray_8267EFD0 *array;

    CallableHandlers_8267EFD0() : array(0)
    {
    }

    ~CallableHandlers_8267EFD0()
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

struct Mutex_8267EFD0 {
    int x;
};

struct Event_8267EFD0 {
    int x;
};

extern "C" void fn_8267C8D8(Mutex_8267EFD0 *m);
extern "C" void fn_8267CB08(Event_8267EFD0 *e);
extern "C" void fn_8267D7C8(Waitable_8267EFD0 *self, CallableHandlers_8267EFD0 *handlers);
extern "C" void fn_8267D9C0(Mutex_8267EFD0 *m);

struct Waitable_8267EFD0 {
    char pad0[0x10];
    unsigned char flag10; /* 0x10 */
    unsigned char flag11; /* 0x11 */
    char pad12[0x2];
    Mutex_8267EFD0 mutex; /* 0x14 */
    char pad18[0x10];
    Event_8267EFD0 event; /* 0x28 */
};

extern "C" void fn_8267EFD0(Waitable_8267EFD0 *self)
{
    fn_8267C8D8(&self->mutex);
    self->flag10 = 1;
    self->flag11 = 1;
    fn_8267CB08(&self->event);
    CallableHandlers_8267EFD0 handlers;
    fn_8267D7C8(self, &handlers);
    fn_8267D9C0(&self->mutex);
    handlers.CallWaitHandlers();
}
