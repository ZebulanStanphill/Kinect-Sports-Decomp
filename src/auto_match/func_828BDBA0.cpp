// std::list<std::tr1::function<...>>::erase(const_iterator) from Visual C++ 2010's <list>, with the
// function object's destructor (_Tidy) inlined. The call signature of the stored functions is not
// known; void() is a placeholder (it does not change the code). Other units call the member by its
// fn_ name: the build maps it to fn_828BDBA0, and operator delete to fn_8265CA20.
#include <functional>
#include <list>

typedef std::list<std::tr1::function<void()>> CallbackList_828BDBA0;

template CallbackList_828BDBA0::iterator CallbackList_828BDBA0::erase(CallbackList_828BDBA0::const_iterator);
