// Replace the associated object, update its registrations, and timestamp it.
#include <set>

struct System_82893DB8 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual unsigned __int64 vf0C();
};

struct Item_82893DB8 {
    char pad[0x26];
    unsigned char flag;
};

struct Binding_82893DB8 {
    char pad[0x38];
    Item_82893DB8 *item;
    int value1, value2;
};

struct Object_82893DB8 {
    char pad[0x10];
    void *manager;
    char pad2[0x20];
    Binding_82893DB8 *binding;
    char pad3[0x14];
    int field4c;
    char pad4[0x10];
    unsigned __int64 time;
};

struct Manager_82893DB8 {
    char pad[0x5c];
    std::set<Object_82893DB8 *> tree;
};

extern "C" {
System_82893DB8 *fn_825089A0();
Manager_82893DB8 *fn_828A12E8(void *);
void fn_828922B0(void *, int, int);
void fn_8288FA78(Manager_82893DB8 *, Object_82893DB8 *);
int fn_82897BD0(Item_82893DB8 *);
int fn_823AA970(Item_82893DB8 *);
void fn_828977F0(Binding_82893DB8 *, Item_82893DB8 *, int);
void fn_828920B0(Manager_82893DB8 *, Object_82893DB8 *);
void fn_82890F00(Manager_82893DB8 *, Object_82893DB8 *);
void fn_828910B8(Manager_82893DB8 *, Object_82893DB8 *);
void fn_8288DDF8(Manager_82893DB8 *, Object_82893DB8 *);
void *fn_828CB310();
void fn_828CAF50(void *, Object_82893DB8 *, Item_82893DB8 *);
}

static Item_82893DB8 *get_item(Binding_82893DB8 *b)
{
    return b->item;
}

static unsigned char old_flag(Object_82893DB8 *self)
{
    Item_82893DB8 *p;
    if (self->binding && (p = get_item(self->binding)) != 0)
        return p->flag;
    return 0;
}

extern "C" void fn_82893DB8(Object_82893DB8 *self, Item_82893DB8 *item)
{
    Item_82893DB8 *old = self->binding->item;
    bool old_clear = old_flag(self) == 0;
    bool clear = item->flag == 0;
    fn_828922B0((char *)self + 0x3c, self->field4c, 0);
    if (clear)
        fn_8288FA78(fn_828A12E8(self->manager), self);
    Object_82893DB8 *key = self;
    std::set<Object_82893DB8 *> &tree = fn_828A12E8(self->manager)->tree;
    std::set<Object_82893DB8 *>::iterator pos = tree.find(key);
    if (pos != tree.end())
        tree.erase(pos);
    Binding_82893DB8 *binding = self->binding;
    binding->item = item;
    binding->value1 = fn_82897BD0(item);
    binding->value2 = fn_823AA970(item);
    fn_828977F0(self->binding, self->binding->item, 0);
    if (old_clear && !clear) {
        Manager_82893DB8 *m = fn_828A12E8(self->manager);
        fn_828920B0(m, self);
        fn_82890F00(m, self);
    } else if (!old_clear && clear) {
        Manager_82893DB8 *m = fn_828A12E8(self->manager);
        fn_828910B8(m, self);
        fn_8288DDF8(m, self);
    }
    fn_828CAF50(fn_828CB310(), self, old);
    self->time = fn_825089A0()->vf0C();
}
