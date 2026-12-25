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

struct Result_827D6C60;
struct Listener_827D6C60;

typedef std::tr1::shared_ptr<Listener_827D6C60> ListenerPtr_827D6C60;
typedef std::vector<ListenerPtr_827D6C60> ListenerList_827D6C60;

struct Listener_827D6C60 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual int Find(const int &key, Result_827D6C60 *previous, ListenerPtr_827D6C60 filter,
                     Result_827D6C60 **result, const ListenerPtr_827D6C60 &source, int b); /* 0x14 */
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
    virtual int IsActive(); /* 0x40 */
};

struct CRITICAL_SECTION_827D6C60 {
    int words[7];
};

extern "C" void RtlEnterCriticalSection(CRITICAL_SECTION_827D6C60 *cs);
extern "C" void RtlLeaveCriticalSection(CRITICAL_SECTION_827D6C60 *cs);

struct Owner_827D6C60 {
    char pad00[0x44];
    ListenerList_827D6C60 listeners; /* 0x44 */
    char pad54[0x18];
    CRITICAL_SECTION_827D6C60 lock; /* 0x6c */
};

extern "C" int fn_827D98C0(Listener_827D6C60 *listener);
extern "C" int fn_827D96A0(void *key);

extern "C" void fn_827D6C60(Owner_827D6C60 *owner, void *key, int id, const ListenerPtr_827D6C60 &source,
                            int b, bool activeOnly)
{
    ListenerPtr_827D6C60 listener;
    RtlEnterCriticalSection(&owner->lock);
    Result_827D6C60 *result = 0;
    int count = owner->listeners.size();
    for (int i = 0; i < count; i++) {
        listener = owner->listeners[i];
        Listener_827D6C60 *p = listener.get();
        if (activeOnly && p->IsActive() == 0)
            continue;
        if (id != -1) {
            if (fn_827D98C0(p) == id) {
                p->Find(fn_827D96A0(key), 0, ListenerPtr_827D6C60((Listener_827D6C60 *)0), &result, source,
                        b);
                break;
            }
        } else {
            p->Find(fn_827D96A0(key), result, source, &result, source, b);
        }
    }
    RtlLeaveCriticalSection(&owner->lock);
}
