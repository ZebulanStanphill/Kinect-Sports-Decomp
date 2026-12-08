// Calls every listener in the object's std::tr1::function list with the four arguments, then
// one of six pairs of virtual handlers chosen by the first two arguments (and, for the second
// handler call, the third): the handler that takes the fourth argument runs when the condition
// object at 0x20 exists and accepts it, the one without arguments otherwise. The list's
// allocator category is 0 because this function never allocates.
namespace std
{
namespace tr1
{
extern "C" __declspec(noreturn) void fn_82F63108(void);
}
} // namespace std

#define _Xfunc fn_82F63108
#include <functional>
#undef _Xfunc
#include <list>
#include "game/Allocator_825089A0.h"

struct Condition_8289AC08 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual unsigned int vf10();
    virtual unsigned int vf14();
};

struct Machine_8289AC08;
typedef std::tr1::function<void(Machine_8289AC08 *, int, int, int, int)> Listener_8289AC08;
typedef std::list<Listener_8289AC08, Allocator_825089A0<Listener_8289AC08, 0>> ListenerList_8289AC08;

struct Machine_8289AC08 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C(int arg);
    virtual void vf10();
    virtual void vf14(int arg);
    virtual void vf18();
    virtual void vf1C(int arg);
    virtual void vf20();
    virtual void vf24(int arg);
    virtual void vf28();
    virtual void vf2C(int arg);
    virtual void vf30();
    virtual void vf34(int arg);

    void Notify(int a, int b, int c, int d);

    char pad04[0x1c];
    Condition_8289AC08 *condition; /* 0x20 */
    char pad24[0x14];
    ListenerList_8289AC08 listeners; /* 0x38 */
};

void Machine_8289AC08::Notify(int a, int b, int c, int d)
{
    for (ListenerList_8289AC08::iterator it = listeners.begin(); it != listeners.end(); ++it) {
        (*it)(this, a, b, c, d);
    }
    if (b == 0) {
        if (a == 1) {
            if (condition && condition->vf14()) {
                vf2C(d);
            } else {
                vf28();
            }
        } else {
            if (condition && condition->vf10()) {
                vf1C(d);
            } else {
                vf18();
            }
            if (c == 1) {
                if (condition && condition->vf10()) {
                    vf0C(d);
                } else {
                    vf08();
                }
            }
        }
    } else if (a == 1) {
        if (condition && condition->vf14()) {
            vf34(d);
        } else {
            vf30();
        }
    } else {
        if (condition && condition->vf10()) {
            vf24(d);
        } else {
            vf20();
        }
        if (c == 1) {
            if (condition && condition->vf10()) {
                vf14(d);
            } else {
                vf10();
            }
        }
    }
}
