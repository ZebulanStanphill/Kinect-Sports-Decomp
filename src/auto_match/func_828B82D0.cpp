#include <new>
#include <vector>

struct Entry_828B82D0 {
    unsigned int key;
    int value;
};

struct Object_828B82D0;

// A place that points back at the object; cleared when the object goes away.
struct Link_828B82D0 {
    Object_828B82D0 *target;
};

struct MemberIter_828B82D0 {
    void *node;
};

extern "C" {
void fn_8289F1E8(MemberIter_828B82D0 *out, void *set, Object_828B82D0 *const *key);
void fn_8289E800(MemberIter_828B82D0 *out, void *set, MemberIter_828B82D0 where);
Entry_828B82D0 *fn_828B6DD0(Entry_828B82D0 *first, Entry_828B82D0 *last, Entry_828B82D0 *dest,
                            std::_Nonscalar_ptr_iterator_tag tag);
void fn_82231540(Entry_828B82D0 *first, Entry_828B82D0 *last, std::allocator<Entry_828B82D0> *al,
                 std::_Nonscalar_ptr_iterator_tag tag);
}

namespace std
{
template <>
__forceinline Entry_828B82D0 *_Move(Entry_828B82D0 *first, Entry_828B82D0 *last, Entry_828B82D0 *dest,
                                    _Nonscalar_ptr_iterator_tag tag)
{
    return fn_828B6DD0(first, last, dest, tag);
}

template <>
__forceinline void _Destroy_range(Entry_828B82D0 *first, Entry_828B82D0 *last, allocator<Entry_828B82D0> &al,
                                  _Nonscalar_ptr_iterator_tag tag)
{
    fn_82231540(first, last, &al, tag);
}
} // namespace std

// std::set of objects, used through the original's out-of-line find and erase.
struct MemberSet_828B82D0 {
    char tree[0x8];
};

struct Registry_828B82D0 {
    char padding0[0x1c0];
    MemberSet_828B82D0 members; // 0x1c0
};

struct Object_828B82D0 {
    virtual ~Object_828B82D0();

    std::vector<Entry_828B82D0> entries; // 0x4
    Registry_828B82D0 *registry;         // 0x14
    char padding18[0x10];
    std::vector<Link_828B82D0 *> links; // 0x28
};

Object_828B82D0::~Object_828B82D0()
{
    entries.clear();
    for (std::vector<Link_828B82D0 *>::iterator it = links.begin(); it != links.end(); ++it) {
        (*it)->target = 0;
        *it = 0;
    }
    links.clear();
    MemberSet_828B82D0 &members = registry->members;

    // The lookup key and erase result use the same storage at different times.
    union {
        Object_828B82D0 *key;
        MemberIter_828B82D0 next;
    } slot;

    MemberIter_828B82D0 found;
    slot.key = this;
    fn_8289F1E8(&found, &members, &slot.key);
    fn_8289E800(new (&slot.next) MemberIter_828B82D0, &members, found);
}
