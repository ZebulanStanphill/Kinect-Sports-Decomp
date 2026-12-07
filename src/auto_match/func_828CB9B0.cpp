// Returns the NW::NetObjScopeItem_c singleton (a std::set), creating it on first use and registering
// it under its type. The function-local auto_ptr's exit destructor is func_83141378; deleting the set
// calls the std::_Tree range erase (func_82887890).
namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
extern "C" __declspec(noreturn) void fn_82F622E0(const char *message);
} // namespace std

#define _Xlength_error fn_82F622A8
#define _Xout_of_range fn_82F622E0
#include <set>
#include <memory>
#include <typeinfo>
#undef _Xlength_error
#undef _Xout_of_range

#include "game/Element_82887890.h"

typedef std::set<Element_82887890> Set;
typedef Set::_Mybase Tree;

template <> Tree::iterator Tree::erase(const_iterator, const_iterator);

namespace NW
{
class NetObjScopeItem_c : public Set
{
};
} // namespace NW

extern "C" void fn_828DFD60(void *object, const type_info *type, int flags);

extern "C" NW::NetObjScopeItem_c *fn_828CB9B0(void)
{
    static std::auto_ptr<NW::NetObjScopeItem_c> instance;

    if (instance.get() == 0) {
        instance.reset(new NW::NetObjScopeItem_c);
        fn_828DFD60(instance.get(), &typeid(NW::NetObjScopeItem_c), 0);
    }
    return instance.get();
}
