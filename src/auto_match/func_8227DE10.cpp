#include <vector>

struct Target_8227DE10;

struct Group_8227DE10 {
    char pad0[0x48];
    Target_8227DE10 *current;
    std::vector<Target_8227DE10 *> targets;

    __forceinline void Remove(Target_8227DE10 *target)
    {
        for (std::vector<Target_8227DE10 *>::iterator it = targets.begin(); it != targets.end(); ++it) {
            if (*it == target) {
                targets.erase(it);
                return;
            }
        }
        if (current == target)
            current = 0;
    }
};

struct Owner_8227DE10 {
    char pad0[0x70];
    Target_8227DE10 *target;
};

extern "C" Group_8227DE10 **fn_82275128(void);
extern "C" void fn_8265CA20(void *p);

extern "C" Owner_8227DE10 *fn_8227DE10(Owner_8227DE10 *self)
{
    if (self->target != 0) {
        for (int i = 0; i < 2; i++) {
            Group_8227DE10 **groups = fn_82275128();
            Group_8227DE10 *group = groups[i];
            group->Remove(self->target);
        }
        if (self->target != 0)
            fn_8265CA20(self->target);
    }
    fn_8265CA20(self);
    return self;
}
