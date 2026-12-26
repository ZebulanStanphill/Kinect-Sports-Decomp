namespace std
{
extern "C" __declspec(noreturn) void fn_82F622A8(const char *message);
}

#define _Xlength_error fn_82F622A8
#include <list>
#undef _Xlength_error

struct Group_828BE070;

typedef std::list<void *> List;

struct Registry_828BE070 {
    List Collect(Group_828BE070 *group, void *arg);
};

struct Members_828BE070 {
    char pad0[0xc];
    Registry_828BE070 registry; /* 0x0c */
};

struct Group_828BE070 {
    char pad0[0x6c];
    Members_828BE070 *members; /* 0x6c */
};

extern "C" void *fn_8288C2E0(void *list, std::allocator<void *> alloc);
extern "C" void fn_8265CA20(void *ptr);
extern "C" void fn_828B22F0(List *list);
extern "C" void fn_828BDB28(List *self, List::const_iterator where, List &right, List::const_iterator first,
                            List::const_iterator last, unsigned int count);
extern "C" void fn_82886720(void *target, void *arg);

template <>
__forceinline std::_List_val<void *, std::allocator<void *>>::_List_val(std::allocator<void *> alloc)
    : _Mybase(alloc)
{
    fn_8288C2E0(this, alloc);
}

template <> __forceinline void std::allocator<List::_Node>::deallocate(pointer ptr, size_type)
{
    fn_8265CA20(ptr);
}

template <> __forceinline void List::clear()
{
    fn_828B22F0(this);
}

template <>
__forceinline void List::_Splice_same(const_iterator where, List &right, const_iterator first,
                                      const_iterator last, size_type count)
{
    fn_828BDB28(this, where, right, first, last, count);
}

extern "C" void fn_828BE070(Group_828BE070 *self, void *arg)
{
    List list;
    Members_828BE070 *members = self->members;

    list = members->registry.Collect(self, arg);
    if (!list.empty()) {
        for (List::iterator it = list.begin(); it != list.end(); ++it) {
            fn_82886720(*it, arg);
        }
    } else {
        fn_82886720(self, arg);
    }
}
