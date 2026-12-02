// std::vector<std::tr1::shared_ptr<T>>::push_back(const value_type &) from Visual C++ 2010's <vector>.
// Session_828B80C8 is a placeholder for the game's element class. The vector's _Reserve is
// func_828B7D48.cpp, and the shared_ptr copy goes through the folded _Ptr_base::_Reset, fn_82517978.
#include <memory>
#include <vector>

struct Session_828B80C8;

typedef std::tr1::shared_ptr<Session_828B80C8> SessionPtr_828B80C8;

extern "C" void fn_82517978(void *self, Session_828B80C8 *session, std::tr1::_Ref_count_base *rep,
                            bool throws);

template <>
__forceinline void std::tr1::_Ptr_base<Session_828B80C8>::_Reset(Session_828B80C8 *ptr,
                                                                 std::tr1::_Ref_count_base *rep, bool throws)
{
    fn_82517978(this, ptr, rep, throws);
}

template <> void std::vector<SessionPtr_828B80C8>::_Reserve(size_type count);

template void std::vector<SessionPtr_828B80C8>::push_back(const SessionPtr_828B80C8 &);
