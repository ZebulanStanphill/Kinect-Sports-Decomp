#include "havok/hkBase.h"

struct Owner_82DAFB58;

struct Child_82DAFB58 {
    char pad[0xc];
    Owner_82DAFB58 *owner;
};

struct Owner_82DAFB58 {
    char pad[0x38];
    hkArray<Child_82DAFB58 *> children;
};

extern "C" void fn_82DAFB58(Owner_82DAFB58 *self, Child_82DAFB58 *child)
{
    self->children.pushBack(child);
    child->owner = self;
}
