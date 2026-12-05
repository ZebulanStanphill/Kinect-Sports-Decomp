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

struct Listener_827D60A0 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void Notify(int a, int b); /* 0x18 */
};

typedef std::vector<std::tr1::shared_ptr<Listener_827D60A0>> ListenerList_827D60A0;

struct Owner_827D60A0 {
    char pad00[0x44];
    ListenerList_827D60A0 listeners; /* 0x44 */
    char padAfter[0x6c - 0x44 - sizeof(ListenerList_827D60A0)];
    char lock[0x1c]; /* 0x6c */
};

extern "C" void RtlEnterCriticalSection(void *cs);
extern "C" void RtlLeaveCriticalSection(void *cs);

extern "C" void fn_827D60A0(Owner_827D60A0 *owner, int a, int b)
{
    std::tr1::shared_ptr<Listener_827D60A0> listener;
    RtlEnterCriticalSection(owner->lock);
    for (ListenerList_827D60A0::iterator it = owner->listeners.begin(); it != owner->listeners.end(); ++it) {
        listener = *it;
        listener->Notify(a, b);
    }
    RtlLeaveCriticalSection(owner->lock);
}
