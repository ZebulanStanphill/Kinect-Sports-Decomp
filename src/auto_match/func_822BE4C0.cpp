// Sets the object up as a drone: two components made with make_shared are handed (as shared
// pointers to their base) to the component manager at +0x110, then the drone settings follow and
// a third shared block is stored at +0x5b0. The entity at +0x114 is read through an accessor, so
// it is fetched before each allocation. _Incref_nz and _Decref stay calls (fn_8223AAC0,
// fn_822315A0) through specialisations of the _Ptr_base members that use them.
#include <memory>

extern "C" {
void fn_822315A0(std::tr1::_Ref_count_base *rep);
bool fn_8223AAC0(std::tr1::_Ref_count_base *rep);
}

struct Entity_822BE4C0;
struct Object_822BE4C0;

struct Component_822BE4C0 {
    virtual ~Component_822BE4C0();
};

struct Controller_8232ECE0 : Component_822BE4C0 {
    Controller_8232ECE0(Object_822BE4C0 *owner, Entity_822BE4C0 *entity, int arg);
    double unk08;
    char unk10[0x50 - 0x10];
};

struct DroneComponent_821B0838 : Component_822BE4C0 {
    DroneComponent_821B0838(Entity_822BE4C0 *entity, Object_822BE4C0 *owner)
        : mode(2), entity(entity), owner(owner)
    {
    }

    virtual ~DroneComponent_821B0838();
    int mode;
    Entity_822BE4C0 *entity;
    Object_822BE4C0 *owner;
};

struct Setting_822BE4C0 {
    Setting_822BE4C0(int value) : value(value), unk04(0)
    {
    }

    int value;
    int unk04;
};

// The converting copy starts empty, so taking the reference needs no release of an old one
// (the game's link-time code generation knew fn_8223AAC0 leaves the copy alone).
template <>
__forceinline void std::tr1::_Ptr_base<Component_822BE4C0>::_Reset(Component_822BE4C0 *other_ptr,
                                                                   std::tr1::_Ref_count_base *other_rep, bool)
{
    if (other_rep && fn_8223AAC0(other_rep)) {
        _Rep = other_rep;
        _Ptr = other_ptr;
    }
}

template <> __forceinline void std::tr1::_Ptr_base<Controller_8232ECE0>::_Decref()
{
    if (_Rep != 0)
        fn_822315A0(_Rep);
}

template <> __forceinline void std::tr1::_Ptr_base<DroneComponent_821B0838>::_Decref()
{
    if (_Rep != 0)
        fn_822315A0(_Rep);
}

template <> __forceinline void std::tr1::_Ptr_base<Setting_822BE4C0>::_Decref()
{
    if (_Rep != 0)
        fn_822315A0(_Rep);
}

struct Manager_822BE4C0;

extern "C" {
void fn_822C64E0(Manager_822BE4C0 *manager, std::tr1::shared_ptr<Component_822BE4C0> component);
void fn_822AF138(Manager_822BE4C0 *manager, int state);
void fn_822C8C08(Entity_822BE4C0 *entity, const char *name);
void fn_8232AFC0(void *sub, int arg);
void fn_822C03F0(Object_822BE4C0 *self, int arg);
}

struct Object_822BE4C0 {
    virtual void v0();
    virtual void Refresh();

    Entity_822BE4C0 *GetEntity() const
    {
        return entity;
    }

    char unk004[0x110 - 0x4];
    Manager_822BE4C0 *manager; // 0x110
    Entity_822BE4C0 *entity;   // 0x114
    char unk118[0x4f8 - 0x118];
    int unk4F8; // 0x4f8
    int unk4FC; // 0x4fc
    char unk500[0x5b0 - 0x500];
    std::tr1::shared_ptr<Setting_822BE4C0> setting; // 0x5b0
    char unk5B8[0x5c0 - 0x5b8];
    char sub5C0[0x7ec - 0x5c0]; // 0x5c0
    int arg;                    // 0x7ec

    void Setup(int arg, int controllerArg, int settingValue);
};

void Object_822BE4C0::Setup(int newArg, int controllerArg, int settingValue)
{
    arg = newArg;
    std::tr1::shared_ptr<Controller_8232ECE0> controller =
        std::tr1::make_shared<Controller_8232ECE0>(this, GetEntity(), controllerArg);
    fn_822C64E0(manager, controller);
    std::tr1::shared_ptr<DroneComponent_821B0838> drone =
        std::tr1::make_shared<DroneComponent_821B0838>(GetEntity(), this);
    fn_822C64E0(manager, drone);
    fn_822AF138(manager, 2);
    fn_822C8C08(entity, "drone");
    unk4FC = 0;
    unk4F8 = 1;
    fn_8232AFC0(sub5C0, newArg);
    fn_822C03F0(this, arg);
    setting = std::tr1::make_shared<Setting_822BE4C0>(settingValue);
    Refresh();
}
