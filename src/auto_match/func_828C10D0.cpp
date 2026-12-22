#include <memory>

struct Session_828D0BE0;
struct Manager_828D0BE0;
typedef std::tr1::shared_ptr<Session_828D0BE0> SessionPtr_828C10D0;

SessionPtr_828C10D0 FindOrCreateSession_828D0BE0(Manager_828D0BE0 *manager, bool host, const void *first,
                                                 const unsigned char *second, const void *third);

struct Callback_828C10D0;
extern "C" {
void fn_822315A0(std::tr1::_Ref_count_base *rep);
extern Manager_828D0BE0 *lbl_83213FC8;
Manager_828D0BE0 *fn_828A17A0();
void fn_828C01A0(Callback_828C10D0 *self, const Callback_828C10D0 *other);
}

template <> __forceinline void std::tr1::_Ptr_base<Session_828D0BE0>::_Decref()
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
}

struct Manager_828D0BE0 {
    static __forceinline Manager_828D0BE0 *Instance()
    {
        return lbl_83213FC8 ? lbl_83213FC8 : fn_828A17A0();
    }
};

struct CallbackImpl_828C10D0 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Destroy(bool deallocate);
};

struct Callback_828C10D0 {
    unsigned __int64 storage[2];
    CallbackImpl_828C10D0 *impl;

    __forceinline Callback_828C10D0(const Callback_828C10D0 &other)
    {
        fn_828C01A0(this, &other);
    }

    __forceinline ~Callback_828C10D0()
    {
        if (impl != 0) {
            impl->Destroy((void *)impl != this);
            impl = 0;
        }
    }
};

struct SessionInfo_828C10D0 {
    char pad00[0x14];
    unsigned char id[8];
    unsigned char address[0x24];
    unsigned char key[0x10];
    int unk50;
};

struct Request_828C10D0 {
    SessionInfo_828C10D0 info;
    Callback_828C10D0 callback;
    SessionPtr_828C10D0 session;
    unsigned int value;

    __forceinline Request_828C10D0(unsigned int value, const SessionInfo_828C10D0 &src,
                                   const Callback_828C10D0 &cb)
        : info(src), callback(cb), value(value)
    {
        session =
            FindOrCreateSession_828D0BE0(Manager_828D0BE0::Instance(), false, src.address, src.id, src.key);
    }
};

extern "C" Request_828C10D0 *fn_828C10D0(Request_828C10D0 *self, unsigned int value,
                                         const SessionInfo_828C10D0 *info, Callback_828C10D0 callback)
{
    self->Request_828C10D0::Request_828C10D0(value, *info, callback);
    return self;
}
