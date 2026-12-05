namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
extern "C" __declspec(noreturn) void fn_82F622E0(const char *message);
} // namespace std

#define _Xlength_error fn_82F622A8
#define _Xout_of_range fn_82F622E0
#include <vector>
#include <memory>
#undef _Xlength_error
#undef _Xout_of_range

struct Listener_827D7BD8 {
    virtual void vf00();
    virtual void vf04();
    virtual void Release(); /* 0x08 */
};

typedef std::vector<std::tr1::shared_ptr<Listener_827D7BD8>> ListenerList_827D7BD8;

struct Owner_827D7BD8 {
    char pad00[0x6c];
    char lock[0x1c]; /* 0x6c */
    char pad88[0x1c];
    ListenerList_827D7BD8 listeners; /* 0xa4 */
};

extern "C" void RtlEnterCriticalSection(void *cs);
extern "C" void RtlLeaveCriticalSection(void *cs);
extern "C" int fn_827D98C0(Listener_827D7BD8 *listener);

extern "C" int fn_827D7BD8(Owner_827D7BD8 *owner, int type)
{
    RtlEnterCriticalSection(owner->lock);
    std::tr1::shared_ptr<Listener_827D7BD8> listener;
    /* the original never advances the iterator: only the first listener is ever examined */
    for (ListenerList_827D7BD8::iterator it = owner->listeners.begin(); it != owner->listeners.end();) {
        listener = *it;
        Listener_827D7BD8 *p = listener.get();
        if (fn_827D98C0(p) == type) {
            owner->listeners.erase(it);
            p->Release();
            RtlLeaveCriticalSection(owner->lock);
            return 0;
        }
    }
    RtlLeaveCriticalSection(owner->lock);
    return 2;
}
