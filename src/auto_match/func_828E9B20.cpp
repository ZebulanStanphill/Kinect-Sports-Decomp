class type_info;

namespace NW
{
namespace Function
{
class RootContainerScopeItem_c
{
};
} // namespace Function
} // namespace NW

struct Ref_828E9B20 {
    void *methods;
    long count;
};

struct Pair_828E9B20 {
    void *value;
    Ref_828E9B20 *ref;
};

struct Guid_828E9B20 {
    int data[2];
};

struct Key_828E9B20 {
    int id;
    Guid_828E9B20 guid;
};

struct Owner_828E9B20 {
    char pad[0x28];
    int id;
};

struct Source_828E9B20 {
    int pad[2];
    void *context;
    int padC;
    Owner_828E9B20 *owner;
    Guid_828E9B20 guid;
};

struct Scope_828E9B20 {
    int pad[2];
    Pair_828E9B20 ptr;
    char pad10[0x28];
    Guid_828E9B20 guid;
};

struct Entry_828E9B20 {
    Key_828E9B20 key;
    Scope_828E9B20 *scope;
};

struct Node_828E9B20 {
    void *links[3];
    Entry_828E9B20 entry;
};

extern "C" {
long _InterlockedIncrement(long *);
void fn_828B5580(void *, const void *);
void fn_828B55B0(void *);
int fn_828B55F8(void *);
void *fn_828E97F8(Owner_828E9B20 *, int);
void fn_828E4988(Scope_828E9B20 *, void *);
void *fn_828E8F80();
void fn_828DF918(Pair_828E9B20 *, void *, void *);
void *fn_8265C9E0(unsigned);
void fn_828E6EC0(void *, const type_info *, void *);
extern char lbl_82027474[];
Pair_828E9B20 *fn_828E7140(Pair_828E9B20 *, void *);
void fn_828CCCC0(Pair_828E9B20 *, void *, Ref_828E9B20 *, int);
void fn_822315A0(Ref_828E9B20 *);
void *fn_828E8EF8();
Node_828E9B20 *fn_828A1D70(void *);
void fn_828E7708(void *, void *, Node_828E9B20 *, int);
}

extern "C" Scope_828E9B20 *fn_828E9B20(Scope_828E9B20 *self, Source_828E9B20 *source)
{
    Guid_828E9B20 guid;
    fn_828B5580(&guid, &source->guid);
    Owner_828E9B20 *owner = source->owner;
    fn_828E4988(self, fn_828E97F8(owner, fn_828B55F8(&guid)));
    fn_828B55B0(&guid);
    fn_828B5580(&self->guid, &source->guid);

    void *context = source->context;
    Pair_828E9B20 root;
    fn_828DF918(&root, context, fn_828E8F80());
    Ref_828E9B20 *ref = root.ref;
    void *value = root.value;
    if (ref)
        _InterlockedIncrement(&ref->count);
    Pair_828E9B20 copy;
    {
        copy.ref = ref;
        copy.value = value;
        void *item;
        void *mem = fn_8265C9E0(0x18);
        if (mem) {
            fn_828E6EC0(mem, &typeid(NW::Function::RootContainerScopeItem_c), &copy);
            *(char **)mem = lbl_82027474;
            item = mem;
        } else {
            item = 0;
        }
        Pair_828E9B20 temp;
        Pair_828E9B20 *shared = fn_828E7140(&temp, item);
        Pair_828E9B20 *dest = &self->ptr;
        copy.value = 0;
        copy.ref = 0;
        fn_828CCCC0(&copy, shared->value, shared->ref, 0);
        Ref_828E9B20 *old = dest->ref;
        dest->ref = copy.ref;
        dest->value = copy.value;
        if (old)
            fn_822315A0(old);
        if (temp.ref)
            fn_822315A0(temp.ref);
    }
    Key_828E9B20 key;
    key.id = source->owner->id;
    fn_828B5580(&key.guid, &self->guid);
    Entry_828E9B20 entry;
    entry.key.id = key.id;
    fn_828B5580(&entry.key.guid, &key.guid);
    entry.scope = self;
    void *map = fn_828E8EF8();
    Node_828E9B20 *node = fn_828A1D70(map);
    Entry_828E9B20 *dest = &node->entry;
    if (dest) {
        dest->key.id = entry.key.id;
        fn_828B5580(&dest->key.guid, &entry.key.guid);
        dest->scope = entry.scope;
    }
    fn_828E7708(&copy, map, node, 0);
    fn_828B55B0(&entry.key.guid);
    fn_828B55B0(&key.guid);
    if (ref)
        fn_822315A0(ref);
    if (root.ref)
        fn_822315A0(root.ref);
    return self;
}
