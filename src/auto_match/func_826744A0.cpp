// std::vector<std::tr1::shared_ptr<T>>::push_back(const value_type &) from Visual C++ 2010's <vector>.
// Element_82674428 is a placeholder for the game's element class. The vector's _Reserve is
// func_82674428.cpp, and the shared_ptr copy goes through the folded _Ptr_base::_Reset, fn_82517978.
#include <memory>
#include <vector>

struct Element_82674428;

typedef std::tr1::shared_ptr<Element_82674428> ElementPtr_82674428;

extern "C" void fn_82517978(void *self, Element_82674428 *session, std::tr1::_Ref_count_base *rep,
                            bool throws);

template <>
__forceinline void std::tr1::_Ptr_base<Element_82674428>::_Reset(Element_82674428 *ptr,
                                                                 std::tr1::_Ref_count_base *rep, bool throws)
{
    fn_82517978(this, ptr, rep, throws);
}

template <> void std::vector<ElementPtr_82674428>::_Reserve(size_type count);

template void std::vector<ElementPtr_82674428>::push_back(const ElementPtr_82674428 &);
