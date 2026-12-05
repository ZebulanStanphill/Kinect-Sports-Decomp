#include <memory>

struct ListenerStorage_82875580;
extern "C" void fn_82875170(ListenerStorage_82875580 *self, const ListenerStorage_82875580 *other);

struct ListenerStorage_82875580 {
    unsigned int data[27];

    ListenerStorage_82875580(const ListenerStorage_82875580 &other)
    {
        fn_82875170(this, &other);
    }
};

struct Element_82875580 {
    unsigned char flag;
    ListenerStorage_82875580 contents;
};

extern "C" Element_82875580 *fn_82875580(Element_82875580 *first, Element_82875580 *last,
                                         Element_82875580 *dest)
{
    std::allocator<Element_82875580> allocator;
    return std::_Uninitialized_move(first, last, dest, allocator);
}
