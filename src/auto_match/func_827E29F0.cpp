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

struct Listener_827E29F0 {
    virtual void vf00();
    virtual void vf04();
    virtual void Detach(); /* 0x08 */
};

typedef std::vector<std::tr1::shared_ptr<Listener_827E29F0>> ListenerList_827E29F0;

struct Owner_827E29F0 {
    char pad00[0x44];
    ListenerList_827E29F0 listeners; /* 0x44 */
};

extern "C" int fn_827D5798(Owner_827E29F0 *owner);

extern "C" int fn_827E29F0(void *self, Owner_827E29F0 *owner)
{
    if (fn_827D5798(owner) > 1)
        return 0x3e5;
    std::tr1::shared_ptr<Listener_827E29F0> listener;
    for (ListenerList_827E29F0::iterator it = owner->listeners.begin(); it != owner->listeners.end(); ++it) {
        listener = *it;
        listener->Detach();
    }
    owner->listeners.clear();
    return 0;
}
