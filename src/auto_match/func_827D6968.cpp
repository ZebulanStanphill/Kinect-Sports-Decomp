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

struct Listener_827D6968 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual bool Handle(int arg); /* 0x20 */
};

typedef std::vector<std::tr1::shared_ptr<Listener_827D6968>> ListenerList_827D6968;

struct Owner_827D6968 {
    char pad00[0x44];
    ListenerList_827D6968 listeners; /* 0x44 */
    char padAfter[0x6c - 0x44 - sizeof(ListenerList_827D6968)];
    char lock[0x1c]; /* 0x6c */
};

extern "C" void RtlEnterCriticalSection(void *cs);
extern "C" void RtlLeaveCriticalSection(void *cs);
extern "C" int fn_827D98C0(Listener_827D6968 *listener);

extern "C" bool fn_827D6968(Owner_827D6968 *owner, int arg, int type)
{
    std::tr1::shared_ptr<Listener_827D6968> listener((Listener_827D6968 *)0);
    RtlEnterCriticalSection(owner->lock);
    ListenerList_827D6968::iterator it = owner->listeners.begin();
    if (it != owner->listeners.end()) {
        do {
            listener = *it;
            if (type == -1 || type == fn_827D98C0(listener.get())) {
                if (listener->Handle(arg)) {
                    RtlLeaveCriticalSection(owner->lock);
                    return true;
                }
            }
            ++it;
        } while (owner->listeners.end() != it);
    }
    RtlLeaveCriticalSection(owner->lock);
    return false;
}
