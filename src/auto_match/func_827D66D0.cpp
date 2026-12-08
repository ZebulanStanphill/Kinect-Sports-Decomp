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

struct Listener_827D66D0 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual int Handle(int a, int b); /* 0x60 */
};

typedef std::vector<std::tr1::shared_ptr<Listener_827D66D0>> ListenerList_827D66D0;

struct Owner_827D66D0 {
    char pad00[0x44];
    ListenerList_827D66D0 listeners; /* 0x44 */
    char padAfter[0x6c - 0x44 - sizeof(ListenerList_827D66D0)];
    char lock[0x1c]; /* 0x6c */
};

extern "C" void RtlEnterCriticalSection(void *cs);
extern "C" void RtlLeaveCriticalSection(void *cs);

extern "C" int fn_827D66D0(Owner_827D66D0 *owner, int a, int b)
{
    int handled = 0;
    std::tr1::shared_ptr<Listener_827D66D0> listener;
    RtlEnterCriticalSection(owner->lock);
    std::tr1::shared_ptr<Listener_827D66D0> *it = owner->listeners._Myfirst;
    if (owner->listeners._Mylast != it) {
        do {
            listener = *it;
            if (listener->Handle(a, b)) {
                handled = 1;
                break;
            }
            ++it;
        } while (it != owner->listeners._Mylast);
    }
    RtlLeaveCriticalSection(owner->lock);
    return handled;
}
