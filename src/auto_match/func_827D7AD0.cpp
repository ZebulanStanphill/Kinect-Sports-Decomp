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

struct CRITICAL_SECTION_827D7AD0 {
    int words[7];
};

extern "C" void RtlEnterCriticalSection(CRITICAL_SECTION_827D7AD0 *cs);
extern "C" void RtlLeaveCriticalSection(CRITICAL_SECTION_827D7AD0 *cs);

struct Task_827D7AD0;

extern "C" int fn_827D9900(Task_827D7AD0 *task);
extern "C" int fn_827D9928(Task_827D7AD0 *task);
extern "C" void fn_827D9930(Task_827D7AD0 *task);

typedef std::vector<std::tr1::shared_ptr<Task_827D7AD0>> TaskList_827D7AD0;

struct Owner_827D7AD0 {
    char pad00[0xcc];
    TaskList_827D7AD0 tasks; /* 0xcc */
    char paddc[0x18];
    CRITICAL_SECTION_827D7AD0 lock; /* 0xf4 */
};

extern "C" int fn_827D7AD0(Owner_827D7AD0 *self)
{
    int count = 0;
    RtlEnterCriticalSection(&self->lock);
    TaskList_827D7AD0::iterator it = self->tasks.begin();
    while (it != self->tasks.end()) {
        std::tr1::shared_ptr<Task_827D7AD0> task(*it);
        Task_827D7AD0 *p = task.get();
        if (fn_827D9900(p) == 0) {
            if (fn_827D9928(p) == 5) {
                it = self->tasks.erase(it);
            } else {
                fn_827D9930(p);
                ++it;
            }
        } else {
            ++count;
            ++it;
        }
    }
    RtlLeaveCriticalSection(&self->lock);
    return count;
}
