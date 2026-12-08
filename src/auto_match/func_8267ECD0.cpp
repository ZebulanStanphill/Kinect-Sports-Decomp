extern "C" void RtlEnterCriticalSection(void *cs);
extern "C" void RtlLeaveCriticalSection(void *cs);
extern "C" void fn_8267BE38(void *p);
struct Callback_8267ECD0;
struct CallbackArray_8267ECD0;
extern "C" void fn_8267E898(CallbackArray_8267ECD0 *a, const Callback_8267ECD0 *src, unsigned int count);

struct Callback_8267ECD0 {
    void (*fn)(void *arg);
    void *arg;
};

struct CallbackArray_8267ECD0 {
    Callback_8267ECD0 *data;
    unsigned int size;
    unsigned int capacity;

    CallbackArray_8267ECD0(const CallbackArray_8267ECD0 &o) : data(0), size(0), capacity(0) { Append(o.data, o.size); }
    
    void Append(const Callback_8267ECD0 *src, unsigned int count) { fn_8267E898(this, src, count); }
};

struct Event_8267ECD0 {
    int refs;
    CallbackArray_8267ECD0 callbacks;
    char cs[0x1c];
};

extern "C" void fn_8267ECD0(Event_8267ECD0 *self)
{
    RtlEnterCriticalSection(self->cs);
    if (self->callbacks.size != 0) {
        if (self->callbacks.size == 1) {
            self->callbacks.data->fn(self->callbacks.data->arg);
        } else {
            CallbackArray_8267ECD0 copy(self->callbacks);
            unsigned int n = copy.size; Callback_8267ECD0 *data = copy.data; for (unsigned int i = 0; i < n; i++) { data[i].fn(data[i].arg); } fn_8267BE38(data);
        }
    }
    RtlLeaveCriticalSection(self->cs);
}
