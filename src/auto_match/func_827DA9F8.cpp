// Attaches the first item of the owner's list whose kind matches to a target and records the
// target (and an optional name) in slot `index`. Fails with 0x57 when the slot is taken and
// with 0x4b0 when no item is found; either way the completion is notified with the result.
extern "C" void fn_822315A0(void *control);

struct Completion_827DA9F8;
extern "C" void fn_827D50C0(Completion_827DA9F8 *completion, int result);

struct Shared_827DA9F8 {
    Completion_827DA9F8 *pointer;
    void *control;

    Shared_827DA9F8(const Shared_827DA9F8 &other);

    ~Shared_827DA9F8()
    {
        if (control != 0)
            fn_822315A0(control);
    }
};

struct Item_827DA9F8;
struct Target_827DA9F8;

extern "C" unsigned char fn_827E3768(Item_827DA9F8 *item);
extern "C" void fn_827E4200(Target_827DA9F8 *target, Item_827DA9F8 *item);
extern "C" int fn_82F664B0(char *destination, unsigned int capacity, const char *source);

struct Slot_827DA9F8 {
    char name[0x20];         /* 0x00 */
    Target_827DA9F8 *target; /* 0x20 */
    int pad24;
};

struct Owner_827DA9F8 {
    int pad00;
    Item_827DA9F8 **first; /* 0x04 */
    Item_827DA9F8 **last;  /* 0x08 */
    char pad0c[0x54 - 0x0c];
    Slot_827DA9F8 slots[1]; /* 0x54 */
};

extern "C" int fn_827DA9F8(Owner_827DA9F8 *self, Target_827DA9F8 *target, const char *name, int index,
                           int kind, Shared_827DA9F8 completion)
{
    if (self->slots[index].target != 0) {
        fn_827D50C0(completion.pointer, 0x57);
        return 0x57;
    }
    Item_827DA9F8 *item = 0;
    Item_827DA9F8 **it = self->first;
    Item_827DA9F8 **last = self->last;
    for (; it != last; ++it) {
        item = *it;
        if (fn_827E3768(item) == kind) {
            fn_827E4200(target, item);
            break;
        }
    }
    if (item == 0) {
        fn_827D50C0(completion.pointer, 0x4b0);
        return 0x4b0;
    }
    if (name != 0)
        fn_82F664B0(self->slots[index].name, 0x20, name);
    self->slots[index].target = target;
    return 0;
}
