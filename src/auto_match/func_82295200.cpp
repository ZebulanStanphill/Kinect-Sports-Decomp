#include <xlocnum>

typedef std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t>> Iter_82295200;
typedef std::num_put<wchar_t, Iter_82295200> NumPut_82295200;

/* num_put<wchar_t>::_Rep, out of line in the game; the link dropped its unused this. */
Iter_82295200 Rep_82296328(Iter_82295200 _Dest, wchar_t _Ch, size_t _Count);

template <>
std::basic_streambuf<wchar_t, std::char_traits<wchar_t>>::int_type
std::basic_streambuf<wchar_t, std::char_traits<wchar_t>>::sputc(wchar_t _Ch);

template <>
__forceinline Iter_82295200 NumPut_82295200::_Rep(Iter_82295200 _Dest, wchar_t _Ch, size_t _Count) const
{
    return Rep_82296328(_Dest, _Ch, _Count);
}

template std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t>>
NumPut_82295200::do_put(Iter_82295200 _Dest, std::ios_base &_Iosbase, wchar_t _Fill, bool _Val) const;
