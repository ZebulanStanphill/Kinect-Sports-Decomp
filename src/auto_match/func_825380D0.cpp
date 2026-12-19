#include "game/Element_82538468.h"

struct Callback_825380D0;

struct Request_825380D0 {
    __forceinline Request_825380D0(Callback_825380D0 *callback);
    int pad[3];
    int event;
    int reserved[3];
    int handle;
    Vector_82538468 results;
    unsigned int error;
};

struct Impl_825380D0 {
    virtual void Clone() = 0;
    virtual unsigned int Open(int *handle, unsigned int *bytes) = 0;
    virtual void Type() = 0;
    virtual void Destroy(bool dealloc) = 0;
};

struct Callback_825380D0 {
    int storage[4];
    Impl_825380D0 *impl;
};

template <> void Vector_82538468::resize(size_type);

extern "C" {
int fn_82A1E6A0(int, int, int, int);
__declspec(noreturn) void fn_82F63108(void);
unsigned int fn_82A1E988(int, void *, unsigned int, void *, Request_825380D0 *);
void fn_82A1E0B8(int);
int fn_82538210(Request_825380D0 *, unsigned char);
}

__forceinline Request_825380D0::Request_825380D0(Callback_825380D0 *callback)
{
    typedef Element_82538468 E;
    memset(this, 0, 0x1c);
    event = fn_82A1E6A0(0, 1, 0, 0);
    int opened = -1;
    unsigned int bytes = 0;
    if (!callback->impl)
        fn_82F63108();
    error = callback->impl->Open(&opened, &bytes);
    if (!error) {
        handle = opened;
        results.resize(bytes / sizeof(E));
        E *first = &results.front();
        unsigned int size = (&results.back() - first + 1) * sizeof(E);
        error = fn_82A1E988(handle, first, size, 0, this);
        if (error != 0x3e5) {
            fn_82A1E0B8(handle);
            handle = -1;
        }
        while (!(unsigned char)fn_82538210(this, 1)) {
        }
    } else {
        handle = -1;
    }
    if (callback->impl) {
        callback->impl->Destroy((void *)callback->impl != callback);
        callback->impl = 0;
    }
}

extern "C" Request_825380D0 *fn_825380D0(Request_825380D0 *self, Callback_825380D0 *callback)
{
    self->Request_825380D0::Request_825380D0(callback);
    return self;
}
