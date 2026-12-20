// std::_Unguarded_partition for unsigned __int64 * (the real VC10 <algorithm>); _Median is out of
// line (fn_828C9378).
#include <algorithm>

typedef unsigned __int64 *Iterator;

template __declspec(noinline) std::pair<Iterator, Iterator>
std::_Unguarded_partition<Iterator>(Iterator first, Iterator last);
