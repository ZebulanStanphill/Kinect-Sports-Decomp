// std::vector<Element_828946C0>::push_back(const Element_828946C0 &) from VC10 <vector> for a
// 32-byte element whose two sub-objects are copied by fn_828B5580 and fn_8288BB90.
#include <vector>

extern "C" void fn_828B5580(void *dst, const void *src);
extern "C" void fn_8288BB90(void *dst, const void *src);

struct Element_828946C0 {
    int first[2];
    int value8;
    int second[4];
    int value1c;

    Element_828946C0(const Element_828946C0 &o)
    {
        fn_828B5580(first, o.first);
        value8 = o.value8;
        fn_8288BB90(second, o.second);
        value1c = o.value1c;
    }
};

typedef std::vector<Element_828946C0> ElementVector_828956D8;

// The callee is the out-of-line _Reserve, already named that way in symbols.txt.
namespace std
{
template <> void ElementVector_828956D8::_Reserve(size_type);
}

extern "C" void fn_828956D8(ElementVector_828956D8 *self, const Element_828946C0 *x)
{
    self->push_back(*x);
}
