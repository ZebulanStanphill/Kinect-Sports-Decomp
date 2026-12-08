#include <set>

struct Object_82513A80;

extern "C" void fn_822315A0(void *rep);

struct WeakRef_82513A80 {
    Object_82513A80 *object; /* 0x00 */
    void *rep; /* 0x04 */

    bool operator<(const WeakRef_82513A80 &other) const { return rep < other.rep; }
};

struct SharedRef_82513A80 {
    Object_82513A80 *object; /* 0x00 */
    void *rep; /* 0x04 */

    SharedRef_82513A80() : object(0), rep(0) {}

    SharedRef_82513A80(SharedRef_82513A80 &&other) : object(0), rep(0)
    {
        if (this != &other) {
            std::swap(rep, other.rep);
            std::swap(object, other.object);
        }
    }

    operator std::_Bool_type() const { return object != 0 ? _CONVERTIBLE_TO_TRUE : 0; }

    ~SharedRef_82513A80()
    {
        if (rep != 0) {
            fn_822315A0(rep);
        }
    }
};

struct Group_82513A80 {
    char pad0[0x28];
    unsigned int id; /* 0x28 */
};

struct Object_82513A80 {
    char pad0[0x8];
    Group_82513A80 *group; /* 0x8 */
};

typedef std::set<WeakRef_82513A80> RefSet_82513A80;

struct Owner_82513A80 {
    int unknown00;
    RefSet_82513A80 refs; /* 0x04 */
};

extern "C" {
SharedRef_82513A80 fn_8228E578(RefSet_82513A80::const_iterator *it);
void fn_82248B90(RefSet_82513A80::const_iterator *it);
}

template <>
__forceinline RefSet_82513A80::_Mybase::const_iterator &RefSet_82513A80::_Mybase::const_iterator::operator++()
{
    fn_82248B90(this);
    return *this;
}

static __forceinline RefSet_82513A80::const_iterator FindByGroup(RefSet_82513A80::const_iterator first,
                                                                 RefSet_82513A80::const_iterator last,
                                                                 Group_82513A80 *group)
{
    for (; first != last; ++first) {
        bool found;
        {
            const SharedRef_82513A80 &ref = fn_8228E578(&first);
            found = ref && group->id == ref.object->group->id;
        }
        if (found) {
            break;
        }
    }
    return first;
}

extern "C" SharedRef_82513A80 fn_82513A80(Owner_82513A80 *self, Group_82513A80 *group)
{
    RefSet_82513A80::const_iterator it = FindByGroup(self->refs.begin(), self->refs.end(), group);

    return it != self->refs.end() ? fn_8228E578(&it) : SharedRef_82513A80();
}
