namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
extern "C" __declspec(noreturn) void fn_82F622E0(const char *message);
} // namespace std

#define _Xlength_error fn_82F622A8
#define _Xout_of_range fn_82F622E0
#include <map>
#undef _Xlength_error
#undef _Xout_of_range

typedef unsigned int (*Handler_825151B0)(void);
typedef std::map<unsigned int, Handler_825151B0> HandlerMap_825151B0;

struct Registry_825151B0 {
    char pad0[0x10];
    HandlerMap_825151B0 handlers;
};

extern "C" Registry_825151B0 *fn_82518120(void);

extern "C" unsigned int fn_825151B0(void *unused, unsigned int id)
{
    Registry_825151B0 *registry = fn_82518120();
    HandlerMap_825151B0::iterator it = registry->handlers.find(id);
    if (it == registry->handlers.end() || it->second == 0) {
        return 0;
    }
    return it->second();
}
